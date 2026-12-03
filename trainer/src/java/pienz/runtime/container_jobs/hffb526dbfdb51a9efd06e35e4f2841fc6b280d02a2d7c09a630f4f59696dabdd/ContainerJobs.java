package pienz.runtime.container_jobs.hffb526dbfdb51a9efd06e35e4f2841fc6b280d02a2d7c09a630f4f59696dabdd;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Arrays;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.network.ByteBufferWriter;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoCell;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoObject;
import zombie.network.GameClient;
import zombie.network.TableNetworkUtils;
import zombie.network.PacketTypes.PacketType;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.RequestItemsForContainerPacket;
import java.util.List;

public final class ContainerJobs {
   public static final int ABI = 2;
   private static final int IDLE = 0;
   private static final int SCANNING = 1;
   private static final int SENDING = 2;
   private static final int SENT = 3;
   private static final int UNAVAILABLE = 4;
   private static final int CHANGED = 5;
   private static final int BUSY = 6;
   private static final int FAILED = 7;
   private static final int LOCAL_FAILURE = 8;
   public final long[] status = new long[6];
   private final ArrayList<String[]> batchResults = new ArrayList<>();
   private int batchSequence;

   private void result(int target, String phase, int items, String outcome) {
      IsoGridSquare square = target >= 0 && target < targetCount ? targetSquares[target] : null;
      String location = square == null ? "unavailable" : square.x + "," + square.y + "," + square.z;
      if (batchResults.size() == 256) batchResults.remove(0);
      batchResults.add(new String[]{Integer.toString(++batchSequence), outcome,
         "target=" + target + "; square=" + location + "; phase=" + phase + "; items=" + items
         + "; serverAck=unavailable"});
   }

   public String[][] batchSnapshot() { return batchResults.toArray(String[][]::new); }
   private final long[][] sent = new long[3][300];
   private final int[] first = new int[3];
   private final int[] count = new int[3];
   private final ArrayList<InventoryItem> batch = new ArrayList<>(128);
   private final Object[] requestArguments = new Object[1];
   private final Object[] removeArguments = new Object[2];
   private IsoGridSquare[] targetSquares = new IsoGridSquare[64];
   private IsoObject[] targetObjects = new IsoObject[64];
   private ItemContainer[] targetContainers = new ItemContainer[64];
   private RequestItemsForContainerPacket requestPacket;
   private RemoveInventoryItemFromContainerPacket removePacket;
   private IsoPlayer player;
   private UdpConnection connection;
   private IsoCell cell;
   private float originX;
   private float originY;
   private int floor;
   private int radius;
   private int minX;
   private int maxX;
   private int maxY;
   private int x;
   private int y;
   private int targetCount;
   private int next;
   private int remaining;

   private boolean pending() {
      return this.status[1] == 1L || this.status[1] == 2L;
   }

   private void finish(int var1) {
      this.status[1] = var1;
      Arrays.fill(this.targetSquares, 0, this.targetCount, null);
      Arrays.fill(this.targetObjects, 0, this.targetCount, null);
      Arrays.fill(this.targetContainers, 0, this.targetCount, null);
      this.targetCount = this.next = 0;
      this.batch.clear();
      this.requestArguments[0] = null;
      this.removeArguments[0] = this.removeArguments[1] = null;
      this.requestPacket = null;
      this.removePacket = null;
      this.player = null;
      this.connection = null;
      this.cell = null;
   }

   public void cancel() {
      if (this.pending()) {
         this.finish(5);
      }
   }

   private static boolean connected() {
      return GameClient.instance != null && GameClient.instance.connected && GameClient.connection != null;
   }

   private static boolean coordinate(float var0) {
      return Float.isFinite(var0) && Math.floor(var0 - 16.0F) >= -2.1474836E9F && Math.floor(var0 + 16.0F) <= 2.147483647E9;
   }

   public int begin(IsoPlayer var1, int var2, int var3) {
      if (this.pending()) {
         return 6;
      }

      Arrays.fill(this.status, 0L);
      batchResults.clear();
      batchSequence = 0;
      this.status[0] = var2;
      this.status[1] = 4L;
      if (var1 != null && connected()) {
         float var4 = var1.getX();
         float var5 = var1.getY();
         float var6 = var1.getZ();
         if (coordinate(var4) && coordinate(var5) && Float.isFinite(var6) && !(Math.floor(var6) < -32.0) && !(Math.floor(var6) > 31.0)) {
            IsoCell var7 = var1.getCell();
            if (var7 == null) {
               return 4;
            }

            this.player = var1;
            this.connection = GameClient.connection;
            this.cell = var7;
            this.originX = var4;
            this.originY = var5;
            this.floor = (int)Math.floor(var6);
            this.radius = Math.clamp(var3, 1, 15);
            this.minX = (int)Math.floor(var4 - this.radius);
            this.maxX = (int)Math.floor(var4 + this.radius);
            this.maxY = (int)Math.floor(var5 + this.radius);
            this.x = this.minX;
            this.y = (int)Math.floor(var5 - this.radius);
            this.next = 0;
            this.remaining = -1;
            this.targetCount = 0;
            this.status[1] = 1L;
            return 1;
         } else {
            return 4;
         }
      } else {
         return 4;
      }
   }

   private boolean allows(int var1, long var2) {
      while (this.count[var1] > 0 && var2 - this.sent[var1][this.first[var1]] >= 1001000000L) {
         this.first[var1] = (this.first[var1] + 1) % 300;
         this.count[var1]--;
      }

      return this.count[var1] < 300;
   }

   private void record(int var1) {
      this.sent[var1][(this.first[var1] + this.count[var1]++) % 300] = System.nanoTime();
   }

   private void send(INetworkPacket var1, PacketType var2, int var3) {
      try {
         if (this.connection.isLimitExceeded(var2)) {
            throw new IllegalStateException("Container packet rate limit");
         }

         ByteBufferWriter var4 = this.connection.startPacket();

         try {
            var2.doPacket(var4);
            var1.write(var4);
            this.connection.endPacket(var2.packetPriority, 3, (byte)0);
         } catch (RuntimeException | Error var9) {
            this.connection.cancelPacket();
            throw var9;
         }
      } finally {
         this.record(var3);
      }
   }

   private void clearExplore(IsoGridSquare var1, long var2) {
      try {
         if (this.connection.isLimitExceeded(PacketType.ClientCommand)) {
            throw new IllegalStateException("Container command rate limit");
         }

         KahluaTable var4 = LuaManager.platform.newTable();
         var4.rawset("x", (double)var1.x);
         var4.rawset("y", (double)var1.y);
         var4.rawset("z", (double)this.floor);
         var4.rawset("index", (double)(var2 >>> 32));
         var4.rawset("containerIndex", (double)((int)var2));
         ByteBufferWriter var5 = this.connection.startPacket();

         try {
            PacketType.ClientCommand.doPacket(var5);
            var5.putByte((byte)this.player.getIndex());
            var5.putUTF("object");
            var5.putUTF("clearContainerExplore");
            var5.putBoolean(true);
            TableNetworkUtils.save(var4, var5);
            this.connection.endPacket(PacketType.ClientCommand.packetPriority, 3, (byte)0);
         } catch (IOException | RuntimeException | Error var10) {
            this.connection.cancelPacket();
            throw new IllegalStateException("Container clear command failed", var10);
         }
      } finally {
         this.record(0);
      }
   }

   private void addTarget(IsoGridSquare var1, IsoObject var2, ItemContainer var3) {
      if (this.targetCount == this.targetSquares.length) {
         int var4 = Math.multiplyExact(this.targetCount, 2);
         this.targetSquares = Arrays.copyOf(this.targetSquares, var4);
         this.targetObjects = Arrays.copyOf(this.targetObjects, var4);
         this.targetContainers = Arrays.copyOf(this.targetContainers, var4);
      }

      this.targetSquares[this.targetCount] = var1;
      this.targetObjects[this.targetCount] = var2;
      this.targetContainers[this.targetCount] = var3;
      this.targetCount++;
      this.status[2]++;
   }

   private void clearTarget(int var1) {
      this.targetSquares[var1] = null;
      this.targetObjects[var1] = null;
      this.targetContainers[var1] = null;
   }

   private void scan() {
      int var1 = this.x;
      int var2 = this.y;
      if (++this.x > this.maxX) {
         this.x = this.minX;
         this.y++;
      }

      double var3 = var1 + 0.5 - this.originX;
      double var5 = var2 + 0.5 - this.originY;
      if (!(var3 * var3 + var5 * var5 > this.radius * this.radius)) {
         IsoGridSquare var7 = this.cell.getGridSquare(var1, var2, this.floor);
         if (var7 != null) {
            List var8 = var7.getObjects();
            int var9 = 0;

            for (int var10 = var8.size(); var9 < var10; var9++) {
               IsoObject var11 = (IsoObject)var8.get(var9);
               if (var11 != null) {
                  int var12 = var11.getContainerCount();
                  if (var12 < 0) {
                     throw new IllegalStateException("Containers: invalid count");
                  }

                  for (int var13 = 0; var13 < var12; var13++) {
                     ItemContainer var14 = var11.getContainerByIndex(var13);
                     if (var14 != null) {
                        this.addTarget(var7, var11, var14);
                     }
                  }
               }
            }
         }
      }
   }

   private long resolve(int var1) {
      IsoGridSquare var2 = this.targetSquares[var1];
      IsoObject var3 = this.targetObjects[var1];
      ItemContainer var4 = this.targetContainers[var1];
      if (this.cell.getGridSquare(var2.x, var2.y, this.floor) == var2 && var3.getSquare() == var2) {
         int var5 = var3.getObjectIndex();
         if (var5 >= 0 && var5 <= 32767) {
            List var6 = var2.getObjects();
            if (var5 < var6.size() && var6.get(var5) == var3 && var4.getParent() == var3) {
               int var7 = var3.getContainerIndex(var4);
               return var7 >= 0 && var7 <= 32767 && var3.getContainerByIndex(var7) == var4 ? (long)var5 << 32 | var7 : -1L;
            } else {
               return -1L;
            }
         } else {
            return -1L;
         }
      } else {
         return -1L;
      }
   }

   private void reroll(int var1, long var2) {
      ItemContainer var4 = this.targetContainers[var1];
      this.clearExplore(this.targetSquares[var1], var2);

      try {
         var4.setExplored(false);
      } catch (RuntimeException | Error var10) {
         this.finish(8);
         throw var10;
      }

      if (this.requestPacket == null) {
         this.requestPacket = new RequestItemsForContainerPacket();
      }

      this.requestArguments[0] = var4;

      try {
         this.requestPacket.setData(this.requestArguments);
      } finally {
         this.requestArguments[0] = null;
      }

      this.send(this.requestPacket, PacketType.RequestItemsForContainer, 1);
      result(var1, "reroll", 0, "sent");
   }

   private boolean removeBatch(int var1, boolean var2) {
      ItemContainer var3 = this.targetContainers[var1];
      ArrayList var4 = var3.getItems();
      int var5 = var4.size();
      if (this.remaining < 0) {
         this.remaining = var5;
      }

      int var6 = Math.min(Math.min(var5, this.remaining), 128);
      if (var6 == 0) {
         this.remaining = 0;
         return true;
      }

      this.batch.clear();

      for (int var7 = 0; var7 < var6; var7++) {
         this.batch.add((InventoryItem)var4.get(var7));
      }

      if (this.removePacket == null) {
         this.removePacket = new RemoveInventoryItemFromContainerPacket();
      }

      this.removeArguments[0] = var3;
      this.removeArguments[1] = this.batch;

      try {
         this.removePacket.setData(this.removeArguments);
      } finally {
         this.removeArguments[0] = this.removeArguments[1] = null;
      }

      this.send(this.removePacket, PacketType.RemoveInventoryItemFromContainer, 2);
      result(var1, "remove", var6, "sent");
      if (var2) {
         this.status[5] = this.status[5] + var6;
      }

      try {
         this.removePacket.processClient(null);
      } catch (RuntimeException | Error var11) {
         result(var1, "remove", var6, "local_apply_failed");
         this.finish(8);
         throw var11;
      }

      this.remaining -= var6;
      this.batch.clear();
      return this.remaining == 0;
   }

   public void update(IsoPlayer var1) {
      if (this.pending()) {
         try {
            if (var1 == this.player && connected() && GameClient.connection == this.connection && var1.getCell() == this.cell) {
               float var2 = var1.getX();
               float var3 = var1.getY();
               float var4 = var1.getZ();
               if (coordinate(var2) && coordinate(var3) && Float.isFinite(var4) && Math.floor(var4) == this.floor) {
                  long var5 = System.nanoTime() + 2000000L;
                  if (this.status[1] == 1L) {
                     for (int var7 = 0; var7 < 128 && this.y <= this.maxY && System.nanoTime() < var5; var7++) {
                        this.scan();
                     }

                     if (this.y <= this.maxY) {
                        return;
                     }

                     this.status[1] = 2L;
                  }

                  for (int var13 = 0; var13 < 8 && this.next < this.targetCount && System.nanoTime() < var5; var13++) {
                     long var8 = System.nanoTime();
                     long var10 = this.resolve(this.next);
                     if (var10 < 0L) {
                        result(this.next, "resolve", 0, "stale_target");
                        this.status[4]++;
                        this.clearTarget(this.next++);
                        this.remaining = -1;
                     } else {
                        if (this.status[0] == 0L) {
                           if (this.remaining != 0) {
                              if (!this.allows(2, var8)) {
                                 break;
                              }

                              if (!this.removeBatch(this.next, false)) {
                                 continue;
                              }

                              var8 = System.nanoTime();
                           }

                           if (!this.allows(0, var8) || !this.allows(1, var8)) {
                              break;
                           }

                           this.reroll(this.next, var10);
                        } else {
                           if (!this.allows(2, var8)) {
                              break;
                           }

                           if (!this.removeBatch(this.next, true)) {
                              continue;
                           }
                        }

                        this.status[3]++;
                        this.clearTarget(this.next++);
                        this.remaining = -1;
                     }
                  }

                  if (this.next == this.targetCount) {
                     this.finish(3);
                  }
               } else {
                  this.finish(5);
               }
            } else {
               this.finish(5);
            }
         } catch (RuntimeException | Error var12) {
            result(this.next, "send", 0, "failed");
            if (this.status[1] != 8L) {
               this.finish(7);
            }

            throw var12;
         }
      }
   }
}
