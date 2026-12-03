package pztrainer.player;

import java.lang.classfile.*;
import java.lang.classfile.instruction.*;
import java.lang.constant.ClassDesc;
import java.lang.constant.MethodTypeDesc;

public final class PlayerTransforms {
    private static final ClassFile FORMAT = ClassFile.of(ClassFile.ClassHierarchyResolverOption.of(
        ClassHierarchyResolver.ofClassLoading(PlayerTransforms.class.getClassLoader())));
    private static final ClassDesc CARRY = ClassDesc.of("pztrainer.player.CarryOverrides");
    private static final ClassDesc GOD = ClassDesc.of("pztrainer.player.GodModeConnection");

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
        if (owner.equals("zombie/network/packets/connection/ConnectPacket"))
            return transformSingle(model, owner, "write", "(Lzombie/core/network/ByteBufferWriter;)V", bytes);
        if (owner.equals("zombie/network/packets/connection/ConnectedPacket"))
            return transformSingle(model, owner, "parse", "(Lzombie/core/network/ByteBufferReader;Lzombie/network/IConnection;)V", bytes);
        if (owner.equals("zombie/network/packets/ExtraInfoPacket"))
            return transformExtraInfo(model, bytes);
        throw new IllegalArgumentException("不支持的玩家接口：" + owner);
    }

    private static byte[] transformSingle(ClassModel model, String owner, String method,
                                          String descriptor, byte[] bytes) {
        var matches = model.methods().stream().filter(m -> m.methodName().equalsString(method)
            && m.methodType().equalsString(descriptor) && m.code().isPresent()).toList();
        if (matches.size() != 1) throw new IllegalArgumentException("游戏玩家接口已变化：" + method);
        var target = matches.getFirst();
        if (target.code().orElseThrow().elementList().stream().anyMatch(e -> e instanceof InvokeInstruction call
            && (call.owner().asSymbol().equals(CARRY) || call.owner().asSymbol().equals(GOD)))) return bytes;
        int[] edits = {0};
        byte[] result = FORMAT.transformClass(model, ClassTransform.transformingMethodBodies(m -> m == target, (builder, element) -> {
            if (element instanceof ReturnInstruction ret && ret.opcode() == Opcode.IRETURN) {
                if (owner.equals("zombie/characters/IsoGameCharacter")) {
                    builder.aload(0).invokestatic(CARRY, "scaledWeight", MethodTypeDesc.ofDescriptor("(ILzombie/characters/IsoGameCharacter;)I")); edits[0]++;
                } else if (owner.equals("zombie/inventory/ItemContainer")) {
                    builder.aload(0).invokestatic(CARRY, "rootCapacity", MethodTypeDesc.ofDescriptor("(ILzombie/inventory/ItemContainer;)I")); edits[0]++;
                }
            }
            if (element instanceof ReturnInstruction ret && ret.opcode() == Opcode.RETURN
                && (method.equals("parse") || method.equals("processClient"))) {
                builder.invokestatic(GOD, "received", MethodTypeDesc.ofDescriptor("()V")); edits[0]++;
            }
            builder.with(element);
            if (method.equals("write") && element instanceof FieldInstruction field && field.opcode() == Opcode.GETFIELD
                && field.owner().asInternalName().equals(owner) && field.name().equalsString("extraInfoFlags")
                && field.typeSymbol().equals(java.lang.constant.ConstantDescs.CD_byte)) {
                builder.invokestatic(GOD, "connectFlags", MethodTypeDesc.ofDescriptor("(B)B")); edits[0]++;
            }
        }));
        if (edits[0] == 0 || (method.equals("write") && edits[0] != 1) || !FORMAT.verify(result).isEmpty())
            throw new VerifyError("玩家接口校验失败：" + method);
        return result;
    }

    private static byte[] transformExtraInfo(ClassModel model, byte[] bytes) {
        var process = model.methods().stream().filter(m -> m.methodName().equalsString("processClient")
            && m.methodType().equalsString("(Lzombie/core/raknet/UdpConnection;)V") && m.code().isPresent()).toList();
        var setData = model.methods().stream().filter(m -> m.methodName().equalsString("setData")
            && m.methodType().equalsString("([Ljava/lang/Object;)V") && m.code().isPresent()).toList();
        if (process.size() != 1 || setData.size() != 1)
            throw new IllegalArgumentException("游戏 ExtraInfoPacket 接口已变化");
        var processTarget = process.getFirst();
        var setDataTarget = setData.getFirst();
        boolean hasProcessHook = processTarget.code().orElseThrow().elementList().stream().anyMatch(e -> e instanceof InvokeInstruction call
            && call.owner().asSymbol().equals(GOD));
        boolean hasFilter = setDataTarget.code().orElseThrow().elementList().stream().anyMatch(e -> e instanceof InvokeInstruction call
            && call.owner().asSymbol().equals(GOD)
            && call.name().equalsString("filterZombiesDontAttack"));
        if (hasProcessHook && hasFilter) return bytes;
        int[] edits = {0};
        byte[] result = bytes;
        if (!hasProcessHook) {
            result = FORMAT.transformClass(model, ClassTransform.transformingMethodBodies(
                m -> m.methodName().equalsString("processClient") &&
                    m.methodType().equalsString("(Lzombie/core/raknet/UdpConnection;)V"),
                (builder, element) -> {
                    if (element instanceof ReturnInstruction ret && ret.opcode() == Opcode.RETURN) {
                        builder.invokestatic(GOD, "received", MethodTypeDesc.ofDescriptor("()V"));
                        edits[0]++;
                    }
                    builder.with(element);
                }));
        }
        if (!hasFilter) {
            ClassModel updated = FORMAT.parse(result);
            result = FORMAT.transformClass(updated, ClassTransform.transformingMethodBodies(
                m -> m.methodName().equalsString("setData") &&
                    m.methodType().equalsString("([Ljava/lang/Object;)V"),
                (builder, element) -> {
                    if (element instanceof FieldInstruction field
                        && field.opcode() == Opcode.PUTFIELD && field.name().equalsString("zombiesDontAttack")
                        && field.typeSymbol().equals(java.lang.constant.ConstantDescs.CD_boolean)) {
                        builder.invokestatic(GOD, "filterZombiesDontAttack", MethodTypeDesc.ofDescriptor("(Z)Z"));
                        edits[0]++;
                    }
                    builder.with(element);
                }));
        }
        if (edits[0] == 0 || !FORMAT.verify(result).isEmpty())
            throw new VerifyError("玩家 ExtraInfoPacket 变换校验失败");
        return result;
    }
}
