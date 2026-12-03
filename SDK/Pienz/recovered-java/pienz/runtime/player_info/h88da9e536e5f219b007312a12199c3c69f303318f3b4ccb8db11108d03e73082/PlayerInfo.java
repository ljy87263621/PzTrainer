package pienz.runtime.player_info.h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.function.BiConsumer;
import zombie.characters.Capability;
import zombie.characters.Faction;
import zombie.characters.IsoPlayer;
import zombie.characters.Role;
import zombie.core.raknet.UdpConnection;
import zombie.core.raknet.VoiceManagerData;
import zombie.core.raknet.VoiceManagerData.RadioData;
import zombie.core.textures.ColorInfo;
import zombie.iso.Vector2;
import zombie.network.GameClient;

public final class PlayerInfo {
   public static final int ABI = 2;
   private static final int POSITION_STRIDE = 4;
   private static final int RADIO_POSITION = 1;
   private static final int MAP_POSITION = 2;
   private static final long RADIO_POSITION_LIFETIME = 10000000000L;
   private static float[] positionOutput;
   private static int positionCount;
   private static Object radioConnection;
   private static Object[] radioRecords = new Object[0];
   private static long[] radioSeen = new long[0];
   private static int radioSize;
   private static final BiConsumer<Short, Vector2> COPY_POSITION = (var0, var1) -> {
      if (var0 != null && var1 != null) {
         appendPosition(var0, var1.x, var1.y, 2);
      }
   };

   private PlayerInfo() {
   }

   private static void appendPosition(int var0, float var1, float var2, int var3) {
      int var4 = positionCount;
      positionCount += 4;
      if (var4 + 4 <= positionOutput.length) {
         positionOutput[var4] = var0;
         positionOutput[var4 + 1] = var1;
         positionOutput[var4 + 2] = var2;
         positionOutput[var4 + 3] = var3;
      }
   }

   private static void resetRadio(Object var0, int var1) {
      if (var0 != radioConnection) {
         Arrays.fill(radioRecords, null);
         Arrays.fill(radioSeen, 0L);
         radioConnection = var0;
         radioSize = 0;
      }

      if (var1 > radioRecords.length) {
         int var2 = Math.max(var1, Math.max(16, Math.multiplyExact(radioRecords.length, 2)));
         radioRecords = Arrays.copyOf(radioRecords, var2);
         radioSeen = Arrays.copyOf(radioSeen, var2);
      } else if (var1 < radioSize) {
         Arrays.fill(radioRecords, var1, radioSize, null);
         Arrays.fill(radioSeen, var1, radioSize, 0L);
      }

      radioSize = var1;
   }

   private static void radioPositions() {
      UdpConnection var0 = GameClient.connection;
      ArrayList var1 = VoiceManagerData.data;
      int var2 = var0 == null ? 0 : var1.size();
      resetRadio(var0, var2);
      long var3 = System.nanoTime();

      for (int var5 = 0; var5 < var2; var5++) {
         VoiceManagerData var6 = (VoiceManagerData)var1.get(var5);
         if (var6 != null) {
            synchronized (var6.radioData) {
               if (!var6.radioData.isEmpty()) {
                  RadioData var8 = (RadioData)var6.radioData.getFirst();
                  if (var8 != null && var8.freq == 0) {
                     if (radioRecords[var5] != var8) {
                        radioRecords[var5] = var8;
                        radioSeen[var5] = var3;
                     }

                     if (var3 - radioSeen[var5] <= 10000000000L) {
                        appendPosition(var5, var8.x, var8.y, 1);
                     }
                  }
               }
            }
         }
      }
   }

   public static int positions(float[] var0) {
      positionOutput = var0;
      positionCount = 0;

      try {
         radioPositions();
         GameClient.positions.forEach(COPY_POSITION);
         return positionCount;
      } catch (ConcurrentModificationException | IndexOutOfBoundsException var6) {
         return -1;
      } finally {
         positionOutput = null;
      }
   }

   private static int channel(float var0) {
      return Float.isFinite(var0) ? Math.round(Math.clamp(var0, 0.0F, 1.0F) * 255.0F) : 255;
   }

   public static long read(IsoPlayer var0, String[] var1) {
      Role var2 = var0.getRole();
      boolean var3 = var2 != null
         && (
            var2.hasAdminPower()
               || var2.hasCapability(Capability.CanSeePlayersStats)
               || var2.hasCapability(Capability.SeesInvisiblePlayers)
               || var2.hasCapability(Capability.KickUser)
               || var2.hasCapability(Capability.BanUnbanUser)
               || var2.hasCapability(Capability.ChangeAccessLevel)
               || var2.hasCapability(Capability.RolesWrite)
               || var2.hasCapability(Capability.HideFromSteamUserList)
               || var2.hasCapability(Capability.GeneralCheats)
         );
      Faction var4 = Faction.getPlayerFaction(var0);
      var1[0] = var2 == null ? null : var2.getName();
      var1[1] = var4 == null ? null : var4.getTag();
      ColorInfo var5 = var4 == null ? null : var4.getTagColor();
      int var6 = var5 == null ? 16777215 : channel(var5.r) | channel(var5.g) << 8 | channel(var5.b) << 16;
      return Integer.toUnsignedLong(var6) << 8 | (var3 ? 2 : 0) | (var0.isInvisible() ? 1 : 0);
   }
}
