"""Build recovered sources and compare their ABI and selected behavior to DLL classes.

Does not execute the native DLL, mutate the game JAR or replace extraction evidence.
Dependencies: system Python and JDK 25; uses the existing extraction class parser.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
from pathlib import Path
import subprocess
import tempfile
import zipfile

from extract_embedded import parse_class

ROOT = Path(__file__).resolve().parents[3]
RECOVERY = ROOT / "SDK/Pienz"
EXPECTED_DLL_HASH = "df57563fee0d4abfe00386f996680b2c261a8d1c353c881f0add5c389fb5d97f"


def digest(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def run(command: list[str], log: Path) -> str:
    process = subprocess.run(command, cwd=ROOT, capture_output=True)
    output = process.stdout + process.stderr
    log.write_bytes(output)
    if process.returncode:
        raise RuntimeError(f"Exit {process.returncode}; see {log}\n{output.decode('utf-8', errors='replace')}")
    return output.decode("utf-8", errors="replace")


def stable_members(record: dict, group: str) -> set[tuple[str, str, int]]:
    return {(m["name"], m["descriptor"], m["access"]) for m in record[group] if not m["access"] & 0x1000}


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--game-root", type=Path, required=True)
    parser.add_argument("--jdk-root", type=Path, required=True)
    args = parser.parse_args()
    game_jar = args.game_root.resolve() / "projectzomboid.jar"
    javac, java = [args.jdk_root.resolve() / "bin" / (name + ".exe") for name in ("javac", "java")]
    for path in (game_jar, javac, java):
        if not path.is_file():
            raise FileNotFoundError(path)
    dll = ROOT / "Ref/PienZ.dll"
    if digest(dll) != EXPECTED_DLL_HASH:
        raise ValueError("Input DLL differs from the audited version; stop and regenerate evidence first")
    metadata = json.loads((RECOVERY / "evidence/classes.json").read_text(encoding="utf-8"))
    dll_bytes = dll.read_bytes()
    original_jar = RECOVERY / "evidence/embedded-classes.jar"
    with zipfile.ZipFile(original_jar) as jar:
        for record in metadata:
            source = dll_bytes[record["offset"]:record["offset"] + record["length"]]
            if hashlib.sha256(source).hexdigest() != record["sha256"] or jar.read(record["name"] + ".class") != source:
                raise ValueError(f"Original class evidence does not match DLL: {record['name']}")
    output_parent = ROOT / "artifacts/pienz-rebuild-audit"
    output_parent.mkdir(parents=True, exist_ok=True)
    output = Path(tempfile.mkdtemp(prefix="java-", dir=output_parent))
    classes = output / "classes"
    sources = [RECOVERY / "recovered-java" / (c["name"] + ".java") for c in metadata]
    switches = ["-J-Duser.language=en", "-J-Dfile.encoding=UTF-8", "-encoding", "UTF-8", "--release", "25"]
    run([str(javac), *switches, "-g:none", "-classpath", str(game_jar), "-d", str(classes), *map(str, sources)], output / "javac.log")
    differences = []
    native_count = 0
    source_hashes = {}
    for old, source in zip(metadata, sources):
        bytecode = (classes / (old["name"] + ".class")).read_bytes()
        new = parse_class(bytecode, 0)
        if new["name"] != old["name"] or new["major"] != 69 or new["length"] != len(bytecode):
            raise ValueError(f"Class identity/version/length mismatch: {old['name']}")
        for group in ("fields", "methods"):
            before, after = stable_members(old, group), stable_members(new, group)
            if before != after:
                differences.append({"class": old["name"], "group": group, "missing": sorted(before - after), "added": sorted(after - before)})
        native_count += sum(bool(m["access"] & 0x100) for m in new["methods"])
        source_hashes[source.relative_to(RECOVERY).as_posix()] = digest(source)
    if differences:
        (output / "abi-differences.json").write_text(json.dumps(differences, indent=2), encoding="utf-8")
        raise ValueError(f"Recovered ABI mismatch; see {output / 'abi-differences.json'}")
    names_file = output / "class-names.txt"
    names_file.write_text("\n".join(c["name"].replace("/", ".") for c in metadata), encoding="utf-8")
    test_source = RECOVERY / "tests/RecoveredJavaTest.java"
    test_classes = output / "test-classes"
    run([str(javac), *switches, "-classpath", str(game_jar), "-d", str(test_classes), str(test_source)], output / "test-javac.log")
    test_output = run([str(java), "-Duser.language=en", "-Dfile.encoding=UTF-8", "-Xverify:all", "-classpath",
                       os.pathsep.join(map(str, (test_classes, game_jar))), "RecoveredJavaTest",
                       str(original_jar), str(classes), str(names_file)], output / "tests.log")
    jar_path = output / "pienz-recovered-java.jar"
    with zipfile.ZipFile(jar_path, "w", compression=zipfile.ZIP_DEFLATED) as jar:
        for c in sorted(metadata, key=lambda c: c["name"]):
            name = c["name"] + ".class"
            info = zipfile.ZipInfo(name, date_time=(2026, 10, 17, 0, 0, 0))
            info.compress_type = zipfile.ZIP_DEFLATED
            jar.writestr(info, (classes / name).read_bytes())
    report = {"input_dll_sha256": digest(dll), "original_jar_sha256": digest(original_jar), "game_jar_sha256": digest(game_jar),
              "classes": len(metadata), "native_declarations": native_count, "abi_differences": differences,
              "jar": str(jar_path), "jar_sha256": digest(jar_path), "sources": source_hashes,
              "tests": test_output.splitlines(), "limitation": "Java recovery only; not a rebuilt native DLL or proof of full game behavior"}
    report_path = output / "recovery-verification.json"
    report_path.write_text(json.dumps(report, indent=2, ensure_ascii=False), encoding="utf-8")
    (output_parent / "latest-java-build.json").write_text(json.dumps({"report": str(report_path)}, indent=2), encoding="utf-8")
    print(test_output)
    print(f"Verified Java recovery: {report_path}")


if __name__ == "__main__":
    main()
