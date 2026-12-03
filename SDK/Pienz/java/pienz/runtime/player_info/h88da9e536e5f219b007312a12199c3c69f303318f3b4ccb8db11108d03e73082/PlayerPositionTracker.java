/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.MainThread
 *  zombie.core.raknet.VoiceManagerData
 *  zombie.core.raknet.VoiceManagerData$RadioData
 *  zombie.iso.Vector2
 *  zombie.network.GameClient
 */
package pienz.runtime.player_info.h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.Map;
import zombie.MainThread;
import zombie.core.raknet.VoiceManagerData;
import zombie.iso.Vector2;
import zombie.network.GameClient;

public final class PlayerPositionTracker {
    public static final int ABI = 1;
    private static final Object GATE = new Object();
    private static final long LIFETIME = 10000000000L;
    private static final int MAP = 1;
    private static final int RADIO = 2;
    private static final int DIRTY = 4;
    private static final int STRIDE = 6;
    private static final int[] slotById = new int[32768];
    private static int[] ids = new int[64];
    private static int[] dirtySlots = new int[64];
    private static float[] coordinates = new float[384];
    private static byte[] flags = new byte[64];
    private static byte[] sources = new byte[64];
    private static long[] deadlines = new long[64];
    private static Object[] records = new Object[64];
    private static int size;
    private static int dirtyCount;
    private static final IdentityHashMap<Vector2, Integer> mapIds;
    private static final ThreadLocal<VoiceManagerData> touchedRadio;
    private static final Runnable BOOTSTRAP;
    private static Object connection;
    private static boolean enabled;
    private static boolean ready;
    private static boolean queued;
    private static boolean failed;
    private static long revision;
    private static long epoch;
    private static long nextExpiry;
    public static volatile long snapshotRevision;
    public static volatile long snapshotEpoch;

    private PlayerPositionTracker() {
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void enable(boolean bl) {
        Object object = GATE;
        synchronized (object) {
            enabled = bl;
            PlayerPositionTracker.reset();
        }
    }

    private static void reset() {
        Arrays.fill(slotById, 0);
        Arrays.fill(records, 0, size, null);
        mapIds.clear();
        dirtyCount = 0;
        size = 0;
        connection = GameClient.connection;
        failed = false;
        ready = false;
        nextExpiry = Long.MAX_VALUE;
        ++epoch;
        ++revision;
    }

    private static void observeConnection() {
        if (connection != GameClient.connection) {
            PlayerPositionTracker.reset();
        }
    }

    private static boolean valid(float f, float f2) {
        return Float.isFinite(f) && Float.isFinite(f2) && (f != 0.0f || f2 != 0.0f);
    }

    private static int slot(int n, boolean bl) {
        int n2;
        if (n < 0 || n >= slotById.length) {
            return -1;
        }
        int n3 = slotById[n] - 1;
        if (n3 >= 0 || !bl) {
            return n3;
        }
        if (size == ids.length) {
            n2 = size * 2;
            int[] nArray = Arrays.copyOf(ids, n2);
            int[] nArray2 = Arrays.copyOf(dirtySlots, n2);
            float[] fArray = Arrays.copyOf(coordinates, n2 * 6);
            byte[] byArray = Arrays.copyOf(flags, n2);
            byte[] byArray2 = Arrays.copyOf(sources, n2);
            long[] lArray = Arrays.copyOf(deadlines, n2);
            Object[] objectArray = Arrays.copyOf(records, n2);
            ids = nArray;
            dirtySlots = nArray2;
            coordinates = fArray;
            flags = byArray;
            sources = byArray2;
            deadlines = lArray;
            records = objectArray;
        }
        n2 = size++;
        PlayerPositionTracker.ids[n2] = n;
        PlayerPositionTracker.sources[n2] = 0;
        PlayerPositionTracker.flags[n2] = 0;
        PlayerPositionTracker.deadlines[n2] = 0L;
        PlayerPositionTracker.records[n2] = null;
        PlayerPositionTracker.slotById[n] = n2 + 1;
        return n2;
    }

    private static void changed(int n) {
        float f;
        int n2 = n * 6;
        byte by = (flags[n] & 1) != 0 ? (byte)2 : ((flags[n] & 2) != 0 ? (byte)1 : 0);
        int n3 = by == 2 ? n2 : n2 + 2;
        float f2 = by == 0 ? 0.0f : coordinates[n3];
        float f3 = f = by == 0 ? 0.0f : coordinates[n3 + 1];
        if (sources[n] == by && (by == 0 || coordinates[n2 + 4] == f2 && coordinates[n2 + 5] == f)) {
            return;
        }
        PlayerPositionTracker.sources[n] = by;
        PlayerPositionTracker.coordinates[n2 + 4] = f2;
        PlayerPositionTracker.coordinates[n2 + 5] = f;
        if ((flags[n] & 4) == 0) {
            int n4 = n;
            flags[n4] = (byte)(flags[n4] | 4);
            PlayerPositionTracker.dirtySlots[PlayerPositionTracker.dirtyCount++] = n;
        }
        ++revision;
    }

    private static void put(int n, int n2, float f, float f2) {
        if (n < 0) {
            return;
        }
        if (!PlayerPositionTracker.valid(f, f2)) {
            if ((flags[n] & n2) != 0) {
                PlayerPositionTracker.flags[n] = (byte)(flags[n] & ~n2);
                PlayerPositionTracker.changed(n);
            }
            return;
        }
        int n3 = n * 6 + (n2 == 1 ? 0 : 2);
        if ((flags[n] & n2) != 0 && coordinates[n3] == f && coordinates[n3 + 1] == f2) {
            return;
        }
        PlayerPositionTracker.coordinates[n3] = f;
        PlayerPositionTracker.coordinates[n3 + 1] = f2;
        PlayerPositionTracker.flags[n] = (byte)(flags[n] | n2);
        PlayerPositionTracker.changed(n);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static Object getMap(Map<?, ?> map, Object object) {
        Object obj = map.get(object);
        if (map == GameClient.positions && object instanceof Short) {
            Short s = (Short)object;
            if (obj instanceof Vector2) {
                Vector2 vector2 = (Vector2)obj;
                Object object2 = GATE;
                synchronized (object2) {
                    if (enabled) {
                        PlayerPositionTracker.observeConnection();
                        int n = PlayerPositionTracker.slot(s.shortValue(), true);
                        if (n >= 0 && !mapIds.containsKey(vector2)) {
                            mapIds.put(vector2, n);
                        }
                    }
                }
            }
        }
        return obj;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static <K, V> V putMap(Map<K, V> map, K k, V v) {
        V v2 = map.put(k, v);
        if (map == GameClient.positions && k instanceof Short) {
            Short s = (Short)k;
            if (v instanceof Vector2) {
                Vector2 vector2 = (Vector2)v;
                Object object = GATE;
                synchronized (object) {
                    if (enabled) {
                        int n;
                        Vector2 vector22;
                        PlayerPositionTracker.observeConnection();
                        if (v2 instanceof Vector2 && (vector22 = (Vector2)v2) != vector2) {
                            mapIds.remove(vector22);
                        }
                        if ((n = PlayerPositionTracker.slot(s.shortValue(), true)) >= 0) {
                            mapIds.put(vector2, n);
                            PlayerPositionTracker.put(n, 1, vector2.x, vector2.y);
                        }
                    }
                }
            }
        }
        return v2;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static Vector2 setMap(Vector2 vector2, float f, float f2) {
        vector2.set(f, f2);
        Object object = GATE;
        synchronized (object) {
            if (enabled) {
                PlayerPositionTracker.observeConnection();
                Integer n = mapIds.get(vector2);
                if (n != null) {
                    PlayerPositionTracker.put(n, 1, f, f2);
                }
            }
        }
        return vector2;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static Object removeMap(Map<?, ?> map, Object object) {
        Object obj = map.remove(object);
        if (map == GameClient.positions && object instanceof Short) {
            Short s = (Short)object;
            Object object2 = GATE;
            synchronized (object2) {
                if (enabled) {
                    int n;
                    PlayerPositionTracker.observeConnection();
                    if (obj instanceof Vector2) {
                        Vector2 vector2 = (Vector2)obj;
                        mapIds.remove(vector2);
                    }
                    if ((n = PlayerPositionTracker.slot(s.shortValue(), false)) >= 0 && (flags[n] & 1) != 0) {
                        int n2 = n;
                        flags[n2] = (byte)(flags[n2] & 0xFFFFFFFE);
                        PlayerPositionTracker.changed(n);
                    }
                }
            }
        }
        return obj;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void clearMap(Map<?, ?> map) {
        map.clear();
        if (map == GameClient.positions) {
            Object object = GATE;
            synchronized (object) {
                if (enabled) {
                    PlayerPositionTracker.reset();
                }
            }
        }
    }

    public static VoiceManagerData radioData(short s) {
        VoiceManagerData voiceManagerData = VoiceManagerData.get((short)s);
        touchedRadio.set(voiceManagerData);
        return voiceManagerData;
    }

    public static void finishRadio() {
        VoiceManagerData voiceManagerData = touchedRadio.get();
        touchedRadio.remove();
        if (voiceManagerData != null) {
            PlayerPositionTracker.readRadio(voiceManagerData);
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static void readRadio(VoiceManagerData voiceManagerData) {
        ArrayList arrayList = voiceManagerData.radioData;
        synchronized (arrayList) {
            VoiceManagerData.RadioData radioData = voiceManagerData.radioData.isEmpty() ? null : (VoiceManagerData.RadioData)voiceManagerData.radioData.getFirst();
            Object object = GATE;
            synchronized (object) {
                if (!enabled) {
                    return;
                }
                PlayerPositionTracker.observeConnection();
                short s = voiceManagerData.index;
                if (s < 0) {
                    return;
                }
                int n = PlayerPositionTracker.slot(s, radioData != null && radioData.freq == 0);
                if (n < 0) {
                    return;
                }
                if (radioData == null || radioData.freq != 0) {
                    PlayerPositionTracker.records[n] = null;
                    PlayerPositionTracker.deadlines[n] = 0L;
                    if ((flags[n] & 2) != 0) {
                        int n2 = n;
                        flags[n2] = (byte)(flags[n2] & 0xFFFFFFFD);
                        PlayerPositionTracker.changed(n);
                    }
                    return;
                }
                if (records[n] != radioData) {
                    long l;
                    PlayerPositionTracker.records[n] = radioData;
                    PlayerPositionTracker.deadlines[n] = l = System.nanoTime() + 10000000000L;
                    nextExpiry = Math.min(nextExpiry, l);
                    PlayerPositionTracker.put(n, 2, radioData.x, radioData.y);
                }
            }
        }
    }

    private static void expire() {
        long l = System.nanoTime();
        if (l < nextExpiry) {
            return;
        }
        nextExpiry = Long.MAX_VALUE;
        for (int i = 0; i < size; ++i) {
            long l2 = deadlines[i];
            if (l2 == 0L) continue;
            if (l >= l2) {
                PlayerPositionTracker.deadlines[i] = 0L;
                if ((flags[i] & 2) == 0) continue;
                int n = i;
                flags[n] = (byte)(flags[n] & 0xFFFFFFFD);
                PlayerPositionTracker.changed(i);
                continue;
            }
            nextExpiry = Math.min(nextExpiry, l2);
        }
    }

    /*
     * Exception decompiling
     */
    private static void bootstrap() {
        /*
         * This method has failed to decompile.  When submitting a bug report, please provide this stack trace, and (if you hold appropriate legal rights) the relevant class file.
         * 
         * org.benf.cfr.reader.util.ConfusedCFRException: Tried to end blocks [1[TRYBLOCK]], but top level block is 24[WHILELOOP]
         *     at org.benf.cfr.reader.bytecode.analysis.opgraph.Op04StructuredStatement.processEndingBlocks(Op04StructuredStatement.java:435)
         *     at org.benf.cfr.reader.bytecode.analysis.opgraph.Op04StructuredStatement.buildNestedBlocks(Op04StructuredStatement.java:484)
         *     at org.benf.cfr.reader.bytecode.analysis.opgraph.Op03SimpleStatement.createInitialStructuredBlock(Op03SimpleStatement.java:736)
         *     at org.benf.cfr.reader.bytecode.CodeAnalyser.getAnalysisInner(CodeAnalyser.java:850)
         *     at org.benf.cfr.reader.bytecode.CodeAnalyser.getAnalysisOrWrapFail(CodeAnalyser.java:278)
         *     at org.benf.cfr.reader.bytecode.CodeAnalyser.getAnalysis(CodeAnalyser.java:201)
         *     at org.benf.cfr.reader.entities.attributes.AttributeCode.analyse(AttributeCode.java:94)
         *     at org.benf.cfr.reader.entities.Method.analyse(Method.java:531)
         *     at org.benf.cfr.reader.entities.ClassFile.analyseMid(ClassFile.java:1055)
         *     at org.benf.cfr.reader.entities.ClassFile.analyseTop(ClassFile.java:942)
         *     at org.benf.cfr.reader.Driver.doJarVersionTypes(Driver.java:257)
         *     at org.benf.cfr.reader.Driver.doJar(Driver.java:139)
         *     at org.benf.cfr.reader.CfrDriverImpl.analyse(CfrDriverImpl.java:76)
         *     at org.benf.cfr.reader.Main.main(Main.java:54)
         */
        throw new IllegalStateException("Decompilation failed");
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static long revision() {
        boolean bl = false;
        Object object = GATE;
        synchronized (object) {
            PlayerPositionTracker.observeConnection();
            if (!enabled || connection == null) {
                return 0L;
            }
            if (failed) {
                return -1L;
            }
            if (!ready) {
                if (!queued && MainThread.isRunning()) {
                    queued = true;
                    bl = true;
                }
            } else {
                PlayerPositionTracker.expire();
                return revision;
            }
        }
        if (bl) {
            try {
                MainThread.queueInvokeOnMainThread((Runnable)BOOTSTRAP);
            }
            catch (LinkageError | RuntimeException throwable) {
                Object object2 = GATE;
                synchronized (object2) {
                    queued = false;
                    failed = true;
                }
            }
        }
        return 0L;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int changes(float[] fArray) {
        Object object = GATE;
        synchronized (object) {
            if (!ready || connection != GameClient.connection) {
                return -1;
            }
            int n = dirtyCount * 4;
            if (n > fArray.length) {
                return n;
            }
            int n2 = 0;
            for (int i = 0; i < dirtyCount; ++i) {
                int n3 = dirtySlots[i];
                int n4 = n3 * 6 + 4;
                fArray[n2++] = ids[n3];
                fArray[n2++] = coordinates[n4];
                fArray[n2++] = coordinates[n4 + 1];
                fArray[n2++] = sources[n3];
            }
            snapshotEpoch = epoch;
            snapshotRevision = revision;
            return n;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static void acknowledge(long l) {
        Object object = GATE;
        synchronized (object) {
            if (l == snapshotRevision && l == revision) {
                for (int i = 0; i < dirtyCount; ++i) {
                    int n = dirtySlots[i];
                    flags[n] = (byte)(flags[n] & 0xFFFFFFFB);
                }
                dirtyCount = 0;
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static boolean stop() {
        Object object = GATE;
        synchronized (object) {
            enabled = false;
            if (queued) {
                return false;
            }
            PlayerPositionTracker.reset();
            return true;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static /* synthetic */ void lambda$bootstrap$0(Object object, long l, Short s, Vector2 vector2) {
        if (s != null && vector2 != null) {
            Object object2 = GATE;
            synchronized (object2) {
                int n;
                if (object == connection && l == epoch && enabled && (n = PlayerPositionTracker.slot(s.shortValue(), true)) >= 0) {
                    mapIds.put(vector2, n);
                    PlayerPositionTracker.put(n, 1, vector2.x, vector2.y);
                }
            }
        }
    }

    static {
        mapIds = new IdentityHashMap();
        touchedRadio = new ThreadLocal();
        BOOTSTRAP = PlayerPositionTracker::bootstrap;
        revision = 1L;
        nextExpiry = Long.MAX_VALUE;
    }
}

