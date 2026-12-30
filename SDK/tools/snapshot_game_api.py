"""Create a stable API manifest from an external Project Zomboid JAR.

The game JAR stays outside the repository. The manifest records only hashes and
class/member descriptors needed to detect API drift before bridge compilation.
"""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import zipfile
import re
from classfile import parse


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def snapshot(jar: Path) -> tuple[list[str], dict, str | None]:
    api = {}
    with zipfile.ZipFile(jar) as archive:
        entries = sorted(n for n in archive.namelist() if n.endswith(".class")
                         and not n.startswith("META-INF/") and not n.endswith("module-info.class"))
        classes = [n[:-6].replace("/", ".") for n in entries]
        for entry in entries:
            if not entry.startswith("zombie/"): continue
            parsed = parse(archive.read(entry))
            parsed.pop("references")
            name = parsed.pop("name")
            api[name] = parsed
        revision = next((f.get("constant") for f in api.get("zombie/GitVersion", {}).get("fields", []) if f["name"] == "REVISION"), None)
    return classes, api, revision


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--game-root", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()

    game_root = args.game_root.resolve()
    jar = game_root / "projectzomboid.jar"
    native = game_root / "PZBullet64.dll"
    if not jar.is_file():
        raise SystemExit(f"Missing game JAR: {jar}")
    if not native.is_file():
        raise SystemExit(f"Missing game native runtime: {native}")

    classes, api, revision = snapshot(jar)
    steam_manifest = game_root.parent.parent / "appmanifest_108600.acf"
    steam = steam_manifest.read_text(encoding="utf-8") if steam_manifest.exists() else ""
    build_match = re.search(r'"buildid"\s+"(\d+)"', steam)
    manifest = {
        "schema_version": 2,
        "git_revision": revision,
        "steam_build_id": build_match.group(1) if build_match else None,
        "source": "external Project Zomboid installation",
        "project_zomboid_jar": {
            "path_name": "projectzomboid.jar",
            "sha256": sha256(jar),
            "class_count": len(classes),
            "classes": classes,
            "api": api,
        },
        "native_runtime": {
            "path_name": "PZBullet64.dll",
            "sha256": sha256(native),
            "size": native.stat().st_size,
        },
    }
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8", newline="\r\n")
    print(f"Wrote game API manifest: {args.output}")


if __name__ == "__main__":
    main()
