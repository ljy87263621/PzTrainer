package pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70;

import java.io.IOException;
import java.nio.BufferOverflowException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.IdentityHashMap;
import se.krka.kahlua.vm.KahluaTable;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.debug.DebugType;
import zombie.entity.components.fluids.Fluid;
import zombie.entity.components.fluids.FluidContainer;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.HandWeapon;
import zombie.inventory.types.InventoryContainer;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;

public final class InventoryFeatures {
   public static final int ABI = 10;
   private static final long SECOND = 1000000000L;
   private static final int SUCCESS = 1;
   private static final int HAS_STATE = 2;
   private static final int PENDING = 4;
   private final Object gate = new Object();
   private final Runnable update = this::updateOnMainThread;
   private IsoPlayer desiredPlayer;
   private UdpConnection desiredConnection;
   private int ammoFlags;
   private int repairFlags;
   private boolean queued;
   private boolean ammoFailed;
   private boolean repairFailed;
   private boolean hookRetained;
   private long settledGeneration;
   private long nextAmmo;
   private long nextRepair;
   private volatile long generation;
   private IsoPlayer player;
   private IsoPlayer sessionPlayer;
   private UdpConnection connection;
   private UdpConnection sessionConnection;
   private ItemContainer inventory;
   private int visited;
   private int appliedAmmo;
   private int appliedRepair;
   private boolean ammoReported;
   private boolean repairReported;
   private long batchGeneration;
   private long magazineTime;
   private long jamTime;
   private long repairTime;
   private final InventoryPackets packets = new InventoryPackets();
   private ByteBuffer refillSnapshot;

   private int status(int var1) {
      boolean var2 = var1 == 0 ? this.ammoFailed : this.repairFailed;
      boolean var3 = this.queued || this.settledGeneration != this.generation;
      boolean var4 = (var1 == 0 ? this.ammoFlags != 0 || this.hookRetained : this.repairFlags != 0) || var3;
      return (var2 ? 0 : 1) | (var4 ? 2 : 0) | (var3 ? 4 : 0);
   }

   public int request(IsoPlayer var1, int var2, int var3) {
      if ((var2 == 0 || var2 == 2) && var3 >= 0 && (var3 & ~(var2 == 0 ? 3 : 1)) == 0) {
         boolean var4 = false;
         synchronized (this.gate) {
            int var6 = var2 == 0 ? this.ammoFlags : this.repairFlags;
            if (var1 == null) {
               var3 = 0;
            }

            if (var2 == 0) {
               this.ammoFlags = var3;
            } else {
               this.repairFlags = var3;
            }

            IsoPlayer var7 = this.ammoFlags == 0 && this.repairFlags == 0 ? null : (var3 != 0 ? var1 : this.desiredPlayer);
            UdpConnection var8 = var7 == null ? null : GameClient.connection;
            if (var6 != var3 || this.desiredPlayer != var7 || this.desiredConnection != var8) {
               this.desiredPlayer = var7;
               this.desiredConnection = var8;
               this.generation++;
               if (var2 == 0) {
                  this.ammoFailed = false;
               } else {
                  this.repairFailed = false;
               }
            }

            long var9 = System.nanoTime();
            if (!this.queued
               && MainThread.isRunning()
               && (
                  this.settledGeneration != this.generation
                     || this.ammoFlags != 0 && var9 >= this.nextAmmo
                     || this.repairFlags != 0 && var9 >= this.nextRepair
                     || this.hookRetained && this.ammoFlags == 0 && var9 >= this.nextAmmo
               )) {
               this.queued = true;
               var4 = true;
            }
         }

         if (var4) {
            try {
               MainThread.queueInvokeOnMainThread(this.update);
            } catch (RuntimeException | Error var16) {
               synchronized (this.gate) {
                  this.queued = false;
                  if (var2 == 0) {
                     this.ammoFailed = true;
                  } else {
                     this.repairFailed = true;
                  }
               }

               throw var16;
            }
         }

         synchronized (this.gate) {
            return this.status(var2);
         }
      } else {
         throw new IllegalArgumentException("Inventory: invalid request");
      }
   }

   private void updateOnMainThread() {
      int var1;
      int var2;
      boolean var3;
      boolean var4;
      synchronized (this.gate) {
         if (Thread.currentThread() != MainThread.mainThread) {
            this.queued = false;
            return;
         }

         this.batchGeneration = this.generation;
         this.player = this.desiredPlayer;
         this.connection = this.desiredConnection;
         var1 = this.ammoFlags;
         var2 = this.repairFlags;
         var3 = this.ammoFailed;
         var4 = this.repairFailed;
      }

      Throwable var38 = null;
      Throwable var6 = null;

      try {
         InventoryPackets.requireGameThread();
         if (this.sessionPlayer != this.player || this.sessionConnection != this.connection) {
            UnlimitedAmmoDirect.request(null, false);
            this.packets.release();
            this.sessionPlayer = this.player;
            this.sessionConnection = this.connection;
            this.magazineTime = this.jamTime = this.repairTime = 0L;
         }

         boolean var7 = this.current();
         UnlimitedAmmoDirect.request(var7 ? this.player : null, var7 && (var1 & 1) != 0);
         if (((this.appliedAmmo ^ var1) & 1) != 0) {
            this.magazineTime = 0L;
         }

         if (((this.appliedAmmo ^ var1) & 2) != 0) {
            this.jamTime = 0L;
         }

         if (this.appliedRepair != var2) {
            this.repairTime = 0L;
         }

         this.appliedAmmo = var1;
         this.appliedRepair = var2;
         if ((var1 & 1) == 0 || !var7) {
            this.magazineTime = 0L;
         }

         if ((var1 & 2) == 0 || !var7) {
            this.jamTime = 0L;
         }

         if (var2 == 0 || !var7) {
            this.repairTime = 0L;
         }

         if (var1 == 0 || !var7) {
            var3 = false;
         }

         if (var2 == 0 || !var7) {
            var4 = false;
         }

         if (var7) {
            this.inventory = this.player.getInventory();
            if ((var1 & 2) != 0 && due(this.jamTime, 100000000L)) {
               var3 = false;
               this.jamTime = System.nanoTime();

               try {
                  this.jams();
               } catch (RuntimeException | Error var34) {
                  if (this.current()) {
                     var3 = true;
                     var38 = var34;
                  }
               }
            }

            if ((var1 & 1) != 0 && due(this.magazineTime, 1000000000L) && this.current()) {
               var3 = var38 != null;
               this.magazineTime = System.nanoTime();
               this.visited = 0;

               try {
                  this.traverse(this.inventory, 0, false);
               } catch (RuntimeException | Error var33) {
                  if (this.current()) {
                     var3 = true;
                     var38 = var33;
                  }
               }
            }

            if (var2 != 0 && due(this.repairTime, 1000000000L) && this.current()) {
               var4 = false;
               this.repairTime = System.nanoTime();
               this.visited = 0;

               try {
                  this.traverse(this.inventory, 0, true);
               } catch (RuntimeException | Error var32) {
                  if (this.current()) {
                     var4 = true;
                     var6 = var32;
                     return;
                  }
               }

               return;
            }

            return;
         }
      } catch (RuntimeException | Error var35) {
         var4 = true;
         var3 = true;
         var6 = var35;
         var38 = var35;
         return;
      } finally {
         this.player = null;
         this.connection = null;
         this.inventory = null;
         boolean var16 = !UnlimitedAmmoDirect.drained();
         synchronized (this.gate) {
            this.hookRetained = var16;
            if (this.batchGeneration == this.generation) {
               this.ammoFailed = var3;
               this.repairFailed = var4;
               this.settledGeneration = this.batchGeneration;
            }

            long var18 = System.nanoTime();
            this.nextAmmo = Long.MAX_VALUE;
            if ((var1 & 1) != 0) {
               this.nextAmmo = this.magazineTime == 0L ? var18 + 1000000000L : this.magazineTime + 1000000000L;
            }

            if ((var1 & 2) != 0) {
               this.nextAmmo = Math.min(this.nextAmmo, this.jamTime == 0L ? var18 + 100000000L : this.jamTime + 100000000L);
            }

            if (var1 == 0 && var16) {
               this.nextAmmo = var18 + 100000000L;
            }

            this.nextRepair = this.repairTime == 0L ? var18 + 1000000000L : this.repairTime + 1000000000L;
            if (this.ammoFlags == 0 && this.repairFlags == 0 && !var16) {
               this.sessionPlayer = null;
               this.sessionConnection = null;
               this.packets.release();
            }

            this.queued = false;
         }

         if (var38 != null && !this.ammoReported) {
            DebugType.General.error("[PienZ] Inventory: ammo update failed: " + var38);
         }

         if (var6 != null && !this.repairReported) {
            DebugType.General.error("[PienZ] Inventory: repair update failed: " + var6);
         }

         this.ammoReported = var3;
         this.repairReported = var4;
      }
   }

   private static boolean due(long var0, long var2) {
      return var0 == 0L || System.nanoTime() - var0 >= var2;
   }

   private static boolean ready(IsoPlayer var0, UdpConnection var1) {
      return GameWindow.isIngameState()
         && !GameWindow.serverDisconnected
         && UnlimitedAmmoDirect.connected(var1)
         && GameClient.instance.playerConnectSent
         && var0 != null
         && var0 == IsoPlayer.getInstance()
         && !var0.isDead()
         && var0.getOnlineID() != -1
         && var0.getCurrentSquare() != null;
   }

   private boolean current() {
      return this.generation == this.batchGeneration
         && ready(this.player, this.connection)
         && (this.inventory == null || this.player.getInventory() == this.inventory);
   }

   private void validate(InventoryItem var1) {
      if (!this.current()) {
         throw new IllegalStateException("Inventory: obsolete batch");
      }

      InventoryPackets.validate(this.connection, var1);
      if (var1.getContainer().getOutermostContainer() != this.inventory) {
         throw new IllegalStateException("Inventory: replaced owner");
      }
   }

   private void send(PacketType var1, InventoryItem var2, PacketType var3) {
      if (!this.current()) {
         throw new IllegalStateException("Inventory: obsolete batch");
      }

      this.packets.send(this.connection, var1, var1 == PacketType.ItemStats ? var2.getContainer() : this.player, var2, var3);
   }

   private void jam(HandWeapon var1) {
      boolean var2 = var1.isJammed();
      if (var2) {
         this.validate(var1);
         var1.setJammed(false);

         try {
            this.send(PacketType.SyncHandWeaponFields, var1, PacketType.PlayerHitObject);
         } catch (RuntimeException | Error var4) {
            var1.setJammed(var2);
            throw var4;
         }
      }
   }

   private void jams() {
      if (this.current()) {
         InventoryItem var1 = this.player.getPrimaryHandItem();
         InventoryItem var2 = this.player.getSecondaryHandItem();
         if (var1 instanceof HandWeapon var3) {
            this.jam(var3);
         }

         if (var2 != var1 && var2 instanceof HandWeapon var4 && this.current()) {
            this.jam(var4);
         }
      }
   }

   private void traverse(ItemContainer var1, int var2, boolean var3) {
      if (var1 != null && this.current()) {
         ArrayList var4 = var1.getItems();
         if (var4 != null) {
            int var5 = var4.size();
            if (var2 <= 16 && var5 <= 4096) {
               for (int var6 = 0; var6 < var5; var6++) {
                  if (!this.current()) {
                     return;
                  }

                  InventoryItem var7 = (InventoryItem)var4.get(var6);
                  if (var7 != null && var7.getContainer() == var1) {
                     if (++this.visited > 4096) {
                        throw new IllegalStateException("Inventory: item limit exceeded");
                     }

                     if (var3) {
                        this.repair(var7);
                     } else {
                        this.fillMagazine(var7);
                     }

                     if (var7 instanceof InventoryContainer var8) {
                        this.traverse(var8.getInventory(), var2 + 1, var3);
                     }
                  }
               }
            } else {
               throw new IllegalStateException("Inventory: traversal limit exceeded");
            }
         }
      }
   }

   private void fillMagazine(InventoryItem var1) {
      if (!(var1 instanceof HandWeapon) && var1.getAmmoType() != null) {
         int var2 = var1.getMaxAmmo();
         int var3 = var1.getCurrentAmmoCount();
         if (var2 > 0 && var3 >= 0 && var3 < var2) {
            this.validate(var1);
            var1.setCurrentAmmoCount(var2);

            try {
               this.send(PacketType.SyncItemFields, var1, PacketType.NetTimedAction);
            } catch (RuntimeException | Error var5) {
               var1.setCurrentAmmoCount(var3);
               throw var5;
            }
         }
      }
   }

   private void repair(InventoryItem var1) {
      int var2 = var1.getConditionMax();
      int var3 = var1.getCondition();
      if (var2 > 0 && var3 < var2) {
         this.validate(var1);
         var1.setConditionNoSound(var2);

         try {
            PacketType var4 = var1 instanceof HandWeapon ? PacketType.ItemStats : PacketType.SyncItemFields;
            this.send(var4, var1, var4);
         } catch (RuntimeException | Error var5) {
            var1.setConditionNoSound(var3);
            throw var5;
         }
      }
   }

   private static boolean selectionReady(int var0, IsoPlayer var1, UdpConnection var2) {
      return GameWindow.isIngameState()
         && !GameWindow.serverDisconnected
         && UnlimitedAmmoDirect.connected(var2)
         && GameClient.instance.playerConnectSent
         && var1 != null
         && var1 == IsoPlayer.getPlayer(var0)
         && var1.isLocalPlayer()
         && !var1.isDead()
         && var1.getOnlineID() != -1
         && var1.getCurrentSquare() != null;
   }

   private static ArrayList<InventoryItem> selectedItems(KahluaTable var0) {
      if (var0 == null) {
         return null;
      }

      int var1 = var0.len();
      if (var1 > 0 && var1 <= 4096) {
         ArrayList var2 = new ArrayList(var1);
         IdentityHashMap var3 = new IdentityHashMap();

         for (int var5 = 1; var5 <= var1; var5++) {
            if (var0.rawget(var5) instanceof InventoryItem var4 && var3.put(var4, Boolean.TRUE) == null) {
               var2.add(var4);
            }
         }

         return var2;
      } else {
         return null;
      }
   }

   private static boolean sameContainer(InventoryItem var0, IsoPlayer var1, ItemContainer var2, FluidContainer var3) {
      if (var2 != null
         && var3 != null
         && var0.getContainer() == var2
         && var0.getFluidContainer() == var3
         && var3.getOwner() == var0
         && var2.getItemWithID(var0.getID()) == var0
         && var2.getSquare() != null) {
         ItemContainer var4 = var2.getOutermostContainer();
         return var4 != null && !(var4.getParent() instanceof IsoPlayer var5 && var5 != var1);
      } else {
         return false;
      }
   }

   private static FluidContainer refillable(InventoryItem var0, IsoPlayer var1) {
      FluidContainer var2 = var0.getFluidContainer();
      if (!sameContainer(var0, var1, var0.getContainer(), var2)) {
         return null;
      }

      float var3 = var2.getCapacity();
      float var4 = var2.getAmount();
      return Float.isFinite(var3)
            && var3 > 0.0F
            && Float.isFinite(var4)
            && var4 >= 0.0F
            && var4 <= var3
            && !var2.isFull()
            && !var2.isInputLocked()
            && var2.canPlayerEmpty()
         ? var2
         : null;
   }

   private static boolean accepts(FluidContainer var0, Fluid var1) {
      return (var0.getWhitelist() == null || var0.getWhitelist().allows(var1)) && (var0.getBlacklist() == null || var0.getBlacklist().allows(var1));
   }

   private static boolean registered(Fluid var0) {
      return var0 != null && Fluid.FluidsInitialized() && Fluid.Get(var0.getFluidTypeString()) == var0 && Fluid.getAllFluids().contains(var0);
   }

   private static ArrayList<Fluid> refillRegistry() {
      if (!Fluid.FluidsInitialized()) {
         return null;
      }

      ArrayList var0 = new ArrayList();
      HashSet var1 = new HashSet();

      for (Fluid var3 : Fluid.getAllFluids()) {
         String var4 = var3.getFluidTypeString();
         if (var4 != null && !var4.isEmpty() && Fluid.Get(var4) == var3 && var1.add(var4)) {
            var0.add(var3);
         }
      }

      return var0;
   }

   public static boolean canRefill(int var0, KahluaTable var1) {
      InventoryPackets.requireGameThread();
      IsoPlayer var2 = IsoPlayer.getPlayer(var0);
      UdpConnection var3 = GameClient.connection;
      if (selectionReady(var0, var2, var3) && var1 != null && Fluid.FluidsInitialized()) {
         int var4 = var1.len();
         if (var4 > 0 && var4 <= 4096) {
            for (int var5 = 1; var5 <= var4; var5++) {
               if (!selectionReady(var0, var2, var3)) {
                  return false;
               }

               if (var1.rawget(var5) instanceof InventoryItem var6) {
                  FluidContainer var11 = refillable(var6, var2);
                  if (var11 != null) {
                     for (Fluid var9 : Fluid.getAllFluids()) {
                        String var10 = var9.getFluidTypeString();
                        if (var10 != null && !var10.isEmpty() && Fluid.Get(var10) == var9 && accepts(var11, var9)) {
                           return true;
                        }
                     }
                  }
               }
            }

            return false;
         } else {
            return false;
         }
      } else {
         return false;
      }
   }

   public static String[][] refillChoices(int var0, KahluaTable var1) {
      InventoryPackets.requireGameThread();
      IsoPlayer var2 = IsoPlayer.getPlayer(var0);
      UdpConnection var3 = GameClient.connection;
      if (!selectionReady(var0, var2, var3)) {
         return null;
      }

      ArrayList<InventoryItem> var4 = selectedItems(var1);
      ArrayList var5 = refillRegistry();
      if (var4 != null && var5 != null) {
         boolean[] var6 = new boolean[var5.size()];
         boolean var7 = false;
         boolean var8 = false;

         for (InventoryItem var10 : var4) {
            if (!selectionReady(var0, var2, var3)) {
               return null;
            }

            FluidContainer var11 = refillable(var10, var2);
            if (var11 != null) {
               int var12 = 0;

               for (int var13 = 0; var13 < var5.size(); var13++) {
                  if (accepts(var11, (Fluid)var5.get(var13))) {
                     var6[var13] = true;
                     var12++;
                  }
               }

               var7 |= var12 == 1;
               var8 |= var12 > 1;
            }
         }

         if (!var8) {
            return var7 ? new String[0][] : null;
         }

         HashMap<String, Integer> var15 = new HashMap<>();
         if (var7) {
            var15.put("Automatic", 1);
         }

         for (int var16 = 0; var16 < var5.size(); var16++) {
            if (var6[var16]) {
               var15.merge(((Fluid)var5.get(var16)).getDisplayName(), 1, Integer::sum);
            }
         }

         ArrayList<String[]> var17 = new ArrayList<>();
         if (var7) {
            var17.add(new String[]{null, "Automatic"});
         }

         for (int var18 = 0; var18 < var5.size(); var18++) {
            if (var6[var18]) {
               Fluid var19 = (Fluid)var5.get(var18);
               String var20 = var19.getFluidTypeString();
               String var14 = var19.getDisplayName();
               var17.add(new String[]{var20, var15.get(var14) > 1 ? var14 + " [" + var20 + "]" : var14});
            }
         }

         return var17.toArray(new String[var17.size()][]);
      } else {
         return null;
      }
   }

   private static Fluid automaticFluid(FluidContainer var0, ArrayList<Fluid> var1) {
      Fluid var2 = null;

      for (Fluid var4 : var1) {
         if (Fluid.Get(var4.getFluidTypeString()) == var4 && accepts(var0, var4)) {
            if (var2 != null) {
               return null;
            }

            var2 = var4;
         }
      }

      return var2;
   }

   private ByteBuffer snapshot(FluidContainer var1) throws IOException {
      if (this.refillSnapshot == null) {
         this.refillSnapshot = ByteBuffer.allocate(1024);
      }

      while (true) {
         this.refillSnapshot.clear();

         try {
            var1.save(this.refillSnapshot);
            this.refillSnapshot.flip();
            return this.refillSnapshot;
         } catch (BufferOverflowException var3) {
            this.refillSnapshot = ByteBuffer.allocate(Math.multiplyExact(this.refillSnapshot.capacity(), 2));
         }
      }
   }

   private boolean refillFluidContainer(int var1, IsoPlayer var2, UdpConnection var3, InventoryItem var4, FluidContainer var5, Fluid var6) throws IOException {
      ItemContainer var7 = var4.getContainer();
      float var8 = var5.getCapacity();
      if (selectionReady(var1, var2, var3) && refillable(var4, var2) == var5 && registered(var6) && accepts(var5, var6)) {
         ByteBuffer var9 = this.snapshot(var5);
         boolean var10 = var5.getWhitelist() != null && var5.getWhitelist().isSealed();
         boolean var11 = var5.getBlacklist() != null && var5.getBlacklist().isSealed();

         try {
            var5.Empty();
            if (!var5.canAddFluid(var6)) {
               throw new IllegalStateException("Refill: liquid no longer accepted");
            } else {
               var5.addFluid(var6, var8);
               if (!var5.isFull() || var5.isMixture() || !var5.isPrimaryFluid(var6)) {
                  throw new IllegalStateException("Refill: incomplete replacement");
               } else if (selectionReady(var1, var2, var3)
                  && sameContainer(var4, var2, var7, var5)
                  && var5.getCapacity() == var8
                  && !var5.isInputLocked()
                  && var5.canPlayerEmpty()
                  && registered(var6)
                  && accepts(var5, var6)) {
                  this.packets.send(var3, PacketType.ItemStats, var7, var4, PacketType.ItemStats);
                  return true;
               } else {
                  throw new IllegalStateException("Refill: stale container or session");
               }
            }
         } catch (RuntimeException | Error var15) {
            try {
               var5.load(var9, IsoWorld.getWorldVersion());
               if (var10 && var5.getWhitelist() != null) {
                  var5.getWhitelist().seal();
               }

               if (var11 && var5.getBlacklist() != null) {
                  var5.getBlacklist().seal();
               }
            } catch (IOException | RuntimeException | Error var14) {
               var15.addSuppressed(var14);
            }

            throw var15;
         }
      } else {
         return false;
      }
   }

   public static int refill(int var0, KahluaTable var1, String var2) {
      InventoryPackets.requireGameThread();
      IsoPlayer var3 = IsoPlayer.getPlayer(var0);
      UdpConnection var4 = GameClient.connection;
      if (!selectionReady(var0, var3, var4)) {
         return -1;
      }

      ArrayList<InventoryItem> var5 = selectedItems(var1);
      if (var5 != null && Fluid.FluidsInitialized()) {
         ArrayList var6 = var2 == null ? refillRegistry() : null;
         Fluid var7 = var2 == null ? null : Fluid.Get(var2);
         if (var2 == null ? var6 != null : registered(var7)) {
            InventoryFeatures var8 = new InventoryFeatures();
            int var9 = 0;

            try {
               for (InventoryItem var11 : var5) {
                  if (!selectionReady(var0, var3, var4)) {
                     break;
                  }

                  FluidContainer var12 = refillable(var11, var3);
                  if (var12 != null) {
                     Fluid var13 = var2 == null ? automaticFluid(var12, var6) : var7;
                     if (var13 != null && var8.refillFluidContainer(var0, var3, var4, var11, var12, var13)) {
                        var9++;
                     }
                  }
               }
            } catch (IOException | RuntimeException | Error var17) {
               if (selectionReady(var0, var3, var4)) {
                  DebugType.General.error("[PienZ] Refill: sync failed: " + var17);
               }
            } finally {
               var8.packets.release();
            }

            return var9;
         } else {
            return 0;
         }
      } else {
         return 0;
      }
   }
}
