"""Verify isolated Beta artifacts and record exact embedded payload hashes."""
import argparse
import hashlib
import json
from pathlib import Path
import pefile


def digest(data):
    return hashlib.sha256(data).hexdigest()


def resource(path, identifier):
    pe = pefile.PE(str(path))
    for kind in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        if kind.id != 10:
            continue
        for entry in kind.directory.entries:
            if entry.id == identifier:
                leaf = entry.directory.entries[0].data.struct
                return pe.get_data(leaf.OffsetToData, leaf.Size)
    raise AssertionError(f"Missing RCDATA {identifier}: {path}")


def portable_imports(path):
    pe = pefile.PE(str(path))
    names = [entry.dll.decode("ascii").lower() for entry in getattr(pe, "DIRECTORY_ENTRY_IMPORT", [])]
    assert not any(any(token in name for token in ("vmprotect", "vcruntime", "msvcp", "ucrtbase")) for name in names), names
    return names


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--trainer", type=Path, required=True)
    parser.add_argument("--java-directory", type=Path, required=True)
    parser.add_argument("--launcher", type=Path)
    parser.add_argument("--bundle", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    result = {"kind": "Beta development validation; no Release", "files": {}}
    for identifier, name in ((101, "pztrainer-lua-bridge.jar"), (103, "pztrainer-player-overrides.jar")):
        expected = (args.java_directory / name).read_bytes()
        assert resource(args.trainer, identifier) == expected, f"Embedded JAR differs: {name}"
        result["files"][name] = digest(expected)
    result["files"]["pztrainer.dll"] = digest(args.trainer.read_bytes())
    result["files"]["pienz_beta.lua"] = digest(args.bundle.read_bytes())
    result["trainer_imports"] = portable_imports(args.trainer)
    if args.launcher:
        assert resource(args.launcher, 101) == args.trainer.read_bytes(), "Launcher embeds a different DLL"
        result["files"]["pztrainer_launcher.exe"] = digest(args.launcher.read_bytes())
        result["launcher_imports"] = portable_imports(args.launcher)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(result, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
    print("Embedded JAR/DLL bytes and native runtime imports verified: " + str(args.output))


if __name__ == "__main__":
    main()
