import unittest
from compare_game_api import MemberResolver


class ResolverTests(unittest.TestCase):
    def test_dependency_superclass_is_resolved(self):
        api = {"zombie/List": {"super": "java/util/ArrayList", "interfaces": [], "fields": [], "methods": []}}
        dependency = {"super": "java/lang/Object", "interfaces": [], "fields": [],
                      "methods": [{"name": "size", "descriptor": "()I", "access": 1}]}
        resolver = MemberResolver(api, lambda name: dependency if name == "java/util/ArrayList" else None)
        self.assertTrue(resolver.exists("zombie/List", "methods", "size", "()I"))
        self.assertFalse(resolver.exists("zombie/List", "methods", "size", "()J"))
        self.assertFalse(resolver.exists("zombie/List", "methods", "<init>", "()V"))

    def test_missing_class_does_not_resolve_object_method(self):
        resolver = MemberResolver({}, lambda name: None)
        self.assertFalse(resolver.exists("zombie/Missing", "methods", "toString", "()Ljava/lang/String;"))


if __name__ == "__main__": unittest.main()
