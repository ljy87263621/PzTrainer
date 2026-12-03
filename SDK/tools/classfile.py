"""Minimal class-file ABI reader; never loads or executes game code."""
from __future__ import annotations
import struct


def parse(data: bytes) -> dict:
    pos = 0
    def take(fmt):
        nonlocal pos
        size = struct.calcsize(fmt)
        value = struct.unpack_from(fmt, data, pos)
        pos += size
        return value[0] if len(value) == 1 else value
    def u2(): return take(">H")
    def u4(): return take(">I")
    if u4() != 0xcafebabe: raise ValueError("Invalid class signature")
    minor, major, count = u2(), u2(), u2()
    cp = [None] * count
    i = 1
    while i < count:
        tag = take(">B")
        if tag == 1:
            length = u2(); cp[i] = data[pos:pos+length].decode("utf-8", "replace"); pos += length
        elif tag in (7, 8, 16, 19, 20): cp[i] = (tag, u2())
        elif tag in (9, 10, 11, 12, 17, 18): cp[i] = (tag, u2(), u2())
        elif tag in (3, 4): cp[i] = (tag, u4())
        elif tag in (5, 6): pos += 8; i += 1
        elif tag == 15: cp[i] = (tag, take(">B"), u2())
        else: raise ValueError(f"Unsupported constant tag {tag}")
        i += 1
    def name(index): return cp[cp[index][1]] if index else None
    access, this, parent = u2(), u2(), u2()
    interfaces = [name(u2()) for _ in range(u2())]
    def attributes():
        nonlocal pos
        result = {}
        for _ in range(u2()):
            attr, size = cp[u2()], u4(); result[attr] = data[pos:pos+size]; pos += size
            if pos > len(data): raise ValueError("Truncated class attribute")
        return result
    members = []
    for _ in range(2):
        group = []
        for _ in range(u2()):
            flags, member, desc = u2(), cp[u2()], cp[u2()]
            attrs = attributes()
            value = {"name": member, "descriptor": desc, "access": flags}
            if "ConstantValue" in attrs:
                constant = cp[struct.unpack(">H", attrs["ConstantValue"])[0]]
                if isinstance(constant, tuple) and constant[0] == 8: value["constant"] = cp[constant[1]]
            group.append(value)
        members.append(group)
    attributes()
    refs = []
    for entry in cp:
        if isinstance(entry, tuple) and entry[0] in (9, 10, 11):
            nt = cp[entry[2]]
            refs.append({"kind": "fields" if entry[0] == 9 else "methods", "owner": name(entry[1]), "name": cp[nt[1]], "descriptor": cp[nt[2]]})
    return {"name": name(this), "super": name(parent), "interfaces": interfaces, "access": access,
            "major": major, "fields": members[0], "methods": members[1], "references": refs}
