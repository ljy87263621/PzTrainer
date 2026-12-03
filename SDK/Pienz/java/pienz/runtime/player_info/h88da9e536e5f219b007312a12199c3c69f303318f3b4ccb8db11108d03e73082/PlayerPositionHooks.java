/*
 * Decompiled with CFR 0.152.
 */
package pienz.runtime.player_info.h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082;

import java.lang.classfile.ClassFile;
import java.lang.classfile.ClassHierarchyResolver;
import java.lang.classfile.ClassModel;
import java.lang.classfile.ClassTransform;
import java.lang.classfile.CodeBuilder;
import java.lang.classfile.CodeElement;
import java.lang.classfile.CodeTransform;
import java.lang.classfile.Instruction;
import java.lang.classfile.MethodModel;
import java.lang.classfile.Opcode;
import java.lang.classfile.instruction.InvokeInstruction;
import java.lang.constant.ClassDesc;
import java.lang.constant.MethodTypeDesc;
import java.util.Set;
import pienz.runtime.player_info.h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082.PlayerPositionTracker;

public final class PlayerPositionHooks
implements CodeTransform {
    public static final int ABI = 1;
    private static final ClassDesc SELF = PlayerPositionTracker.class.describeConstable().orElseThrow();
    private static final ClassFile FORMAT = ClassFile.of(ClassFile.ClassHierarchyResolverOption.of(ClassHierarchyResolver.ofClassLoading(PlayerPositionHooks.class.getClassLoader())));
    private final boolean radio;

    private PlayerPositionHooks(boolean bl) {
        this.radio = bl;
    }

    public static byte[] transform(byte[] byArray, boolean bl) {
        if (!bl) {
            return byArray;
        }
        ClassModel classModel = FORMAT.parse(byArray);
        String string = classModel.thisClass().asInternalName();
        boolean bl2 = string.equals("zombie/network/GameClient");
        if (!bl2 && !string.equals("zombie/core/raknet/VoiceManager")) {
            throw new IllegalArgumentException("Unexpected position target");
        }
        Set<String> set = bl2 ? Set.of("receiveWorldMapPlayerPosition", "rememberPlayerPosition", "receivePlayerTimeout", "connectionLost", "receiveSyncRadioData") : Set.of("UpdateChannelsRoaming");
        Object object = set.iterator();
        while (object.hasNext()) {
            boolean bl3;
            Object object2;
            String string2 = switch (object2 = object.next()) {
                case "receiveWorldMapPlayerPosition", "receiveSyncRadioData" -> "(Lzombie/core/network/ByteBufferReader;S)V";
                case "rememberPlayerPosition" -> "(Lzombie/characters/IsoPlayer;FF)V";
                case "receivePlayerTimeout" -> "(S)V";
                case "connectionLost" -> "()V";
                case "UpdateChannelsRoaming" -> "(Lzombie/core/raknet/UdpConnection;)V";
                default -> throw new IllegalArgumentException((String)object2);
            };
            Object object3 = classModel.methods().stream().filter(arg_0 -> PlayerPositionHooks.lambda$transform$0((String)object2, arg_0)).toList();
            if (object3.size() != 1 || !((MethodModel)object3.getFirst()).methodTypeSymbol().descriptorString().equals(string2) || ((MethodModel)object3.getFirst()).code().isEmpty()) {
                throw new IllegalArgumentException("Missing or ambiguous position writer: " + (String)object2);
            }
            boolean bl4 = bl3 = ((String)object2).equals("receiveSyncRadioData") || ((String)object2).equals("UpdateChannelsRoaming");
            boolean bl5 = ((MethodModel)object3.getFirst()).code().orElseThrow().elementList().stream().anyMatch(codeElement -> {
                if (!(codeElement instanceof InvokeInstruction)) return false;
                InvokeInstruction invokeInstruction = (InvokeInstruction)codeElement;
                if (bl3) {
                    if (!invokeInstruction.owner().asInternalName().equals("zombie/core/raknet/VoiceManagerData")) return false;
                    if (!invokeInstruction.name().equalsString("get")) return false;
                    return true;
                } else {
                    if (!invokeInstruction.owner().asInternalName().equals("java/util/Map")) return false;
                    if (invokeInstruction.name().equalsString("put")) return true;
                    if (invokeInstruction.name().equalsString("remove")) return true;
                    if (!invokeInstruction.name().equalsString("clear")) return false;
                }
                return true;
            });
            if (bl5) continue;
            throw new IllegalArgumentException("Position writer shape changed: " + (String)object2);
        }
        object = byArray;
        for (String string2 : set) {
            boolean bl6 = string2.equals("receiveSyncRadioData") || string2.equals("UpdateChannelsRoaming");
            object = FORMAT.transformClass(FORMAT.parse((byte[])object), ClassTransform.transformingMethodBodies(methodModel -> methodModel.methodName().equalsString(string2), new PlayerPositionHooks(bl6)));
        }
        if (!FORMAT.verify((byte[])object).isEmpty()) {
            throw new VerifyError("Invalid position transformation");
        }
        return object;
    }

    @Override
    public void accept(CodeBuilder codeBuilder, CodeElement codeElement) {
        Instruction instruction;
        if (codeElement instanceof InvokeInstruction) {
            instruction = (InvokeInstruction)codeElement;
            String string = instruction.owner().asInternalName();
            String string2 = instruction.name().stringValue();
            String string3 = instruction.typeSymbol().descriptorString();
            if (string.equals("zombie/core/raknet/VoiceManagerData") && string2.equals("get") && string3.equals("(S)Lzombie/core/raknet/VoiceManagerData;")) {
                codeBuilder.invokestatic(SELF, "radioData", instruction.typeSymbol());
                return;
            }
            if (string.equals("java/util/Map")) {
                String string4;
                switch (string2) {
                    case "get": {
                        String string5 = "getMap";
                        break;
                    }
                    case "put": {
                        String string5 = "putMap";
                        break;
                    }
                    case "remove": {
                        String string5 = "removeMap";
                        break;
                    }
                    case "clear": {
                        String string5 = "clearMap";
                        break;
                    }
                    default: {
                        String string5 = string4 = null;
                    }
                }
                if (string4 != null) {
                    codeBuilder.invokestatic(SELF, string4, MethodTypeDesc.ofDescriptor("(Ljava/util/Map;" + string3.substring(1)));
                    return;
                }
            }
            if (string.equals("zombie/iso/Vector2") && string2.equals("set") && string3.equals("(FF)Lzombie/iso/Vector2;")) {
                codeBuilder.invokestatic(SELF, "setMap", MethodTypeDesc.ofDescriptor("(Lzombie/iso/Vector2;FF)Lzombie/iso/Vector2;"));
                return;
            }
        }
        if (this.radio && codeElement instanceof Instruction && ((instruction = (Instruction)codeElement).opcode() == Opcode.RETURN || instruction.opcode() == Opcode.ATHROW)) {
            codeBuilder.invokestatic(SELF, "finishRadio", MethodTypeDesc.ofDescriptor("()V"));
        }
        codeBuilder.with(codeElement);
    }
}

