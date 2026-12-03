package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayList;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.TransactionManager;
import zombie.core.raknet.UdpConnection;
import zombie.core.skinnedmodel.visual.BaseVisual;
import zombie.core.skinnedmodel.visual.HumanVisual;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.iso.IsoChunk;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoMovingObject;
import zombie.iso.IsoWorld;
import zombie.iso.SpriteDetails.IsoFlagType;
import zombie.iso.areas.SafeHouse;
import zombie.iso.objects.IsoDeadBody;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.id.ObjectIDManager;
import zombie.network.packets.actions.AddCorpseToMapPacket;
import zombie.network.packets.character.RemoveCorpseFromMapPacket;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehicleManager;

public final class VehicleKeySpawn {
   public static final int ABI = 1;
   public static final int IDLE = 0;
   public static final int PENDING = 1;
   public static final int COMPLETE = 2;
   public static final int FAILED = 3;
   public static final int REJECTED = 4;
   public static final int TIMED_OUT = 5;
   public static final int INTERRUPTED = 6;
   public static final int INVALID_KEY = 7;
   private static final int CREATE = 1;
   private static final int WAIT_ID = 2;
   private static final int WAIT_TRANSFER = 3;
   private static final int REMOVE = 4;
   private static final long ID_TIMEOUT_NANOS = 15000000000L;
   private static final long TRANSFER_TIMEOUT_NANOS = 30000000000L;
   private static final long AUDIT_INTERVAL_NANOS = 10000000000L;
   private static final String MARKER = "PienZ.VehicleKeyCorpse.v1";
   private static final Object LOCK = new Object();
   private static final VarHandle BASE_VISUAL = visualField();
   private static IsoPlayer player;
   private static IsoPlayer observedPlayer;
   private static UdpConnection connection;
   private static UdpConnection observedConnection;
   private static BaseVehicle vehicle;
   private static IsoDeadBody corpse;
   private static InventoryItem key;
   private static QueuedItemTransactionPacket transaction;
   private static String lastEvidence = "";
   private static int phase;
   private static int result;
   private static long deadline;
   private static long nextAudit;
   private static boolean queued;

   private static VarHandle visualField() {
      try {
         return MethodHandles.privateLookupIn(IsoDeadBody.class, MethodHandles.lookup()).findVarHandle(IsoDeadBody.class, "baseVisual", BaseVisual.class);
      } catch (ReflectiveOperationException var1) {
         throw new ExceptionInInitializerError(var1);
      }
   }

   public static String diagnostics() {
      synchronized (LOCK) { return phase == 0 ? lastEvidence : evidence(); }
   }

   private static String evidence() {
      return "phase=" + phase + "; vehicle=" + (vehicle == null ? -1 : vehicle.getId())
         + "; keyItem=" + (key == null ? -1 : key.getID()) + "; keyId=" + (key == null ? -1 : key.getKeyId())
         + "; transaction=" + (transaction == null ? -1 : transaction.transactionId())
         + "; received=" + (key != null && player != null && player.getInventory() != null
            && player.getInventory().getItemWithID(key.getID()) != null);
   }

   public static boolean begin(IsoPlayer var0, BaseVehicle var1) {
      synchronized (LOCK) {
         if (phase == 0 && var0 != null && var1 != null && MainThread.isRunning()) {
            UdpConnection var3 = GameClient.connection;
            if (!SessionReadiness.ready(var0, var3)) {
               return false;
            }

            player = var0;
            connection = var3;
            vehicle = var1;
            result = 1;
            phase = 1;
            schedule();
            return true;
         } else {
            return false;
         }
      }
   }

   public static int poll(IsoPlayer var0) {
      synchronized (LOCK) {
         if (phase != 0 && (var0 != player || !SessionReadiness.ready(player, connection))) {
            finish(6);
         }

         if (phase != 0 || auditDue(var0)) {
            schedule();
         }

         int var2 = phase != 0 ? 1 : result;
         if (phase == 0) {
            result = 0;
         }

         return var2;
      }
   }

   public static void cancel() {
      synchronized (LOCK) {
         if (phase != 0) {
            finish(6);
         }
      }
   }

   private static boolean auditDue(IsoPlayer var0) {
      return var0 != null
         && MainThread.isRunning()
         && (var0 != observedPlayer || GameClient.connection != observedConnection || System.nanoTime() >= nextAudit);
   }

   private static void schedule() {
      if (!queued) {
         if (Thread.currentThread() == MainThread.mainThread) {
            advance();
         } else if (MainThread.isRunning()) {
            queued = true;

            try {
               MainThread.queueInvokeOnMainThread(VehicleKeySpawn::advance);
            } catch (RuntimeException | Error var1) {
               queued = false;
               finish(3);
            }
         }
      }
   }

   private static void advance() {
      synchronized (LOCK) {
         queued = false;

         try {
            if (phase != 0) {
               if (!SessionReadiness.ready(player, connection)) {
                  finish(6);
                  return;
               }

               switch (phase) {
                  case 1:
                     create();
                     break;
                  case 2:
                     awaitId();
                     break;
                  case 3:
                     awaitTransfer();
                     break;
                  case 4:
                     remove();
               }
            }

            if (phase == 0) {
               audit();
            }
         } catch (RuntimeException | Error var3) {
            var3.printStackTrace();
            finish(3);
         }
      }
   }

   private static IsoGridSquare sourceSquare() {
      IsoGridSquare var0 = player.getCurrentSquare();
      if (var0 == null) {
         return null;
      }

      int[][] var1 = new int[][]{{0, 0}, {1, 0}, {-1, 0}, {0, 1}, {0, -1}};

      for (int[] var5 : var1) {
         IsoGridSquare var6 = player.getCell().getGridSquare(var0.x + var5[0], var0.y + var5[1], var0.z);
         if (var6 != null
            && var6.getStaticMovingObjects().isEmpty()
            && !var6.getProperties().has(IsoFlagType.burntOut)
            && SafeHouse.isSafehouseAllowLoot(var6, player)) {
            return var6;
         }
      }

      return null;
   }

   private static void create() {
      if (VehicleManager.instance.getVehicleByID(vehicle.getId()) == vehicle && vehicle.getKeyId() >= 0) {
         IsoGridSquare var0 = sourceSquare();
         if (var0 != null && player.getInventory() != null) {
            InventoryItem var1 = vehicle.createVehicleKey();
            if (var1 != null && var1.getKeyId() == vehicle.getKeyId()) {
               IsoDeadBody var2 = new IsoDeadBody(IsoWorld.instance.currentCell);
               var2.setSquare(var0);
               var2.setCurrent(var0);
               var2.setX(var0.x + 0.5F);
               var2.setY(var0.y + 0.5F);
               var2.setZ(var0.z);
               var2.setNextX(var2.getX());
               var2.setNextY(var2.getY());
               BASE_VISUAL.set((IsoDeadBody)var2, (HumanVisual)(new HumanVisual(var2)));
               var2.setContainer(new ItemContainer());
               var2.getContainer().AddItem(var1);
               var2.getModData().rawset("PienZ.VehicleKeyCorpse.v1", Boolean.TRUE);
               AddCorpseToMapPacket var3 = new AddCorpseToMapPacket();
               var3.set(var0, var2);
               if (!InstantTransfers.sendPacket(connection, PacketType.AddCorpseToMap, var3, PacketType.AddCorpseToMap)) {
                  finish(3);
               } else {
                  corpse = var2;
                  key = var1;
                  var0.addCorpse(var2, true);
                  phase = 2;
                  deadline = System.nanoTime() + 15000000000L;
               }
            } else {
               finish(3);
            }
         } else {
            finish(3);
         }
      } else {
         finish(7);
      }
   }

   private static void awaitId() {
      if (corpse.getSquare() != null
         && corpse.getStaticMovingObjectIndex() == 0
         && corpse.getContainer() != null
         && corpse.getContainer().getItemWithID(key.getID()) == key) {
         if (corpse.getObjectIDAsLong() != -1L && ObjectIDManager.get(corpse.getObjectID()) == corpse) {
            ItemContainer var0 = player.getInventory();
            QueuedItemTransactionPacket var1 = QueuedItemTransactionPacket.prepareOne(player, key, corpse.getContainer(), var0);
            if (var1 == null) {
               finish(4);
               return;
            }

            TransactionManager.add(var1);
            if (!InstantTransfers.sendPacket(connection, PacketType.ItemTransaction, var1, PacketType.ItemTransaction)) {
               TransactionManager.removeItemTransaction(var1.transactionId(), false);
               finish(3);
               return;
            }

            transaction = var1;
            phase = 3;
            deadline = System.nanoTime() + 30000000000L;
         } else if (System.nanoTime() >= deadline) {
            finish(5);
         }
      } else {
         finish(3);
      }
   }

   private static void awaitTransfer() {
      ItemContainer var0 = player.getInventory();
      InventoryItem var1 = var0 == null ? null : var0.getItemWithID(key.getID());
      if (transaction.isDone() && var1 != null && var1.getKeyId() == key.getKeyId()) {
         releaseTransaction();
         phase = 4;
         deadline = System.nanoTime() + 15000000000L;
         remove();
      } else if (transaction.isRejected()) {
         finish(4);
      } else if (System.nanoTime() >= deadline) {
         finish(5);
      }
   }

   private static void remove() {
      if (corpse != null && corpse.getSquare() != null) {
         RemoveCorpseFromMapPacket var0 = new RemoveCorpseFromMapPacket();
         var0.set(corpse);
         if (!InstantTransfers.sendPacket(connection, PacketType.RemoveCorpseFromMap, var0, PacketType.RemoveCorpseFromMap)) {
            if (System.nanoTime() >= deadline) {
               finish(5);
            }
         } else {
            corpse.getSquare().removeCorpse(corpse, true);
            finish(2);
         }
      } else {
         finish(3);
      }
   }

   private static void audit() {
      IsoPlayer var0 = IsoPlayer.getInstance();
      UdpConnection var1 = GameClient.connection;
      if (SessionReadiness.ready(var0, var1)) {
         if (var0 != observedPlayer || var1 != observedConnection) {
            observedPlayer = var0;
            observedConnection = var1;
            nextAudit = 0L;
         }

         long var2 = System.nanoTime();
         if (var2 >= nextAudit) {
            nextAudit = var2 + 10000000000L;
            ArrayList<IsoDeadBody> var4 = new ArrayList<>();

            for (IsoChunkMap var8 : var0.getCell().chunkMap) {
               if (var8 != null && !var8.ignore && var8.getChunks() != null) {
                  for (IsoChunk var13 : var8.getChunks()) {
                     if (var13 != null && var13.loaded && var13.squares != null) {
                        for (IsoGridSquare[] var17 : var13.squares) {
                           if (var17 != null) {
                              for (IsoGridSquare var21 : var17) {
                                 if (var21 != null) {
                                    for (IsoMovingObject var23 : var21.getStaticMovingObjects()) {
                                       if (var23 instanceof IsoDeadBody var9
                                          && var9 != corpse
                                          && Boolean.TRUE.equals(var9.getModData().rawget("PienZ.VehicleKeyCorpse.v1"))
                                          && var9.getContainer() != null
                                          && var9.getContainer().getItems().isEmpty()
                                          && var9.getObjectIDAsLong() != -1L) {
                                          var4.add(var9);
                                       }
                                    }
                                 }
                              }
                           }
                        }
                     }
                  }
               }
            }

            for (IsoDeadBody var25 : var4) {
               if (var25.getSquare() != null) {
                  RemoveCorpseFromMapPacket var26 = new RemoveCorpseFromMapPacket();
                  var26.set(var25);
                  if (InstantTransfers.sendPacket(var1, PacketType.RemoveCorpseFromMap, var26, PacketType.RemoveCorpseFromMap)) {
                     var25.getSquare().removeCorpse(var25, true);
                  }
               }
            }
         }
      }
   }

   private static void retire(QueuedItemTransactionPacket var0, UdpConnection var1) {
      if (Thread.currentThread() == MainThread.mainThread && GameClient.connection == var1 && var0.isTerminal()) {
         TransactionManager.removeItemTransaction(var0.transactionId(), false);
      }
   }

   private static void releaseTransaction() {
      QueuedItemTransactionPacket var0 = transaction;
      UdpConnection var1 = connection;
      transaction = null;
      if (var0 != null && var1 != null) {
         if (Thread.currentThread() == MainThread.mainThread) {
            retire(var0, var1);
         } else if (MainThread.isRunning()) {
            try {
               MainThread.queueInvokeOnMainThread(() -> retire(var0, var1));
            } catch (RuntimeException | Error var3) {
               var3.printStackTrace();
            }
         }
      }
   }

   private static void finish(int var0) {
      lastEvidence = evidence() + "; terminal=" + var0;
      releaseTransaction();
      result = var0;
      phase = 0;
      player = null;
      connection = null;
      vehicle = null;
      corpse = null;
      key = null;
      deadline = 0L;
   }
}
