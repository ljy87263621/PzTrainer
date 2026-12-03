import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
from jni_schema import parse_header, native_signature


class JniSchemaTest(unittest.TestCase):
    def test_installed_jdk_has_standard_jni_offsets(self):
        schema = parse_header(Path(r"D:\Develope\Dev_Env\JDK25\include\jni.h").read_text())
        offsets = {entry["name"]: entry["offset"] for entry in schema}
        self.assertEqual(offsets["GetVersion"], 4 * 8)
        self.assertEqual(offsets["GetMethodID"], 33 * 8)
        self.assertEqual(offsets["RegisterNatives"], 215 * 8)
        self.assertEqual(offsets["UnregisterNatives"], 216 * 8)
        self.assertEqual(offsets["ExceptionCheck"], 228 * 8)
        self.assertEqual(len(schema), 232)

    def test_context_native_descriptor(self):
        result, args = native_signature("(IIILse/krka/kahlua/vm/KahluaTable;Ljava/lang/Object;Ljava/lang/Object;ZLjava/lang/String;)V")
        self.assertEqual(result, "void")
        self.assertEqual(args, ["jint", "jint", "jint", "jobject", "jobject", "jobject", "jboolean", "jstring"])

    def test_object_array_return_and_primitive_arrays(self):
        result, args = native_signature("([I[[Ljava/lang/Object;)[[Ljava/lang/Object;")
        self.assertEqual(result, "jobjectArray")
        self.assertEqual(args, ["jintArray", "jobjectArray"])

    def test_malformed_descriptor_is_rejected(self):
        for descriptor in ("", "(V)V", "(Lbroken)V", "()VX", "([)V"):
            with self.subTest(descriptor=descriptor), self.assertRaises(ValueError):
                native_signature(descriptor)


if __name__ == "__main__":
    unittest.main()
