package pztrainer.player;

import java.lang.classfile.*;
import java.lang.classfile.instruction.*;
import java.lang.constant.ClassDesc;
import java.lang.constant.MethodTypeDesc;

public final class PlayerTransforms {
    private static final ClassFile FORMAT = ClassFile.of(ClassFile.ClassHierarchyResolverOption.of(
        ClassHierarchyResolver.ofClassLoading(PlayerTransforms.class.getClassLoader())));
    private static final ClassDesc CARRY = ClassDesc.of("pztrainer.player.CarryOverrides");

    public static byte[] transform(byte[] bytes) {
        ClassModel model = FORMAT.parse(bytes);
        String owner = model.thisClass().asInternalName();
        if (owner.equals("zombie/network/GameClient") || owner.equals("zombie/core/raknet/VoiceManager")) {
            boolean alreadyHooked = model.methods().stream().flatMap(method -> method.code().stream())
                .flatMap(code -> code.elementList().stream())
                .anyMatch(element -> element instanceof InvokeInstruction call
                    && call.owner().asInternalName().equals(
                        "pztrainer/player/PlayerPositionTracker"));
            return alreadyHooked ? bytes : PlayerPositionHooks.transform(bytes, true);
        }
        if (owner.equals("zombie/characters/IsoGameCharacter"))
            return transformSingle(model, owner, "getMaxWeight", "()I", bytes);
        if (owner.equals("zombie/inventory/ItemContainer"))
            return transformSingle(model, owner, "getEffectiveCapacity", "(Lzombie/characters/IsoGameCharacter;)I", bytes);
        throw new IllegalArgumentException("不支持的玩家接口：" + owner);
    }

    private static byte[] transformSingle(ClassModel model, String owner, String method,
                                          String descriptor, byte[] bytes) {
        var matches = model.methods().stream().filter(m -> m.methodName().equalsString(method)
            && m.methodType().equalsString(descriptor) && m.code().isPresent()).toList();
        if (matches.size() != 1) throw new IllegalArgumentException("游戏玩家接口已变化：" + method);
        var target = matches.getFirst();
        if (target.code().orElseThrow().elementList().stream().anyMatch(e -> e instanceof InvokeInstruction call
            && call.owner().asSymbol().equals(CARRY))) return bytes;
        int[] edits = {0};
        byte[] result = FORMAT.transformClass(model, ClassTransform.transformingMethodBodies(m -> m == target, (builder, element) -> {
            if (element instanceof ReturnInstruction ret && ret.opcode() == Opcode.IRETURN) {
                if (owner.equals("zombie/characters/IsoGameCharacter")) {
                    builder.aload(0).invokestatic(CARRY, "scaledWeight", MethodTypeDesc.ofDescriptor("(ILzombie/characters/IsoGameCharacter;)I")); edits[0]++;
                } else if (owner.equals("zombie/inventory/ItemContainer")) {
                    builder.aload(0).invokestatic(CARRY, "rootCapacity", MethodTypeDesc.ofDescriptor("(ILzombie/inventory/ItemContainer;)I")); edits[0]++;
                }
            }
            builder.with(element);
        }));
        if (edits[0] == 0 || !FORMAT.verify(result).isEmpty())
            throw new VerifyError("玩家接口校验失败：" + method);
        return result;
    }
}
