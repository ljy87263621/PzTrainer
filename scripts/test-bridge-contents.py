"""Validate the actual packaged bridge against the current SDK and menu."""
import argparse
import json
from pathlib import Path, PurePosixPath
import re
import zipfile

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "trainer/src"
EXTENSIONS = SOURCE / "java/pztrainer/extensions"
RECOVERED = {
    "BuildSpriteImages", "BuildTileCatalog", "CatalogCaptureJob", "CatalogColumns",
    "CatalogEpoch", "EntityFrameSnapshot", "InstantActions", "ObjectPicker",
    "PlayerInfo", "ObjectMembership",
}


def require(condition, message):
    if not condition:
        raise SystemExit(message)


def verify(directory):
    baseline = json.loads((ROOT / "SDK/sdk-baseline.json").read_text(encoding="utf-8-sig"))["game"]
    with zipfile.ZipFile(directory / "pztrainer-lua-bridge.jar") as jar:
        entries = jar.namelist()
        require(len(entries) == len(set(entries)), "Duplicate JAR entries")
        recovered = [PurePosixPath(name).stem for name in entries
                     if name.startswith("pienz/") and name.endswith(".class")]
        require(set(recovered) == RECOVERED and len(recovered) == len(RECOVERED),
                f"Unexpected recovered class list: {recovered}")
        require(not any(name.startswith("pztrainer/items/") or
                        name.endswith(("/FishingPacketAdapter.class", "/ContainerOperations.class"))
                        for name in entries), "Retired class packaged")
        prefix = "pztrainer/extensions/"
        for name in ("GameSession", "ItemEspRuntime", "ExtensionRuntime", "BuildPreview", "MapProjection"):
            require(prefix + name + ".class" in entries, f"Missing {name}")
        scripts = {prefix + name for name in ("character_creation.lua", "farming.lua", "item_esp.lua")}
        require({e for e in entries if e.endswith(".lua")} == scripts, "Unexpected embedded scripts")
        for name in scripts:
            require(jar.read(name) == (SOURCE / "java" / name).read_bytes(), f"Stale embedded {name}")
        props = dict(line.split("=", 1) for line in
                     jar.read(prefix + "game-baseline.properties").decode("ascii").splitlines())
        for key in ("git_revision", "steam_build_id"):
            require(props[key.removeprefix("git_")] == str(baseline[key]), f"Stale baseline {key}")
        require(props["jar_sha256"] == baseline["jar_sha256"], "Wrong game JAR")
    with zipfile.ZipFile(directory / "pztrainer-player-overrides.jar") as jar:
        require(not any("GodModeConnection" in e for e in jar.namelist()), "Retired connection class packaged")
        require("pztrainer/player/PlayerTransforms.class" in jar.namelist(), "Missing player helpers")

    def names(path):
        return set(re.findall(r'"(pienz_[a-z_]+)"', path.read_text(encoding="utf-8-sig")))

    actions = names(EXTENSIONS / "ExtensionAccess.java")
    menu = names(SOURCE / "ui/pienz_page.cpp")
    handlers = names(EXTENSIONS / "ExtensionRuntime.java") | names(EXTENSIONS / "PienzRuntime.java")
    context = names(EXTENSIONS / "PienzContextMenuAdapter.java")
    require(actions == menu, f"Menu permissions differ: {actions ^ menu}")
    require(actions == handlers, f"Runtime actions differ: {actions ^ handlers}")
    require(context <= actions, f"Unknown context actions: {context - actions}")
    print(f"Bridge contents: {len(recovered)} approved PienZ classes, {len(actions)} menu actions, "
          f"{len(scripts)} Lua resources and SDK identity verified")


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("directory", type=Path, help="Directory containing both bridge JARs")
    verify(parser.parse_args().directory)
