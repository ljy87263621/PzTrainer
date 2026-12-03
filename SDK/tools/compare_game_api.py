"""Compare game ABI snapshots and validate bridge bytecode's game references."""
from __future__ import annotations
import argparse
import json
from pathlib import Path
import zipfile
from contextlib import ExitStack
from classfile import parse


def compare(before, after):
    old, new = before["project_zomboid_jar"], after["project_zomboid_jar"]
    removed_classes = sorted(set(old["classes"]) - set(new["classes"]))
    removed = []
    for name, cls in old.get("api", {}).items():
        if name not in new.get("api", {}): continue
        for kind in ("fields", "methods"):
            current = {(m["name"], m["descriptor"], m["access"] & 0x000f) for m in new["api"][name][kind]}
            for m in cls[kind]:
                if (m["name"], m["descriptor"], m["access"] & 0x000f) not in current:
                    removed.append({"owner": name, "kind": kind, **m})
    return {"member_comparison_available": "api" in old and "api" in new,
            "removed_classes": removed_classes, "removed_or_access_changed_members": removed}


class MemberResolver:
    def __init__(self, api, dependency):
        self.api = dict(api)
        self.dependency = dependency

    def exists(self, owner, kind, name, descriptor, visited=None):
        if visited is None: visited = set()
        if owner is None: return False
        if owner in visited: return False
        visited.add(owner)
        cls = self.api.get(owner)
        if cls is None:
            cls = self.dependency(owner)
            if cls is None: return False
            self.api[owner] = cls
        if any(m["name"] == name and m["descriptor"] == descriptor for m in cls[kind]): return True
        if name == "<init>": return False
        return any(self.exists(parent, kind, name, descriptor, visited) for parent in [cls.get("super"), *cls["interfaces"]])


def dependency_reader(stack, game_jar, jdk_root):
    archives, entries = [], {}
    if game_jar:
        archive = stack.enter_context(zipfile.ZipFile(game_jar))
        archives.append((archive, ""))
    if jdk_root:
        modules = sorted((jdk_root / "jmods").glob("*.jmod"))
        if not modules: raise ValueError(f"JDK module archives missing: {jdk_root / 'jmods'}")
        for module in modules:
            archives.append((stack.enter_context(zipfile.ZipFile(module)), "classes/"))
    for archive, prefix in archives:
        for entry in archive.namelist():
            if entry.startswith(prefix) and entry.endswith(".class"):
                entries.setdefault(entry[len(prefix):-6], (archive, entry))
    def read(owner):
        location = entries.get(owner)
        return parse(location[0].read(location[1])) if location else None
    return read


def check_links(jar, api, dependency=lambda owner: None):
    resolver = MemberResolver(api, dependency)
    missing, checked = [], 0
    with zipfile.ZipFile(jar) as archive:
        for name in archive.namelist():
            if not name.endswith(".class"): continue
            for ref in parse(archive.read(name))["references"]:
                if not ref["owner"].startswith("zombie/"): continue
                checked += 1
                if not resolver.exists(ref["owner"], ref["kind"], ref["name"], ref["descriptor"]):
                    missing.append({"source": name, **ref})
    return {"checked_references": checked, "unresolved_references": missing}


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--baseline", type=Path)
    parser.add_argument("--current", type=Path, required=True)
    parser.add_argument("--bridge-jar", type=Path, action="append", default=[])
    parser.add_argument("--game-jar", type=Path, help="Resolve non-zombie parent classes from the same game JAR")
    parser.add_argument("--jdk-root", type=Path, help="Resolve Java platform parent classes from JDK jmods")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    current = json.loads(args.current.read_text(encoding="utf-8"))
    report = {"game_jar_sha256": current["project_zomboid_jar"]["sha256"], "git_revision": current.get("git_revision")}
    if args.baseline: report["difference"] = compare(json.loads(args.baseline.read_text(encoding="utf-8")), current)
    if args.bridge_jar and not current["project_zomboid_jar"].get("api"):
        parser.error("Current snapshot lacks member descriptors; regenerate with snapshot_game_api.py")
    with ExitStack() as stack:
        dependency = dependency_reader(stack, args.game_jar, args.jdk_root)
        report["bridges"] = {str(jar): check_links(jar, current["project_zomboid_jar"]["api"], dependency) for jar in args.bridge_jar}
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(report, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    failures = sum(len(v["unresolved_references"]) for v in report["bridges"].values())
    print(f"ABI report: {args.output}; unresolved game references: {failures}")
    raise SystemExit(bool(failures))


if __name__ == "__main__": main()
