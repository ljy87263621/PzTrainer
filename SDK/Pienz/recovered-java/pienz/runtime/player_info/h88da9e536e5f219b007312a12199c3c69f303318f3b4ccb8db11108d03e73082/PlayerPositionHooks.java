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
import java.lang.classfile.ClassFile.ClassHierarchyResolverOption;
import java.lang.classfile.instruction.InvokeInstruction;
import java.lang.constant.ClassDesc;
import java.lang.constant.MethodTypeDesc;
import java.util.List;
import java.util.Set;

public final class PlayerPositionHooks implements CodeTransform {
   public static final int ABI = 1;
   private static final ClassDesc SELF = PlayerPositionTracker.class.describeConstable().orElseThrow();
   private static final ClassFile FORMAT = ClassFile.of(
      ClassHierarchyResolverOption.of(ClassHierarchyResolver.ofClassLoading(PlayerPositionHooks.class.getClassLoader()))
   );
   private final boolean radio;

   private PlayerPositionHooks(boolean var1) {
      this.radio = var1;
   }

   public static byte[] transform(byte[] var0, boolean var1) {
      if (!var1) {
         return var0;
      }

      ClassModel var2 = FORMAT.parse(var0);
      String var3 = var2.thisClass().asInternalName();
      boolean var4 = var3.equals("zombie/network/GameClient");
      if (!var4 && !var3.equals("zombie/core/raknet/VoiceManager")) {
         throw new IllegalArgumentException("Unexpected position target");
      }

      Set<String> var5 = var4
         ? Set.of("receiveWorldMapPlayerPosition", "rememberPlayerPosition", "receivePlayerTimeout", "connectionLost", "receiveSyncRadioData")
         : Set.of("UpdateChannelsRoaming");

      for (String var13 : var5) {
         String var14 = switch (var13) {
            case "receiveWorldMapPlayerPosition", "receiveSyncRadioData" -> "(Lzombie/core/network/ByteBufferReader;S)V";
            case "rememberPlayerPosition" -> "(Lzombie/characters/IsoPlayer;FF)V";
            case "receivePlayerTimeout" -> "(S)V";
            case "connectionLost" -> "()V";
            case "UpdateChannelsRoaming" -> "(Lzombie/core/raknet/UdpConnection;)V";
            default -> throw new IllegalArgumentException(var13);
         };
         List var16 = var2.methods().stream().filter(var1x -> var1x.methodName().equalsString(var13)).toList();
         if (var16.size() != 1
            || !((MethodModel)var16.getFirst()).methodTypeSymbol().descriptorString().equals(var14)
            || ((MethodModel)var16.getFirst()).code().isEmpty()) {
            throw new IllegalArgumentException("Missing or ambiguous position writer: " + var13);
         }

         boolean var17 = var13.equals("receiveSyncRadioData") || var13.equals("UpdateChannelsRoaming");
         boolean var11 = ((MethodModel)var16.getFirst())
            .code()
            .orElseThrow()
            .elementList()
            .stream()
            .anyMatch(
               var1x -> var1x instanceof InvokeInstruction var2x
                  && (
                     var17
                        ? var2x.owner().asInternalName().equals("zombie/core/raknet/VoiceManagerData") && var2x.name().equalsString("get")
                        : var2x.owner().asInternalName().equals("java/util/Map")
                           && (var2x.name().equalsString("put") || var2x.name().equalsString("remove") || var2x.name().equalsString("clear"))
                  )
            );
         if (!var11) {
            throw new IllegalArgumentException("Position writer shape changed: " + var13);
         }
      }

      byte[] var12 = var0;

      for (String var8 : var5) {
         boolean var9 = var8.equals("receiveSyncRadioData") || var8.equals("UpdateChannelsRoaming");
         var12 = FORMAT.transformClass(
            FORMAT.parse(var12), ClassTransform.transformingMethodBodies(var1x -> var1x.methodName().equalsString(var8), new PlayerPositionHooks(var9))
         );
      }

      if (!FORMAT.verify(var12).isEmpty()) {
         throw new VerifyError("Invalid position transformation");
      } else {
         return var12;
      }
   }

   public void accept(CodeBuilder var1, CodeElement var2) {
      if (var2 instanceof InvokeInstruction var3) {
         String var4 = var3.owner().asInternalName();
         String var5 = var3.name().stringValue();
         String var6 = var3.typeSymbol().descriptorString();
         if (var4.equals("zombie/core/raknet/VoiceManagerData") && var5.equals("get") && var6.equals("(S)Lzombie/core/raknet/VoiceManagerData;")) {
            var1.invokestatic(SELF, "radioData", var3.typeSymbol());
            return;
         }

         if (var4.equals("java/util/Map")) {
            String var7 = switch (var5) {
               case "get" -> "getMap";
               case "put" -> "putMap";
               case "remove" -> "removeMap";
               case "clear" -> "clearMap";
               default -> null;
            };
            if (var7 != null) {
               var1.invokestatic(SELF, var7, MethodTypeDesc.ofDescriptor("(Ljava/util/Map;" + var6.substring(1)));
               return;
            }
         }

         if (var4.equals("zombie/iso/Vector2") && var5.equals("set") && var6.equals("(FF)Lzombie/iso/Vector2;")) {
            var1.invokestatic(SELF, "setMap", MethodTypeDesc.ofDescriptor("(Lzombie/iso/Vector2;FF)Lzombie/iso/Vector2;"));
            return;
         }
      }

      if (this.radio && var2 instanceof Instruction var10 && (var10.opcode() == Opcode.RETURN || var10.opcode() == Opcode.ATHROW)) {
         var1.invokestatic(SELF, "finishRadio", MethodTypeDesc.ofDescriptor("()V"));
      }

      var1.with(var2);
   }
}
