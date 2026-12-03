package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.lang.classfile.ClassFile;
import java.lang.classfile.ClassHierarchyResolver;
import java.lang.classfile.ClassModel;
import java.lang.classfile.ClassTransform;
import java.lang.classfile.CodeBuilder;
import java.lang.classfile.CodeElement;
import java.lang.classfile.CodeTransform;
import java.lang.classfile.Label;
import java.lang.classfile.ClassFile.ClassHierarchyResolverOption;
import java.lang.classfile.constantpool.ClassEntry;
import java.lang.classfile.instruction.ReturnInstruction;
import java.lang.constant.ClassDesc;
import java.lang.constant.MethodTypeDesc;
import java.util.Set;

public final class CatalogEpochHooks implements CodeTransform {
   public static final int ABI = 1;
   private static final ClassDesc SELF = CatalogEpoch.class.describeConstable().orElseThrow();
   private static final MethodTypeDesc VOID = MethodTypeDesc.ofDescriptor("()V");
   private static final ClassFile FORMAT = ClassFile.of(
      ClassHierarchyResolverOption.of(ClassHierarchyResolver.ofClassLoading(CatalogEpochHooks.class.getClassLoader()))
   );
   private Label start;

   private CatalogEpochHooks() {
   }

   public static byte[] transform(byte[] var0, boolean var1) {
      if (!var1) {
         return var0;
      }

      ClassModel var2 = FORMAT.parse(var0);

      Set<String> var3 = switch (var2.thisClass().asInternalName()) {
         case "zombie/core/Core" -> Set.of("ResetLua");
         case "zombie/scripting/ScriptManager" -> Set.of("ReloadScripts");
         case "zombie/Lua/LuaManager$GlobalObject" -> Set.of("reloadLuaFile");
         case "zombie/core/Translator" -> Set.of("loadFiles", "setLanguage");
         default -> throw new IllegalArgumentException("Unexpected catalog reload target");
      };

      for (String var8 : var3) {
         if (var2.methods().stream().noneMatch(var1x -> var1x.methodName().equalsString(var8) && var1x.code().isPresent())) {
            throw new IllegalArgumentException("Missing catalog reload boundary: " + var8);
         }
      }

      byte[] var7 = FORMAT.transformClass(
         var2,
         ClassTransform.transformingMethodBodies(var1x -> var3.contains(var1x.methodName().stringValue()), CodeTransform.ofStateful(CatalogEpochHooks::new))
      );
      if (!FORMAT.verify(var7).isEmpty()) {
         throw new VerifyError("Invalid catalog epoch transformation");
      } else {
         return var7;
      }
   }

   public void atStart(CodeBuilder var1) {
      var1.invokestatic(SELF, "begin", VOID);
      this.start = var1.newLabel();
      var1.labelBinding(this.start);
   }

   public void accept(CodeBuilder var1, CodeElement var2) {
      if (var2 instanceof ReturnInstruction) {
         var1.invokestatic(SELF, "end", VOID);
      }

      var1.with(var2);
   }

   public void atEnd(CodeBuilder var1) {
      Label var2 = var1.newLabel();
      Label var3 = var1.newLabel();
      var1.labelBinding(var2).labelBinding(var3).invokestatic(SELF, "end", VOID).athrow();
      var1.exceptionCatch(this.start, var2, var3, (ClassEntry)null);
   }
}
