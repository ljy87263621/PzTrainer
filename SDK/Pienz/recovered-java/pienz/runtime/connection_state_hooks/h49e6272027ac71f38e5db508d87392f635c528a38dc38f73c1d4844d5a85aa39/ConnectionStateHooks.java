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
import java.lang.classfile.ClassFile.ClassHierarchyResolverOption;
import java.lang.classfile.instruction.FieldInstruction;
import java.lang.classfile.instruction.InvokeInstruction;
import java.lang.classfile.instruction.ReturnInstruction;
import java.lang.constant.ClassDesc;
import java.lang.constant.ConstantDescs;
import java.lang.constant.MethodTypeDesc;
import java.lang.reflect.AccessFlag;
import java.util.List;
import zombie.characters.CheatType;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.characters.NetworkState;
import zombie.network.GameClient;
import zombie.network.packets.ExtraInfoPacket;
import zombie.network.packets.connection.ConnectPacket;
import zombie.network.packets.connection.ConnectedPacket;

public final class ConnectionStateHooks implements CodeTransform {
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
   private static final MethodTypeDesc FILTER_CHEAT_INDICATOR = MethodTypeDesc.ofDescriptor(
      "(ZLzombie/characters/IsoGameCharacter;Lzombie/characters/CheatType;)Z"
   );
   private static final ClassFile FORMAT = ClassFile.of(
      ClassHierarchyResolverOption.of(ClassHierarchyResolver.ofClassLoading(ConnectionStateHooks.class.getClassLoader()))
   );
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

   private ConnectionStateHooks(boolean var1, int var2) {
      this.insert = var1;
      this.target = var2;
   }

   public static boolean configure(int var0, boolean var1) {
      maskExtraInfoZombiesDontAttack = var1;
      playerConnectFlags = var0 & 5;
      return GameClient.client && GameClient.connection != null && GameClient.instance != null && GameClient.instance.playerConnectSent;
   }

   public static byte applyPlayerConnectFlags(byte var0) {
      int var1 = var0 & -6 | playerConnectFlags;
      return (byte)(NoClipController.suppressExtraInfo() ? var1 & -9 : var1);
   }

   public static boolean filterExtraInfoNoClip(boolean var0) {
      return NoClipController.suppressExtraInfo() ? false : var0;
   }

   public static boolean filterExtraInfoZombiesDontAttack(boolean var0) {
      return maskExtraInfoZombiesDontAttack ? false : var0;
   }

   public static int requestNoClip(IsoPlayer var0, boolean var1, boolean var2) {
      return NoClipController.request(var0, var1, var2);
   }

   public static void beforeNetworkStateSend(NetworkState var0) {
      NoClipController.beforeStateFlush(var0);
   }

   public static void afterNetworkStateSend(NetworkState var0) {
      NoClipController.afterStateFlush(var0);
   }

   public static boolean filterCheatIndicator(boolean var0, IsoGameCharacter var1, CheatType var2) {
      return var0 && (var2 != CheatType.NO_CLIP || var1 != IsoPlayer.getInstance() || !NoClipController.suppressExtraInfo());
   }

   public static void clearClientPlayerFlags() {
      int var0 = playerConnectFlags;
      IsoPlayer var1 = IsoPlayer.getInstance();
      if (var1 != null && var1.isLocalPlayer()) {
         if ((var0 & 1) != 0 && var1.isGodMod()) {
            var1.setGodMod(false, true);
         }

         if ((var0 & 4) != 0 && var1.isInvisible()) {
            var1.setInvisible(false, true);
         }

         NoClipController.reconcileReceived(var1);
      }
   }

   public static void reset() {
      maskExtraInfoZombiesDontAttack = false;
      playerConnectFlags = 0;
      NoClipController.reset();
   }

   private static boolean playerConnectFlagsRead(CodeElement var0) {
      return var0 instanceof FieldInstruction var1
         && var1.opcode() == Opcode.GETFIELD
         && var1.owner().asSymbol().equals(CONNECT_PACKET)
         && var1.name().equalsString("extraInfoFlags")
         && var1.typeSymbol().equals(ConstantDescs.CD_byte);
   }

   private static boolean applyPlayerConnectFlagsCall(CodeElement var0) {
      return var0 instanceof InvokeInstruction var1
         && var1.opcode() == Opcode.INVOKESTATIC
         && var1.owner().asSymbol().equals(SELF)
         && var1.name().equalsString("applyPlayerConnectFlags")
         && var1.typeSymbol().equals(APPLY_PLAYER_CONNECT_FLAGS);
   }

   private static boolean clearClientPlayerFlagsCall(CodeElement var0) {
      return var0 instanceof InvokeInstruction var1
         && var1.opcode() == Opcode.INVOKESTATIC
         && var1.owner().asSymbol().equals(SELF)
         && var1.name().equalsString("clearClientPlayerFlags")
         && var1.typeSymbol().equals(CLEAR_CLIENT_PLAYER_FLAGS);
   }

   private static boolean extraInfoNoClipWrite(CodeElement var0) {
      return var0 instanceof FieldInstruction var1
         && var1.opcode() == Opcode.PUTFIELD
         && var1.owner().asSymbol().equals(EXTRA_INFO_PACKET)
         && var1.name().equalsString("noClip")
         && var1.typeSymbol().equals(ConstantDescs.CD_boolean);
   }

   private static boolean extraInfoZombiesDontAttackWrite(CodeElement var0) {
      return var0 instanceof FieldInstruction var1
         && var1.opcode() == Opcode.PUTFIELD
         && var1.owner().asSymbol().equals(EXTRA_INFO_PACKET)
         && var1.name().equalsString("zombiesDontAttack")
         && var1.typeSymbol().equals(ConstantDescs.CD_boolean);
   }

   private static boolean filterExtraInfoNoClipCall(CodeElement var0) {
      return var0 instanceof InvokeInstruction var1
         && var1.opcode() == Opcode.INVOKESTATIC
         && var1.owner().asSymbol().equals(SELF)
         && var1.name().equalsString("filterExtraInfoNoClip")
         && var1.typeSymbol().equals(FILTER_EXTRA_INFO_FLAG);
   }

   private static boolean filterExtraInfoZombiesDontAttackCall(CodeElement var0) {
      return var0 instanceof InvokeInstruction var1
         && var1.opcode() == Opcode.INVOKESTATIC
         && var1.owner().asSymbol().equals(SELF)
         && var1.name().equalsString("filterExtraInfoZombiesDontAttack")
         && var1.typeSymbol().equals(FILTER_EXTRA_INFO_FLAG);
   }

   private static boolean beforeNetworkStateSendCall(CodeElement var0) {
      return var0 instanceof InvokeInstruction var1
         && var1.opcode() == Opcode.INVOKESTATIC
         && var1.owner().asSymbol().equals(SELF)
         && var1.name().equalsString("beforeNetworkStateSend")
         && var1.typeSymbol().equals(NETWORK_STATE_FLUSH);
   }

   private static boolean afterNetworkStateSendCall(CodeElement var0) {
      return var0 instanceof InvokeInstruction var1
         && var1.opcode() == Opcode.INVOKESTATIC
         && var1.owner().asSymbol().equals(SELF)
         && var1.name().equalsString("afterNetworkStateSend")
         && var1.typeSymbol().equals(NETWORK_STATE_FLUSH);
   }

   private static boolean filterCheatIndicatorCall(CodeElement var0) {
      return var0 instanceof InvokeInstruction var1
         && var1.opcode() == Opcode.INVOKESTATIC
         && var1.owner().asSymbol().equals(SELF)
         && var1.name().equalsString("filterCheatIndicator")
         && var1.typeSymbol().equals(FILTER_CHEAT_INDICATOR);
   }

   private static MethodModel method(ClassModel var0, String var1, MethodTypeDesc var2) {
      List var3 = var0.methods().stream().filter(var2x -> var2x.methodName().equalsString(var1) && var2x.methodTypeSymbol().equals(var2)).toList();
      if (var3.size() == 1 && !((MethodModel)var3.getFirst()).flags().has(AccessFlag.STATIC) && !((MethodModel)var3.getFirst()).code().isEmpty()) {
         return (MethodModel)var3.getFirst();
      } else {
         throw new IllegalArgumentException("Missing or ambiguous " + var0.thisClass().asInternalName() + "." + var1);
      }
   }

   public static byte[] transform(byte[] var0, boolean var1) {
      ClassModel var2 = FORMAT.parse(var0);
      if (var2.thisClass().asSymbol().equals(CONNECT_PACKET)) {
         return transformPlayerConnect(var2, var0, var1);
      } else if (var2.thisClass().asSymbol().equals(CONNECTED_PACKET)) {
         return transformClientFlagReceiver(var2, var0, var1, "parse", CONNECTED_PARSE, 7);
      } else if (var2.thisClass().asSymbol().equals(EXTRA_INFO_PACKET)) {
         return transformExtraInfo(var2, var0, var1);
      } else if (var2.thisClass().asSymbol().equals(NETWORK_STATE)) {
         return transformNetworkState(var2, var0, var1);
      } else if (var2.thisClass().asSymbol().equals(ISO_GAME_CHARACTER)) {
         return transformCheatIndicator(var2, var0, var1);
      } else {
         throw new IllegalArgumentException("Unexpected connection-state target");
      }
   }

   private static byte[] transformPlayerConnect(ClassModel var0, byte[] var1, boolean var2) {
      MethodModel var3 = method(var0, "write", CONNECT_WRITE);
      List<CodeElement> var4 = var3.code().orElseThrow().elementList();
      long var5 = var4.stream().filter(ConnectionStateHooks::playerConnectFlagsRead).count();
      long var7 = var4.stream().filter(ConnectionStateHooks::applyPlayerConnectFlagsCall).count();
      if (var5 == 1L && var7 <= 1L) {
         if (var7 == 1L == var2) {
            return var1;
         } else {
            byte[] var9 = FORMAT.transformClass(var0, ClassTransform.transformingMethodBodies(var1x -> var1x == var3, new ConnectionStateHooks(var2, 6)));
            if (!FORMAT.verify(var9).isEmpty()) {
               throw new VerifyError("Invalid PlayerConnect flags transformation");
            } else {
               return var9;
            }
         }
      } else {
         throw new IllegalArgumentException("Unrecognized ConnectPacket.write flags");
      }
   }

   private static byte[] transformClientFlagReceiver(ClassModel var0, byte[] var1, boolean var2, String var3, MethodTypeDesc var4, int var5) {
      MethodModel var6 = method(var0, var3, var4);
      List<CodeElement> var7 = var6.code().orElseThrow().elementList();
      long var8 = var7.stream().filter(var0x -> var0x instanceof ReturnInstruction var1x && var1x.opcode() == Opcode.RETURN).count();
      long var10 = var7.stream().filter(ConnectionStateHooks::clearClientPlayerFlagsCall).count();
      if (var8 != 0L && (var10 == 0L || var10 == var8)) {
         if (var10 == var8 == var2) {
            return var1;
         } else {
            byte[] var12 = FORMAT.transformClass(var0, ClassTransform.transformingMethodBodies(var1x -> var1x == var6, new ConnectionStateHooks(var2, var5)));
            if (!FORMAT.verify(var12).isEmpty()) {
               throw new VerifyError("Invalid client player-flags transformation");
            } else {
               return var12;
            }
         }
      } else {
         throw new IllegalArgumentException("Unrecognized client player-flags receiver");
      }
   }

   private static byte[] transformExtraInfo(ClassModel var0, byte[] var1, boolean var2) {
      byte[] var3 = transformClientFlagReceiver(var0, var1, var2, "processClient", EXTRA_INFO_PROCESS, 8);
      ClassModel var4 = FORMAT.parse(var3);
      MethodModel var5 = method(var4, "setData", EXTRA_INFO_SET_DATA);
      List<CodeElement> var6 = var5.code().orElseThrow().elementList();
      long var7 = var6.stream().filter(ConnectionStateHooks::extraInfoNoClipWrite).count();
      long var9 = var6.stream().filter(ConnectionStateHooks::filterExtraInfoNoClipCall).count();
      long var11 = var6.stream().filter(ConnectionStateHooks::extraInfoZombiesDontAttackWrite).count();
      long var13 = var6.stream().filter(ConnectionStateHooks::filterExtraInfoZombiesDontAttackCall).count();
      if (var7 == 1L && (var9 == 0L || var9 == var7) && var11 == 1L && (var13 == 0L || var13 == var11)) {
         boolean var15 = var9 == var7;
         if (var13 == var11 != var15) {
            throw new IllegalArgumentException("Partially transformed ExtraInfo runtime-only flags");
         } else if (var15 == var2) {
            return var3;
         } else {
            byte[] var16 = FORMAT.transformClass(var4, ClassTransform.transformingMethodBodies(var1x -> var1x == var5, new ConnectionStateHooks(var2, 9)));
            if (!FORMAT.verify(var16).isEmpty()) {
               throw new VerifyError("Invalid ExtraInfo no-clip transformation");
            } else {
               return var16;
            }
         }
      } else {
         throw new IllegalArgumentException("Unrecognized ExtraInfo runtime-only flag capture");
      }
   }

   private static byte[] transformNetworkState(ClassModel var0, byte[] var1, boolean var2) {
      MethodModel var3 = method(var0, "send", NETWORK_STATE_SEND);
      List<CodeElement> var4 = var3.code().orElseThrow().elementList();
      long var5 = var4.stream().filter(var0x -> var0x instanceof ReturnInstruction var1x && var1x.opcode() == Opcode.RETURN).count();
      long var7 = var4.stream().filter(ConnectionStateHooks::beforeNetworkStateSendCall).count();
      long var9 = var4.stream().filter(ConnectionStateHooks::afterNetworkStateSendCall).count();
      if (var5 == 0L || var7 > 1L || var9 != 0L && var9 != var5 || var7 == 1L != (var9 == var5)) {
         throw new IllegalArgumentException("Unrecognized NetworkState.send hook");
      } else if (var7 == 1L == var2) {
         return var1;
      } else {
         byte[] var11 = FORMAT.transformClass(var0, ClassTransform.transformingMethodBodies(var1x -> var1x == var3, new ConnectionStateHooks(var2, 10)));
         if (!FORMAT.verify(var11).isEmpty()) {
            throw new VerifyError("Invalid NetworkState.send transformation");
         } else {
            return var11;
         }
      }
   }

   private static byte[] transformCheatIndicator(ClassModel var0, byte[] var1, boolean var2) {
      MethodModel var3 = method(var0, "isCheatSet", IS_CHEAT_SET);
      List<CodeElement> var4 = var3.code().orElseThrow().elementList();
      long var5 = var4.stream().filter(var0x -> var0x instanceof ReturnInstruction var1x && var1x.opcode() == Opcode.IRETURN).count();
      long var7 = var4.stream().filter(ConnectionStateHooks::filterCheatIndicatorCall).count();
      if (var5 != 0L && (var7 == 0L || var7 == var5)) {
         if (var7 == var5 == var2) {
            return var1;
         } else {
            byte[] var9 = FORMAT.transformClass(var0, ClassTransform.transformingMethodBodies(var1x -> var1x == var3, new ConnectionStateHooks(var2, 11)));
            if (!FORMAT.verify(var9).isEmpty()) {
               throw new VerifyError("Invalid local cheat-indicator transformation");
            } else {
               return var9;
            }
         }
      } else {
         throw new IllegalArgumentException("Unrecognized local cheat-indicator query");
      }
   }

   public void atStart(CodeBuilder var1) {
      if (this.target == 10 && this.insert) {
         var1.aload(0).invokestatic(SELF, "beforeNetworkStateSend", NETWORK_STATE_FLUSH);
      }
   }

   public void accept(CodeBuilder var1, CodeElement var2) {
      if (this.target == 11) {
         if (this.insert || !filterCheatIndicatorCall(var2)) {
            if (this.insert && var2 instanceof ReturnInstruction var5 && var5.opcode() == Opcode.IRETURN) {
               var1.aload(0).aload(1).invokestatic(SELF, "filterCheatIndicator", FILTER_CHEAT_INDICATOR);
            }

            var1.with(var2);
         }
      } else if (this.target == 10) {
         if (this.insert || !beforeNetworkStateSendCall(var2) && !afterNetworkStateSendCall(var2)) {
            if (this.insert && var2 instanceof ReturnInstruction var4 && var4.opcode() == Opcode.RETURN) {
               var1.aload(0).invokestatic(SELF, "afterNetworkStateSend", NETWORK_STATE_FLUSH);
            }

            var1.with(var2);
         }
      } else if (this.target != 9) {
         if (this.target != 7 && this.target != 8) {
            if (this.target != 6) {
               var1.with(var2);
            } else if (this.insert || !applyPlayerConnectFlagsCall(var2)) {
               var1.with(var2);
               if (this.insert && playerConnectFlagsRead(var2)) {
                  var1.invokestatic(SELF, "applyPlayerConnectFlags", APPLY_PLAYER_CONNECT_FLAGS);
               }
            }
         } else if (this.insert || !clearClientPlayerFlagsCall(var2)) {
            if (this.insert && var2 instanceof ReturnInstruction var3 && var3.opcode() == Opcode.RETURN) {
               var1.invokestatic(SELF, "clearClientPlayerFlags", CLEAR_CLIENT_PLAYER_FLAGS);
            }

            var1.with(var2);
         }
      } else if (this.insert || !filterExtraInfoNoClipCall(var2) && !filterExtraInfoZombiesDontAttackCall(var2)) {
         if (this.insert && extraInfoNoClipWrite(var2)) {
            var1.invokestatic(SELF, "filterExtraInfoNoClip", FILTER_EXTRA_INFO_FLAG);
         }

         if (this.insert && extraInfoZombiesDontAttackWrite(var2)) {
            var1.invokestatic(SELF, "filterExtraInfoZombiesDontAttack", FILTER_EXTRA_INFO_FLAG);
         }

         var1.with(var2);
      }
   }
}
