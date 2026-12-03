/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.characters.CheatType
 *  zombie.characters.IsoGameCharacter
 *  zombie.characters.IsoPlayer
 *  zombie.characters.NetworkState
 *  zombie.network.GameClient
 *  zombie.network.packets.ExtraInfoPacket
 *  zombie.network.packets.connection.ConnectPacket
 *  zombie.network.packets.connection.ConnectedPacket
 */
package pienz.runtime.connection_state_hooks.h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39;

import java.lang.classfile.ClassFile;
import java.lang.classfile.ClassHierarchyResolver;
import java.lang.classfile.ClassModel;
import java.lang.classfile.ClassTransform;
import java.lang.classfile.CodeBuilder;
import java.lang.classfile.CodeElement;
import java.lang.classfile.CodeTransform;
import java.lang.classfile.MethodModel;
import java.lang.classfile.Opcode;
import java.lang.classfile.instruction.FieldInstruction;
import java.lang.classfile.instruction.InvokeInstruction;
import java.lang.classfile.instruction.ReturnInstruction;
import java.lang.constant.ClassDesc;
import java.lang.constant.ConstantDescs;
import java.lang.constant.MethodTypeDesc;
import java.lang.reflect.AccessFlag;
import java.util.List;
import pienz.runtime.connection_state_hooks.h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39.NoClipController;
import zombie.characters.CheatType;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.characters.NetworkState;
import zombie.network.GameClient;
import zombie.network.packets.ExtraInfoPacket;
import zombie.network.packets.connection.ConnectPacket;
import zombie.network.packets.connection.ConnectedPacket;

public final class ConnectionStateHooks
implements CodeTransform {
    public static final int ABI = 10;
    private static final ClassDesc SELF = ConnectionStateHooks.class.describeConstable().orElseThrow();
    private static final ClassDesc CONNECT_PACKET = ConnectPacket.class.describeConstable().orElseThrow();
    private static final ClassDesc CONNECTED_PACKET = ConnectedPacket.class.describeConstable().orElseThrow();
    private static final ClassDesc EXTRA_INFO_PACKET = ExtraInfoPacket.class.describeConstable().orElseThrow();
    private static final ClassDesc NETWORK_STATE = NetworkState.class.describeConstable().orElseThrow();
    private static final ClassDesc ISO_GAME_CHARACTER = IsoGameCharacter.class.describeConstable().orElseThrow();
    private static final MethodTypeDesc CONNECT_WRITE = MethodTypeDesc.ofDescriptor("(Lzombie/core/network/ByteBufferWriter;)V");
    private static final MethodTypeDesc CONNECTED_PARSE = MethodTypeDesc.ofDescriptor("(Lzombie/core/network/ByteBufferReader;Lzombie/network/IConnection;)V");
    private static final MethodTypeDesc EXTRA_INFO_PROCESS = MethodTypeDesc.ofDescriptor("(Lzombie/core/raknet/UdpConnection;)V");
    private static final MethodTypeDesc EXTRA_INFO_SET_DATA = MethodTypeDesc.ofDescriptor("([Ljava/lang/Object;)V");
    private static final MethodTypeDesc APPLY_PLAYER_CONNECT_FLAGS = MethodTypeDesc.ofDescriptor("(B)B");
    private static final MethodTypeDesc CLEAR_CLIENT_PLAYER_FLAGS = MethodTypeDesc.ofDescriptor("()V");
    private static final MethodTypeDesc FILTER_EXTRA_INFO_FLAG = MethodTypeDesc.ofDescriptor("(Z)Z");
    private static final MethodTypeDesc NETWORK_STATE_SEND = MethodTypeDesc.ofDescriptor("()V");
    private static final MethodTypeDesc NETWORK_STATE_FLUSH = MethodTypeDesc.ofDescriptor("(Lzombie/characters/NetworkState;)V");
    private static final MethodTypeDesc IS_CHEAT_SET = MethodTypeDesc.ofDescriptor("(Lzombie/characters/CheatType;)Z");
    private static final MethodTypeDesc FILTER_CHEAT_INDICATOR = MethodTypeDesc.ofDescriptor("(ZLzombie/characters/IsoGameCharacter;Lzombie/characters/CheatType;)Z");
    private static final ClassFile FORMAT = ClassFile.of(ClassFile.ClassHierarchyResolverOption.of(ClassHierarchyResolver.ofClassLoading(ConnectionStateHooks.class.getClassLoader())));
    private static final int TARGET_PLAYER_CONNECT = 6;
    private static final int TARGET_CONNECTED_PLAYER = 7;
    private static final int TARGET_EXTRA_INFO_RECEIVE = 8;
    private static final int TARGET_EXTRA_INFO_SET_DATA = 9;
    private static final int TARGET_NETWORK_STATE_SEND = 10;
    private static final int TARGET_CHEAT_INDICATOR = 11;
    private static final int PLAYER_CONNECT_FLAG_MASK = 5;
    private static volatile boolean maskExtraInfoZombiesDontAttack;
    private static volatile int playerConnectFlags;
    private final boolean insert;
    private final int target;

    private ConnectionStateHooks(boolean bl, int n) {
        this.insert = bl;
        this.target = n;
    }

    public static boolean configure(int n, boolean bl) {
        maskExtraInfoZombiesDontAttack = bl;
        playerConnectFlags = n & 5;
        return GameClient.client && GameClient.connection != null && GameClient.instance != null && GameClient.instance.playerConnectSent;
    }

    public static byte applyPlayerConnectFlags(byte by) {
        int n = by & 0xFFFFFFFA | playerConnectFlags;
        return (byte)(NoClipController.suppressExtraInfo() ? n & 0xFFFFFFF7 : n);
    }

    public static boolean filterExtraInfoNoClip(boolean bl) {
        return NoClipController.suppressExtraInfo() ? false : bl;
    }

    public static boolean filterExtraInfoZombiesDontAttack(boolean bl) {
        return maskExtraInfoZombiesDontAttack ? false : bl;
    }

    public static int requestNoClip(IsoPlayer isoPlayer, boolean bl, boolean bl2) {
        return NoClipController.request(isoPlayer, bl, bl2);
    }

    public static void beforeNetworkStateSend(NetworkState networkState) {
        NoClipController.beforeStateFlush(networkState);
    }

    public static void afterNetworkStateSend(NetworkState networkState) {
        NoClipController.afterStateFlush(networkState);
    }

    public static boolean filterCheatIndicator(boolean bl, IsoGameCharacter isoGameCharacter, CheatType cheatType) {
        return bl && (cheatType != CheatType.NO_CLIP || isoGameCharacter != IsoPlayer.getInstance() || !NoClipController.suppressExtraInfo());
    }

    public static void clearClientPlayerFlags() {
        int n = playerConnectFlags;
        IsoPlayer isoPlayer = IsoPlayer.getInstance();
        if (isoPlayer == null || !isoPlayer.isLocalPlayer()) {
            return;
        }
        if ((n & 1) != 0 && isoPlayer.isGodMod()) {
            isoPlayer.setGodMod(false, true);
        }
        if ((n & 4) != 0 && isoPlayer.isInvisible()) {
            isoPlayer.setInvisible(false, true);
        }
        NoClipController.reconcileReceived(isoPlayer);
    }

    public static void reset() {
        maskExtraInfoZombiesDontAttack = false;
        playerConnectFlags = 0;
        NoClipController.reset();
    }

    private static boolean playerConnectFlagsRead(CodeElement codeElement) {
        FieldInstruction fieldInstruction;
        return codeElement instanceof FieldInstruction && (fieldInstruction = (FieldInstruction)codeElement).opcode() == Opcode.GETFIELD && fieldInstruction.owner().asSymbol().equals(CONNECT_PACKET) && fieldInstruction.name().equalsString("extraInfoFlags") && fieldInstruction.typeSymbol().equals(ConstantDescs.CD_byte);
    }

    private static boolean applyPlayerConnectFlagsCall(CodeElement codeElement) {
        InvokeInstruction invokeInstruction;
        return codeElement instanceof InvokeInstruction && (invokeInstruction = (InvokeInstruction)codeElement).opcode() == Opcode.INVOKESTATIC && invokeInstruction.owner().asSymbol().equals(SELF) && invokeInstruction.name().equalsString("applyPlayerConnectFlags") && invokeInstruction.typeSymbol().equals(APPLY_PLAYER_CONNECT_FLAGS);
    }

    private static boolean clearClientPlayerFlagsCall(CodeElement codeElement) {
        InvokeInstruction invokeInstruction;
        return codeElement instanceof InvokeInstruction && (invokeInstruction = (InvokeInstruction)codeElement).opcode() == Opcode.INVOKESTATIC && invokeInstruction.owner().asSymbol().equals(SELF) && invokeInstruction.name().equalsString("clearClientPlayerFlags") && invokeInstruction.typeSymbol().equals(CLEAR_CLIENT_PLAYER_FLAGS);
    }

    private static boolean extraInfoNoClipWrite(CodeElement codeElement) {
        FieldInstruction fieldInstruction;
        return codeElement instanceof FieldInstruction && (fieldInstruction = (FieldInstruction)codeElement).opcode() == Opcode.PUTFIELD && fieldInstruction.owner().asSymbol().equals(EXTRA_INFO_PACKET) && fieldInstruction.name().equalsString("noClip") && fieldInstruction.typeSymbol().equals(ConstantDescs.CD_boolean);
    }

    private static boolean extraInfoZombiesDontAttackWrite(CodeElement codeElement) {
        FieldInstruction fieldInstruction;
        return codeElement instanceof FieldInstruction && (fieldInstruction = (FieldInstruction)codeElement).opcode() == Opcode.PUTFIELD && fieldInstruction.owner().asSymbol().equals(EXTRA_INFO_PACKET) && fieldInstruction.name().equalsString("zombiesDontAttack") && fieldInstruction.typeSymbol().equals(ConstantDescs.CD_boolean);
    }

    private static boolean filterExtraInfoNoClipCall(CodeElement codeElement) {
        InvokeInstruction invokeInstruction;
        return codeElement instanceof InvokeInstruction && (invokeInstruction = (InvokeInstruction)codeElement).opcode() == Opcode.INVOKESTATIC && invokeInstruction.owner().asSymbol().equals(SELF) && invokeInstruction.name().equalsString("filterExtraInfoNoClip") && invokeInstruction.typeSymbol().equals(FILTER_EXTRA_INFO_FLAG);
    }

    private static boolean filterExtraInfoZombiesDontAttackCall(CodeElement codeElement) {
        InvokeInstruction invokeInstruction;
        return codeElement instanceof InvokeInstruction && (invokeInstruction = (InvokeInstruction)codeElement).opcode() == Opcode.INVOKESTATIC && invokeInstruction.owner().asSymbol().equals(SELF) && invokeInstruction.name().equalsString("filterExtraInfoZombiesDontAttack") && invokeInstruction.typeSymbol().equals(FILTER_EXTRA_INFO_FLAG);
    }

    private static boolean beforeNetworkStateSendCall(CodeElement codeElement) {
        InvokeInstruction invokeInstruction;
        return codeElement instanceof InvokeInstruction && (invokeInstruction = (InvokeInstruction)codeElement).opcode() == Opcode.INVOKESTATIC && invokeInstruction.owner().asSymbol().equals(SELF) && invokeInstruction.name().equalsString("beforeNetworkStateSend") && invokeInstruction.typeSymbol().equals(NETWORK_STATE_FLUSH);
    }

    private static boolean afterNetworkStateSendCall(CodeElement codeElement) {
        InvokeInstruction invokeInstruction;
        return codeElement instanceof InvokeInstruction && (invokeInstruction = (InvokeInstruction)codeElement).opcode() == Opcode.INVOKESTATIC && invokeInstruction.owner().asSymbol().equals(SELF) && invokeInstruction.name().equalsString("afterNetworkStateSend") && invokeInstruction.typeSymbol().equals(NETWORK_STATE_FLUSH);
    }

    private static boolean filterCheatIndicatorCall(CodeElement codeElement) {
        InvokeInstruction invokeInstruction;
        return codeElement instanceof InvokeInstruction && (invokeInstruction = (InvokeInstruction)codeElement).opcode() == Opcode.INVOKESTATIC && invokeInstruction.owner().asSymbol().equals(SELF) && invokeInstruction.name().equalsString("filterCheatIndicator") && invokeInstruction.typeSymbol().equals(FILTER_CHEAT_INDICATOR);
    }

    private static MethodModel method(ClassModel classModel, String string, MethodTypeDesc methodTypeDesc) {
        List<MethodModel> list = classModel.methods().stream().filter(methodModel -> methodModel.methodName().equalsString(string) && methodModel.methodTypeSymbol().equals(methodTypeDesc)).toList();
        if (list.size() != 1 || list.getFirst().flags().has(AccessFlag.STATIC) || list.getFirst().code().isEmpty()) {
            throw new IllegalArgumentException("Missing or ambiguous " + classModel.thisClass().asInternalName() + "." + string);
        }
        return list.getFirst();
    }

    public static byte[] transform(byte[] byArray, boolean bl) {
        ClassModel classModel = FORMAT.parse(byArray);
        if (classModel.thisClass().asSymbol().equals(CONNECT_PACKET)) {
            return ConnectionStateHooks.transformPlayerConnect(classModel, byArray, bl);
        }
        if (classModel.thisClass().asSymbol().equals(CONNECTED_PACKET)) {
            return ConnectionStateHooks.transformClientFlagReceiver(classModel, byArray, bl, "parse", CONNECTED_PARSE, 7);
        }
        if (classModel.thisClass().asSymbol().equals(EXTRA_INFO_PACKET)) {
            return ConnectionStateHooks.transformExtraInfo(classModel, byArray, bl);
        }
        if (classModel.thisClass().asSymbol().equals(NETWORK_STATE)) {
            return ConnectionStateHooks.transformNetworkState(classModel, byArray, bl);
        }
        if (classModel.thisClass().asSymbol().equals(ISO_GAME_CHARACTER)) {
            return ConnectionStateHooks.transformCheatIndicator(classModel, byArray, bl);
        }
        throw new IllegalArgumentException("Unexpected connection-state target");
    }

    private static byte[] transformPlayerConnect(ClassModel classModel, byte[] byArray, boolean bl) {
        MethodModel methodModel = ConnectionStateHooks.method(classModel, "write", CONNECT_WRITE);
        List list = methodModel.code().orElseThrow().elementList();
        long l = list.stream().filter(ConnectionStateHooks::playerConnectFlagsRead).count();
        long l2 = list.stream().filter(ConnectionStateHooks::applyPlayerConnectFlagsCall).count();
        if (l != 1L || l2 > 1L) {
            throw new IllegalArgumentException("Unrecognized ConnectPacket.write flags");
        }
        if (l2 == 1L == bl) {
            return byArray;
        }
        byte[] byArray2 = FORMAT.transformClass(classModel, ClassTransform.transformingMethodBodies(methodModel2 -> methodModel2 == methodModel, new ConnectionStateHooks(bl, 6)));
        if (!FORMAT.verify(byArray2).isEmpty()) {
            throw new VerifyError("Invalid PlayerConnect flags transformation");
        }
        return byArray2;
    }

    private static byte[] transformClientFlagReceiver(ClassModel classModel, byte[] byArray, boolean bl, String string, MethodTypeDesc methodTypeDesc, int n) {
        MethodModel methodModel = ConnectionStateHooks.method(classModel, string, methodTypeDesc);
        List list = methodModel.code().orElseThrow().elementList();
        long l = list.stream().filter(codeElement -> {
            ReturnInstruction returnInstruction;
            return codeElement instanceof ReturnInstruction && (returnInstruction = (ReturnInstruction)codeElement).opcode() == Opcode.RETURN;
        }).count();
        long l2 = list.stream().filter(ConnectionStateHooks::clearClientPlayerFlagsCall).count();
        if (l == 0L || l2 != 0L && l2 != l) {
            throw new IllegalArgumentException("Unrecognized client player-flags receiver");
        }
        if (l2 == l == bl) {
            return byArray;
        }
        byte[] byArray2 = FORMAT.transformClass(classModel, ClassTransform.transformingMethodBodies(methodModel2 -> methodModel2 == methodModel, new ConnectionStateHooks(bl, n)));
        if (!FORMAT.verify(byArray2).isEmpty()) {
            throw new VerifyError("Invalid client player-flags transformation");
        }
        return byArray2;
    }

    private static byte[] transformExtraInfo(ClassModel classModel, byte[] byArray, boolean bl) {
        boolean bl2;
        byte[] byArray2 = ConnectionStateHooks.transformClientFlagReceiver(classModel, byArray, bl, "processClient", EXTRA_INFO_PROCESS, 8);
        ClassModel classModel2 = FORMAT.parse(byArray2);
        MethodModel methodModel = ConnectionStateHooks.method(classModel2, "setData", EXTRA_INFO_SET_DATA);
        List list = methodModel.code().orElseThrow().elementList();
        long l = list.stream().filter(ConnectionStateHooks::extraInfoNoClipWrite).count();
        long l2 = list.stream().filter(ConnectionStateHooks::filterExtraInfoNoClipCall).count();
        long l3 = list.stream().filter(ConnectionStateHooks::extraInfoZombiesDontAttackWrite).count();
        long l4 = list.stream().filter(ConnectionStateHooks::filterExtraInfoZombiesDontAttackCall).count();
        if (l != 1L || l2 != 0L && l2 != l || l3 != 1L || l4 != 0L && l4 != l3) {
            throw new IllegalArgumentException("Unrecognized ExtraInfo runtime-only flag capture");
        }
        if (l4 == l3 != (bl2 = l2 == l)) {
            throw new IllegalArgumentException("Partially transformed ExtraInfo runtime-only flags");
        }
        if (bl2 == bl) {
            return byArray2;
        }
        byte[] byArray3 = FORMAT.transformClass(classModel2, ClassTransform.transformingMethodBodies(methodModel2 -> methodModel2 == methodModel, new ConnectionStateHooks(bl, 9)));
        if (!FORMAT.verify(byArray3).isEmpty()) {
            throw new VerifyError("Invalid ExtraInfo no-clip transformation");
        }
        return byArray3;
    }

    private static byte[] transformNetworkState(ClassModel classModel, byte[] byArray, boolean bl) {
        MethodModel methodModel = ConnectionStateHooks.method(classModel, "send", NETWORK_STATE_SEND);
        List list = methodModel.code().orElseThrow().elementList();
        long l = list.stream().filter(codeElement -> {
            ReturnInstruction returnInstruction;
            return codeElement instanceof ReturnInstruction && (returnInstruction = (ReturnInstruction)codeElement).opcode() == Opcode.RETURN;
        }).count();
        long l2 = list.stream().filter(ConnectionStateHooks::beforeNetworkStateSendCall).count();
        long l3 = list.stream().filter(ConnectionStateHooks::afterNetworkStateSendCall).count();
        if (l == 0L || l2 > 1L || l3 != 0L && l3 != l || l2 == 1L != (l3 == l)) {
            throw new IllegalArgumentException("Unrecognized NetworkState.send hook");
        }
        if (l2 == 1L == bl) {
            return byArray;
        }
        byte[] byArray2 = FORMAT.transformClass(classModel, ClassTransform.transformingMethodBodies(methodModel2 -> methodModel2 == methodModel, new ConnectionStateHooks(bl, 10)));
        if (!FORMAT.verify(byArray2).isEmpty()) {
            throw new VerifyError("Invalid NetworkState.send transformation");
        }
        return byArray2;
    }

    private static byte[] transformCheatIndicator(ClassModel classModel, byte[] byArray, boolean bl) {
        MethodModel methodModel = ConnectionStateHooks.method(classModel, "isCheatSet", IS_CHEAT_SET);
        List list = methodModel.code().orElseThrow().elementList();
        long l = list.stream().filter(codeElement -> {
            ReturnInstruction returnInstruction;
            return codeElement instanceof ReturnInstruction && (returnInstruction = (ReturnInstruction)codeElement).opcode() == Opcode.IRETURN;
        }).count();
        long l2 = list.stream().filter(ConnectionStateHooks::filterCheatIndicatorCall).count();
        if (l == 0L || l2 != 0L && l2 != l) {
            throw new IllegalArgumentException("Unrecognized local cheat-indicator query");
        }
        if (l2 == l == bl) {
            return byArray;
        }
        byte[] byArray2 = FORMAT.transformClass(classModel, ClassTransform.transformingMethodBodies(methodModel2 -> methodModel2 == methodModel, new ConnectionStateHooks(bl, 11)));
        if (!FORMAT.verify(byArray2).isEmpty()) {
            throw new VerifyError("Invalid local cheat-indicator transformation");
        }
        return byArray2;
    }

    @Override
    public void atStart(CodeBuilder codeBuilder) {
        if (this.target == 10 && this.insert) {
            codeBuilder.aload(0).invokestatic(SELF, "beforeNetworkStateSend", NETWORK_STATE_FLUSH);
        }
    }

    @Override
    public void accept(CodeBuilder codeBuilder, CodeElement codeElement) {
        if (this.target == 11) {
            ReturnInstruction returnInstruction;
            if (!this.insert && ConnectionStateHooks.filterCheatIndicatorCall(codeElement)) {
                return;
            }
            if (this.insert && codeElement instanceof ReturnInstruction && (returnInstruction = (ReturnInstruction)codeElement).opcode() == Opcode.IRETURN) {
                codeBuilder.aload(0).aload(1).invokestatic(SELF, "filterCheatIndicator", FILTER_CHEAT_INDICATOR);
            }
            codeBuilder.with(codeElement);
            return;
        }
        if (this.target == 10) {
            ReturnInstruction returnInstruction;
            if (!this.insert && (ConnectionStateHooks.beforeNetworkStateSendCall(codeElement) || ConnectionStateHooks.afterNetworkStateSendCall(codeElement))) {
                return;
            }
            if (this.insert && codeElement instanceof ReturnInstruction && (returnInstruction = (ReturnInstruction)codeElement).opcode() == Opcode.RETURN) {
                codeBuilder.aload(0).invokestatic(SELF, "afterNetworkStateSend", NETWORK_STATE_FLUSH);
            }
            codeBuilder.with(codeElement);
            return;
        }
        if (this.target == 9) {
            if (!this.insert && (ConnectionStateHooks.filterExtraInfoNoClipCall(codeElement) || ConnectionStateHooks.filterExtraInfoZombiesDontAttackCall(codeElement))) {
                return;
            }
            if (this.insert && ConnectionStateHooks.extraInfoNoClipWrite(codeElement)) {
                codeBuilder.invokestatic(SELF, "filterExtraInfoNoClip", FILTER_EXTRA_INFO_FLAG);
            }
            if (this.insert && ConnectionStateHooks.extraInfoZombiesDontAttackWrite(codeElement)) {
                codeBuilder.invokestatic(SELF, "filterExtraInfoZombiesDontAttack", FILTER_EXTRA_INFO_FLAG);
            }
            codeBuilder.with(codeElement);
            return;
        }
        if (this.target == 7 || this.target == 8) {
            ReturnInstruction returnInstruction;
            if (!this.insert && ConnectionStateHooks.clearClientPlayerFlagsCall(codeElement)) {
                return;
            }
            if (this.insert && codeElement instanceof ReturnInstruction && (returnInstruction = (ReturnInstruction)codeElement).opcode() == Opcode.RETURN) {
                codeBuilder.invokestatic(SELF, "clearClientPlayerFlags", CLEAR_CLIENT_PLAYER_FLAGS);
            }
            codeBuilder.with(codeElement);
            return;
        }
        if (this.target == 6) {
            if (!this.insert && ConnectionStateHooks.applyPlayerConnectFlagsCall(codeElement)) {
                return;
            }
            codeBuilder.with(codeElement);
            if (this.insert && ConnectionStateHooks.playerConnectFlagsRead(codeElement)) {
                codeBuilder.invokestatic(SELF, "applyPlayerConnectFlags", APPLY_PLAYER_CONNECT_FLAGS);
            }
            return;
        }
        codeBuilder.with(codeElement);
    }
}

