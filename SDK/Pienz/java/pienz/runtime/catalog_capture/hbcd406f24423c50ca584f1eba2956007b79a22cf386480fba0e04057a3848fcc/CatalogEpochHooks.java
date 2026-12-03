/*
 * Decompiled with CFR 0.152.
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.lang.classfile.ClassFile;
import java.lang.classfile.ClassHierarchyResolver;
import java.lang.classfile.ClassModel;
import java.lang.classfile.ClassTransform;
import java.lang.classfile.CodeBuilder;
import java.lang.classfile.CodeElement;
import java.lang.classfile.CodeTransform;
import java.lang.classfile.Label;
import java.lang.classfile.constantpool.ClassEntry;
import java.lang.classfile.instruction.ReturnInstruction;
import java.lang.constant.ClassDesc;
import java.lang.constant.MethodTypeDesc;
import java.util.Set;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;

public final class CatalogEpochHooks
implements CodeTransform {
    public static final int ABI = 1;
    private static final ClassDesc SELF = CatalogEpoch.class.describeConstable().orElseThrow();
    private static final MethodTypeDesc VOID = MethodTypeDesc.ofDescriptor("()V");
    private static final ClassFile FORMAT = ClassFile.of(ClassFile.ClassHierarchyResolverOption.of(ClassHierarchyResolver.ofClassLoading(CatalogEpochHooks.class.getClassLoader())));
    private Label start;

    private CatalogEpochHooks() {
    }

    public static byte[] transform(byte[] byArray, boolean bl) {
        if (!bl) {
            return byArray;
        }
        ClassModel classModel = FORMAT.parse(byArray);
        Set<String> set = switch (classModel.thisClass().asInternalName()) {
            case "zombie/core/Core" -> Set.of("ResetLua");
            case "zombie/scripting/ScriptManager" -> Set.of("ReloadScripts");
            case "zombie/Lua/LuaManager$GlobalObject" -> Set.of("reloadLuaFile");
            case "zombie/core/Translator" -> Set.of("loadFiles", "setLanguage");
            default -> throw new IllegalArgumentException("Unexpected catalog reload target");
        };
        for (String string : set) {
            if (!classModel.methods().stream().noneMatch(methodModel -> methodModel.methodName().equalsString(string) && methodModel.code().isPresent())) continue;
            throw new IllegalArgumentException("Missing catalog reload boundary: " + string);
        }
        Object object = FORMAT.transformClass(classModel, ClassTransform.transformingMethodBodies(methodModel -> set.contains(methodModel.methodName().stringValue()), CodeTransform.ofStateful(CatalogEpochHooks::new)));
        if (!FORMAT.verify((byte[])object).isEmpty()) {
            throw new VerifyError("Invalid catalog epoch transformation");
        }
        return object;
    }

    @Override
    public void atStart(CodeBuilder codeBuilder) {
        codeBuilder.invokestatic(SELF, "begin", VOID);
        this.start = codeBuilder.newLabel();
        codeBuilder.labelBinding(this.start);
    }

    @Override
    public void accept(CodeBuilder codeBuilder, CodeElement codeElement) {
        if (codeElement instanceof ReturnInstruction) {
            codeBuilder.invokestatic(SELF, "end", VOID);
        }
        codeBuilder.with(codeElement);
    }

    @Override
    public void atEnd(CodeBuilder codeBuilder) {
        Label label = codeBuilder.newLabel();
        Label label2 = codeBuilder.newLabel();
        codeBuilder.labelBinding(label).labelBinding(label2).invokestatic(SELF, "end", VOID).athrow();
        codeBuilder.exceptionCatch(this.start, label, label2, (ClassEntry)null);
    }
}

