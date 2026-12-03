"""Produce typed JNI contracts from the installed JDK header and class descriptors."""
from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import re

PRIMITIVES = {"B": "jbyte", "C": "jchar", "D": "jdouble", "F": "jfloat",
              "I": "jint", "J": "jlong", "S": "jshort", "Z": "jboolean", "V": "void"}


def parse_header(text: str) -> list[dict]:
    body = text.split("struct JNINativeInterface_ {", 1)[1].split("\n};", 1)[0]
    pattern = re.compile(r"\b((?:const\s+)?(?:j\w+|void|char)\s*\*?)\s*\(JNICALL\s*\*(\w+)\)\s*\((.*?)\);", re.S)
    result = []
    for index, match in enumerate(pattern.finditer(body), start=4):
        args = [re.sub(r"\s+", " ", arg.strip()) for arg in match[3].split(",")]
        result.append({"slot": index, "offset": index * 8, "name": match[2],
                       "return_type": re.sub(r"\s+", " ", match[1].strip()), "arguments": args})
    if len(result) != len(re.findall(r"JNICALL\s*\*", body)):
        raise ValueError("JNI header contains an unparsed function pointer")
    offsets = {entry["name"]: entry["offset"] for entry in result}
    if offsets.get("RegisterNatives") != 0x6B8 or offsets.get("UnregisterNatives") != 0x6C0:
        raise ValueError("Unexpected JNI layout; refusing to annotate binary")
    return result


def native_signature(descriptor: str) -> tuple[str, list[str]]:
    position = 0

    def one(allow_void: bool = False) -> str:
        nonlocal position
        if position >= len(descriptor):
            raise ValueError("Truncated JNI descriptor")
        kind = descriptor[position]
        position += 1
        if kind == "[":
            element = one()
            return element + "Array" if element in set(PRIMITIVES.values()) - {"void"} else "jobjectArray"
        if kind == "L":
            end = descriptor.find(";", position)
            if end < position + 1:
                raise ValueError("Invalid reference descriptor")
            name = descriptor[position:end]
            position = end + 1
            return {"java/lang/String": "jstring", "java/lang/Class": "jclass"}.get(name, "jobject")
        if kind in PRIMITIVES and (kind != "V" or allow_void):
            return PRIMITIVES[kind]
        raise ValueError("Invalid JNI type")

    if not descriptor.startswith("("):
        raise ValueError("Missing method argument list")
    position = 1
    arguments = []
    while position < len(descriptor) and descriptor[position] != ")":
        arguments.append(one())
    if position >= len(descriptor):
        raise ValueError("Unterminated argument list")
    position += 1
    result = one(allow_void=True)
    if position != len(descriptor):
        raise ValueError("Trailing JNI descriptor data")
    return result, arguments


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--jdk-root", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    root = Path(__file__).resolve().parents[3]
    dll = root / "Ref/PienZ.dll"
    expected = "df57563fee0d4abfe00386f996680b2c261a8d1c353c881f0add5c389fb5d97f"
    if hashlib.sha256(dll.read_bytes()).hexdigest() != expected:
        raise ValueError("Unrecognized input DLL")
    header = args.jdk_root / "include/jni.h"
    classes = json.loads((root / "SDK/Pienz/evidence/classes.json").read_text(encoding="utf-8"))
    # RegisterNatives' stack-built table at VA 0x26cf74b10, cross-checked with
    # native/part_009.c and the literal callback addresses in the machine code.
    addresses = {"nativeAvailable": "26cf740c0", "nativeInvoke": "26cf73920", "nativeBegin": "26cf72a80"}
    natives = []
    for record in classes:
        for method in record["methods"]:
            if method["access"] & 0x100:
                result, types = native_signature(method["descriptor"])
                natives.append({"class": record["name"], "name": method["name"], "descriptor": method["descriptor"],
                                "address": addresses[method["name"]], "return_type": result,
                                "argument_types": ["JNIEnv *", "jclass" if method["access"] & 8 else "jobject", *types]})
    if len(natives) != 3:
        raise ValueError("Native declarations changed")
    args.output.mkdir(parents=True, exist_ok=True)
    schema = {"input_dll_sha256": expected, "jni_header": str(header.resolve()),
              "jni_header_sha256": hashlib.sha256(header.read_bytes()).hexdigest(),
              "functions": parse_header(header.read_text()), "natives": natives}
    (args.output / "jni-schema.json").write_text(json.dumps(schema, indent=2), encoding="utf-8")
    print(f"JNI schema: {len(schema['functions'])} function slots, {len(natives)} native callbacks")


if __name__ == "__main__":
    main()
