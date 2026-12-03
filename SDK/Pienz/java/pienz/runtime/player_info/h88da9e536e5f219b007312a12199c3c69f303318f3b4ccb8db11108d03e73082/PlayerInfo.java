/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.characters.Capability
 *  zombie.characters.Faction
 *  zombie.characters.IsoPlayer
 *  zombie.characters.Role
 *  zombie.core.raknet.UdpConnection
 *  zombie.core.raknet.VoiceManagerData
 *  zombie.core.raknet.VoiceManagerData$RadioData
 *  zombie.core.textures.ColorInfo
 *  zombie.iso.Vector2
 *  zombie.network.GameClient
 */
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
    private static Object[] radioRecords;
    private static long[] radioSeen;
    private static int radioSize;
    private static final BiConsumer<Short, Vector2> COPY_POSITION;

    private PlayerInfo() {
    }

    private static void appendPosition(int n, float f, float f2, int n2) {
        int n3 = positionCount;
        positionCount += 4;
        if (n3 + 4 <= positionOutput.length) {
            PlayerInfo.positionOutput[n3] = n;
            PlayerInfo.positionOutput[n3 + 1] = f;
            PlayerInfo.positionOutput[n3 + 2] = f2;
            PlayerInfo.positionOutput[n3 + 3] = n2;
        }
    }

    private static void resetRadio(Object object, int n) {
        if (object != radioConnection) {
            Arrays.fill(radioRecords, null);
            Arrays.fill(radioSeen, 0L);
            radioConnection = object;
            radioSize = 0;
        }
        if (n > radioRecords.length) {
            int n2 = Math.max(n, Math.max(16, Math.multiplyExact(radioRecords.length, 2)));
            radioRecords = Arrays.copyOf(radioRecords, n2);
            radioSeen = Arrays.copyOf(radioSeen, n2);
        } else if (n < radioSize) {
            Arrays.fill(radioRecords, n, radioSize, null);
            Arrays.fill(radioSeen, n, radioSize, 0L);
        }
        radioSize = n;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static void radioPositions() {
        UdpConnection udpConnection = GameClient.connection;
        ArrayList arrayList = VoiceManagerData.data;
        int n = udpConnection == null ? 0 : arrayList.size();
        PlayerInfo.resetRadio(udpConnection, n);
        long l = System.nanoTime();
        for (int i = 0; i < n; ++i) {
            VoiceManagerData voiceManagerData = (VoiceManagerData)arrayList.get(i);
            if (voiceManagerData == null) continue;
            ArrayList arrayList2 = voiceManagerData.radioData;
            synchronized (arrayList2) {
                if (voiceManagerData.radioData.isEmpty()) {
                    continue;
                }
                VoiceManagerData.RadioData radioData = (VoiceManagerData.RadioData)voiceManagerData.radioData.getFirst();
                if (radioData == null || radioData.freq != 0) {
                    continue;
                }
                if (radioRecords[i] != radioData) {
                    PlayerInfo.radioRecords[i] = radioData;
                    PlayerInfo.radioSeen[i] = l;
                }
                if (l - radioSeen[i] <= 10000000000L) {
                    PlayerInfo.appendPosition(i, radioData.x, radioData.y, 1);
                }
                continue;
            }
        }
    }

    public static int positions(float[] fArray) {
        positionOutput = fArray;
        positionCount = 0;
        try {
            PlayerInfo.radioPositions();
            GameClient.positions.forEach(COPY_POSITION);
            int n = positionCount;
            return n;
        }
        catch (IndexOutOfBoundsException | ConcurrentModificationException runtimeException) {
            int n = -1;
            return n;
        }
        finally {
            positionOutput = null;
        }
    }

    private static int channel(float f) {
        return Float.isFinite(f) ? Math.round(Math.clamp(f, 0.0f, 1.0f) * 255.0f) : 255;
    }

    public static long read(IsoPlayer isoPlayer, String[] stringArray) {
        Role role = isoPlayer.getRole();
        boolean bl = role != null && (role.hasAdminPower() || role.hasCapability(Capability.CanSeePlayersStats) || role.hasCapability(Capability.SeesInvisiblePlayers) || role.hasCapability(Capability.KickUser) || role.hasCapability(Capability.BanUnbanUser) || role.hasCapability(Capability.ChangeAccessLevel) || role.hasCapability(Capability.RolesWrite) || role.hasCapability(Capability.HideFromSteamUserList) || role.hasCapability(Capability.GeneralCheats));
        Faction faction = Faction.getPlayerFaction((IsoPlayer)isoPlayer);
        stringArray[0] = role == null ? null : role.getName();
        stringArray[1] = faction == null ? null : faction.getTag();
        ColorInfo colorInfo = faction == null ? null : faction.getTagColor();
        int n = colorInfo == null ? 0xFFFFFF : PlayerInfo.channel(colorInfo.r) | PlayerInfo.channel(colorInfo.g) << 8 | PlayerInfo.channel(colorInfo.b) << 16;
        return Integer.toUnsignedLong(n) << 8 | (long)(bl ? 2 : 0) | (long)(isoPlayer.isInvisible() ? 1 : 0);
    }

    static {
        radioRecords = new Object[0];
        radioSeen = new long[0];
        COPY_POSITION = (s, vector2) -> {
            if (s != null && vector2 != null) {
                PlayerInfo.appendPosition(s.shortValue(), vector2.x, vector2.y, 2);
            }
        };
    }
}

