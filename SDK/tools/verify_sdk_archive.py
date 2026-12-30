"""Verify the current SDK snapshot and optionally the archived 42.22.2 pair."""
import argparse
import hashlib
import json
from pathlib import Path


def check(field, actual, expected):
    if type(actual) is not type(expected) or actual != expected:
        raise ValueError(f"{field}: expected {expected!r}, got {actual!r}")


def verify(directory, version, build, snapshot_sha, baseline_sha=None):
    # Hash the same raw bytes we parse, including the original line endings.
    snapshot = (directory / "game-api-manifest.json").read_bytes()
    baseline = (directory / "sdk-baseline.json").read_bytes()
    manifest = json.loads(snapshot)
    metadata = json.loads(baseline)
    check("manifest.schema_version", manifest["schema_version"], 2)
    check("baseline.schema_version", metadata["schema_version"], 2)
    check("steam_build_id", manifest["steam_build_id"], build)
    jar = manifest["project_zomboid_jar"]
    classes = jar["classes"]
    if not isinstance(classes, list) or not classes or len(set(classes)) != len(classes):
        raise ValueError("expected a nonempty list of distinct classes")
    check("jar.class_count", jar["class_count"], len(classes))
    digest = hashlib.sha256(snapshot).hexdigest()
    expected = {
        "manifest": "game-api-manifest.json",
        "manifest_sha256": digest,
        "jar_sha256": jar["sha256"],
        "git_revision": manifest["git_revision"],
        "steam_build_id": build,
        "class_count": len(classes),
    }
    for key, value in expected.items():
        check(f"game.{key}", metadata["game"][key], value)
    check("snapshot SHA-256", digest, snapshot_sha)
    if baseline_sha:
        check("baseline SHA-256", hashlib.sha256(baseline).hexdigest(), baseline_sha)
    print(f"OK {version} build {build}, {len(classes)} classes, SHA-256 {digest}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sdk-root", type=Path, default=Path(__file__).resolve().parents[1])
    parser.add_argument("--history", action="store_true", help="also require the 42.22.2 archive")
    args = parser.parse_args()
    directory = args.sdk_root
    try:
        verify(directory, "42.23.0", "27379912",
               "8a3cca8735c6f55a5e8072bf9937a51075fd1c852b9c46bb673c5222e723eb24")
        if args.history:
            directory = directory / "baselines" / "42.22.2"
            verify(directory, "42.22.2", "26486631",
                   "a89129ac66a720f8826ddf8492d21027d282aa67948705bebc2f32bfbcf0f634",
                   "547f08eebd8b89381f29e4f6aa736a51c79d84c90a676e97014c7a25feb556c2")
    except (OSError, ValueError, KeyError, TypeError) as error:
        raise SystemExit(f"FAIL {directory}: {error}") from None


if __name__ == "__main__":
    main()
