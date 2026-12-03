package pztrainer.player;

import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.Map;
import zombie.MainThread;
import zombie.core.raknet.VoiceManagerData;
import zombie.core.raknet.VoiceManagerData.RadioData;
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
   private static final IdentityHashMap<Vector2, Integer> mapIds = new IdentityHashMap<>();
   private static final ThreadLocal<VoiceManagerData> touchedRadio = new ThreadLocal<>();
   private static final Runnable BOOTSTRAP = PlayerPositionTracker::bootstrap;
   private static Object connection;
   // The tracker is read-only and feeds the existing PlayerInfo snapshot path;
   // enable it by default once the transformed GameClient class is active.
   private static boolean enabled = true;
   private static boolean ready;
   private static boolean queued;
   private static boolean failed;
   private static long revision = 1L;
   private static long epoch;
   private static long nextExpiry = Long.MAX_VALUE;
   public static volatile long snapshotRevision;
   public static volatile long snapshotEpoch;

   private PlayerPositionTracker() {
   }

   public static void enable(boolean var0) {
      synchronized (GATE) {
         enabled = var0;
         reset();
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
      epoch++;
      revision++;
   }

   private static void observeConnection() {
      if (connection != GameClient.connection) {
         reset();
      }
   }

   private static boolean valid(float var0, float var1) {
      return Float.isFinite(var0) && Float.isFinite(var1) && (var0 != 0.0F || var1 != 0.0F);
   }

   private static int slot(int var0, boolean var1) {
      if (var0 >= 0 && var0 < slotById.length) {
         int var2 = slotById[var0] - 1;
         if (var2 < 0 && var1) {
            if (size == ids.length) {
               int var3 = size * 2;
               int[] var4 = Arrays.copyOf(ids, var3);
               int[] var5 = Arrays.copyOf(dirtySlots, var3);
               float[] var6 = Arrays.copyOf(coordinates, var3 * 6);
               byte[] var7 = Arrays.copyOf(flags, var3);
               byte[] var8 = Arrays.copyOf(sources, var3);
               long[] var9 = Arrays.copyOf(deadlines, var3);
               Object[] var10 = Arrays.copyOf(records, var3);
               ids = var4;
               dirtySlots = var5;
               coordinates = var6;
               flags = var7;
               sources = var8;
               deadlines = var9;
               records = var10;
            }

            int var11 = size++;
            ids[var11] = var0;
            flags[var11] = sources[var11] = 0;
            deadlines[var11] = 0L;
            records[var11] = null;
            slotById[var0] = var11 + 1;
            return var11;
         } else {
            return var2;
         }
      } else {
         return -1;
      }
   }

   private static void changed(int var0) {
      int var1 = var0 * 6;
      int var2 = (flags[var0] & 1) != 0 ? 2 : ((flags[var0] & 2) != 0 ? 1 : 0);
      int var3 = var2 == 2 ? var1 : var1 + 2;
      float var4 = var2 == 0 ? 0.0F : coordinates[var3];
      float var5 = var2 == 0 ? 0.0F : coordinates[var3 + 1];
      if (sources[var0] != var2 || var2 != 0 && (coordinates[var1 + 4] != var4 || coordinates[var1 + 5] != var5)) {
         sources[var0] = (byte)var2;
         coordinates[var1 + 4] = var4;
         coordinates[var1 + 5] = var5;
         if ((flags[var0] & 4) == 0) {
            flags[var0] = (byte)(flags[var0] | 4);
            dirtySlots[dirtyCount++] = var0;
         }

         revision++;
      }
   }

   private static void put(int var0, int var1, float var2, float var3) {
      if (var0 >= 0) {
         if (!valid(var2, var3)) {
            if ((flags[var0] & var1) != 0) {
               flags[var0] = (byte)(flags[var0] & ~var1);
               changed(var0);
            }
         } else {
            int var4 = var0 * 6 + (var1 == 1 ? 0 : 2);
            if ((flags[var0] & var1) == 0 || coordinates[var4] != var2 || coordinates[var4 + 1] != var3) {
               coordinates[var4] = var2;
               coordinates[var4 + 1] = var3;
               flags[var0] = (byte)(flags[var0] | var1);
               changed(var0);
            }
         }
      }
   }

   public static Object getMap(Map<?, ?> var0, Object var1) {
      Object var2 = var0.get(var1);
      if (var0 == GameClient.positions && var1 instanceof Short var3 && var2 instanceof Vector2 var4) {
         synchronized (GATE) {
            if (enabled) {
               observeConnection();
               int var6 = slot(var3, true);
               if (var6 >= 0 && !mapIds.containsKey(var4)) {
                  mapIds.put(var4, var6);
               }
            }
         }
      }

      return var2;
   }

   public static <K, V> V putMap(Map<K, V> var0, K var1, V var2) {
      Object var3 = var0.put(var1, var2);
      if (var0 == GameClient.positions && var1 instanceof Short var4 && var2 instanceof Vector2 var5) {
         synchronized (GATE) {
            if (enabled) {
               observeConnection();
               if (var3 instanceof Vector2 var7 && var7 != var5) {
                  mapIds.remove(var7);
               }

               int var10 = slot(var4, true);
               if (var10 >= 0) {
                  mapIds.put(var5, var10);
                  put(var10, 1, var5.x, var5.y);
               }
            }
         }
      }

      return (V)var3;
   }

   public static Vector2 setMap(Vector2 var0, float var1, float var2) {
      var0.set(var1, var2);
      synchronized (GATE) {
         if (enabled) {
            observeConnection();
            Integer var4 = mapIds.get(var0);
            if (var4 != null) {
               put(var4, 1, var1, var2);
            }
         }

         return var0;
      }
   }

   public static Object removeMap(Map<?, ?> var0, Object var1) {
      Object var2 = var0.remove(var1);
      if (var0 == GameClient.positions && var1 instanceof Short var3) {
         synchronized (GATE) {
            if (enabled) {
               observeConnection();
               if (var2 instanceof Vector2 var5) {
                  mapIds.remove(var5);
               }

               int var8 = slot(var3, false);
               if (var8 >= 0 && (flags[var8] & 1) != 0) {
                  flags[var8] = (byte)(flags[var8] & -2);
                  changed(var8);
               }
            }
         }
      }

      return var2;
   }

   public static void clearMap(Map<?, ?> var0) {
      var0.clear();
      if (var0 == GameClient.positions) {
         synchronized (GATE) {
            if (enabled) {
               reset();
            }
         }
      }
   }

   public static VoiceManagerData radioData(short var0) {
      VoiceManagerData var1 = VoiceManagerData.get(var0);
      touchedRadio.set(var1);
      return var1;
   }

   public static void finishRadio() {
      VoiceManagerData var0 = touchedRadio.get();
      touchedRadio.remove();
      if (var0 != null) {
         readRadio(var0);
      }
   }

   private static void readRadio(VoiceManagerData var0) {
      synchronized (var0.radioData) {
         RadioData var2 = var0.radioData.isEmpty() ? null : (RadioData)var0.radioData.getFirst();
         synchronized (GATE) {
            if (!enabled) {
               return;
            }

            observeConnection();
            short var4 = var0.index;
            if (var4 < 0) {
               return;
            }

            int var5 = slot(var4, var2 != null && var2.freq == 0);
            if (var5 < 0) {
               return;
            }

            if (var2 == null || var2.freq != 0) {
               records[var5] = null;
               deadlines[var5] = 0L;
               if ((flags[var5] & 2) != 0) {
                  flags[var5] = (byte)(flags[var5] & -3);
                  changed(var5);
               }

               return;
            }

            if (records[var5] != var2) {
               records[var5] = var2;
               long var6 = System.nanoTime() + 10000000000L;
               deadlines[var5] = var6;
               nextExpiry = Math.min(nextExpiry, var6);
               put(var5, 2, var2.x, var2.y);
            }
         }
      }
   }

   private static void expire() {
      long var0 = System.nanoTime();
      if (var0 >= nextExpiry) {
         nextExpiry = Long.MAX_VALUE;

         for (int var2 = 0; var2 < size; var2++) {
            long var3 = deadlines[var2];
            if (var3 != 0L) {
               if (var0 >= var3) {
                  deadlines[var2] = 0L;
                  if ((flags[var2] & 2) != 0) {
                     flags[var2] = (byte)(flags[var2] & -3);
                     changed(var2);
                  }
               } else {
                  nextExpiry = Math.min(nextExpiry, var3);
               }
            }
         }
      }
   }

   private static void bootstrap() {
      Object var0;
      long var1;
      synchronized (GATE) {
         var0 = connection;
         var1 = epoch;
      }

      boolean var28 = false;

      try {
         if (var0 != null && var0 == GameClient.connection) {
            GameClient.positions.forEach((var3, var4) -> {
               if (var3 != null && var4 != null) {
                  synchronized (GATE) {
                     if (var0 == connection && var1 == epoch && enabled) {
                        int var6 = slot(var3, true);
                        if (var6 >= 0) {
                           mapIds.put(var4, var6);
                           put(var6, 1, var4.x, var4.y);
                        }
                     }
                  }
               }
            });

            for (VoiceManagerData var5 : VoiceManagerData.data) {
               synchronized (GATE) {
                  if (var0 != connection || var1 != epoch || !enabled) {
                     return;
                  }
               }

               if (var5 != null) {
                  readRadio(var5);
               }
            }

            var28 = true;
         }
      } catch (RuntimeException | LinkageError var26) {
      } finally {
         synchronized (GATE) {
            queued = false;
            if (var0 == connection && var1 == epoch && enabled) {
               ready = var28;
               failed = !var28;
            }
         }
      }
   }

   public static long revision() {
      boolean var0 = false;
      synchronized (GATE) {
         observeConnection();
         if (!enabled || connection == null) {
            return 0L;
         }

         if (failed) {
            return -1L;
         }

         if (ready) {
            expire();
            return revision;
         }

         if (!queued && MainThread.isRunning()) {
            queued = true;
            var0 = true;
         }
      }

      if (var0) {
         try {
            MainThread.queueInvokeOnMainThread(BOOTSTRAP);
         } catch (RuntimeException | LinkageError var5) {
            synchronized (GATE) {
               queued = false;
               failed = true;
            }
         }
      }

      return 0L;
   }

   public static int changes(float[] var0) {
      synchronized (GATE) {
         if (ready && connection == GameClient.connection) {
            int var2 = dirtyCount * 4;
            if (var2 > var0.length) {
               return var2;
            }

            int var3 = 0;

            for (int var4 = 0; var4 < dirtyCount; var4++) {
               int var5 = dirtySlots[var4];
               int var6 = var5 * 6 + 4;
               var0[var3++] = ids[var5];
               var0[var3++] = coordinates[var6];
               var0[var3++] = coordinates[var6 + 1];
               var0[var3++] = sources[var5];
            }

            snapshotEpoch = epoch;
            snapshotRevision = revision;
            return var2;
         } else {
            return -1;
         }
      }
   }

   public static void acknowledge(long var0) {
      synchronized (GATE) {
         if (var0 == snapshotRevision && var0 == revision) {
            for (int var3 = 0; var3 < dirtyCount; var3++) {
               flags[dirtySlots[var3]] = (byte)(flags[dirtySlots[var3]] & -5);
            }

            dirtyCount = 0;
         }
      }
   }

   public static boolean stop() {
      synchronized (GATE) {
         enabled = false;
         if (queued) {
            return false;
         }

         reset();
         return true;
      }
   }
}

