"""Combine the external game SDK, vendored JNI headers and PienZ evidence into one baseline."""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--game-manifest", type=Path, required=True)
    parser.add_argument("--repo-root", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    root = args.repo_root.resolve()
    game = json.loads(args.game_manifest.read_text(encoding="utf-8"))
    headers = {}
    for name in ("jni.h", "jvmti.h", "jni_md.h"):
        path = root / "trainer" / "third_party" / "openjdk" / "include" / name
        if not path.is_file():
            raise SystemExit(f"Missing vendored JVM header: {path}")
        # Windows and Git can check out the same vendored header with different line endings.
        headers[name] = hashlib.sha256(path.read_bytes().replace(b"\r\n", b"\n")).hexdigest()
    classes = json.loads((root / "SDK" / "Pienz" / "evidence" / "classes.json").read_text(encoding="utf-8"))
    baseline = {
        "schema_version": 2,
        "game": {"manifest": args.game_manifest.name, "manifest_sha256": sha256(args.game_manifest),
                 "jar_sha256": game["project_zomboid_jar"]["sha256"], "git_revision": game.get("git_revision"),
                 "steam_build_id": game.get("steam_build_id"), "class_count": game["project_zomboid_jar"]["class_count"]},
        "vendored_jvm_headers": headers,
        "vendored_header_line_endings": "LF",
        "pienz": {
            "input_dll_sha256": json.loads((root / "SDK" / "Pienz" / "evidence" / "pe.json").read_text(encoding="utf-8")).get("dll_sha256"),
            "class_count": len(classes),
            "module_count": len({c["name"].split("/")[2] for c in classes}),
            "native_slot_count": 232,
            "native_function_candidate_count": 2317,
        },
        "source_paths": ["SDK/Pienz", "trainer/third_party/openjdk/include", "docs/LOCAL_SDK.md"],
    }
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(baseline, ensure_ascii=False, indent=2) + "\n", encoding="utf-8", newline="\r\n")
    print(f"Wrote SDK baseline: {args.output}")


if __name__ == "__main__":
    main()
