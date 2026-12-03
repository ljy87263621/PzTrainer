package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.IdentityHashMap;
import java.util.function.Predicate;
import zombie.characters.IsoPlayer;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.InventoryContainer;
import zombie.iso.IsoCell;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoMovingObject;
import zombie.iso.IsoObject;
import zombie.iso.areas.IsoBuilding;
import zombie.iso.objects.IsoWorldInventoryObject;
import zombie.network.fields.ContainerID;
import zombie.network.fields.ContainerID.ContainerType;
import java.util.List;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehiclePart;

final class ResolvableItemFinder {
   public static final int ABI = 1;
   private static final VarHandle CONTAINER = field("container", ItemContainer.class);
   private static final VarHandle OBJECT = field("object", IsoObject.class);
   private final ArrayDeque<ItemContainer> containers = new ArrayDeque<>();
   private final IdentityHashMap<ItemContainer, Boolean> visited = new IdentityHashMap<>();
   private final ContainerID containerId = new ContainerID();
   private Predicate<InventoryItem> eligible;
   private ItemContainer playerRoot;
   private boolean looseFloor;

   private static VarHandle field(String var0, Class<?> var1) {
      try {
         return MethodHandles.privateLookupIn(ContainerID.class, MethodHandles.lookup()).findVarHandle(ContainerID.class, var0, var1);
      } catch (ReflectiveOperationException var3) {
         throw new ExceptionInInitializerError(var3);
      }
   }

   private void clearContainerId() {
      CONTAINER.set((ContainerID)this.containerId, (Void)null);
      OBJECT.set((ContainerID)this.containerId, (Void)null);
      this.containerId.player.setPlayer(null);
      this.containerId.player.setId((short)-1);
   }

   private ItemContainer packetContainer(ItemContainer var1) {
      if (var1 == null) {
         return null;
      }

      try {
         this.containerId.set(var1);
         ContainerType var2 = this.containerId.getContainerType();
         if (var2 != ContainerType.Undefined && var2 != ContainerType.PlayerInventory) {
            this.containerId.findObject();
            return this.containerId.getContainer();
         } else {
            return null;
         }
      } catch (RuntimeException | Error var7) {
         return null;
      } finally {
         this.clearContainerId();
      }
   }

   boolean resolvable(InventoryItem var1) {
      ItemContainer var2 = var1 == null ? null : this.packetContainer(var1.getContainer());
      return var2 != null && var2.getItemWithID(var1.getID()) == var1;
   }

   private InventoryItem firstInTree(ItemContainer var1) {
      if (var1 == null) {
         return null;
      }

      this.containers.clear();
      this.containers.addFirst(var1);

      while (!this.containers.isEmpty()) {
         ItemContainer var2 = this.containers.removeFirst();
         if (this.visited.put(var2, Boolean.TRUE) == null) {
            ArrayList var3 = var2.getItems();
            if (var2 != this.playerRoot) {
               ItemContainer var4 = this.packetContainer(var2);
               if (var4 != null) {
                  int var5 = 0;

                  for (int var6 = var3.size(); var5 < var6; var5++) {
                     InventoryItem var7 = (InventoryItem)var3.get(var5);
                     if (var7 != null && this.eligible.test(var7) && var4.getItemWithID(var7.getID()) == var7) {
                        this.containers.clear();
                        return var7;
                     }
                  }
               }
            }

            for (int var9 = var3.size() - 1; var9 >= 0; var9--) {
               if (var3.get(var9) instanceof InventoryContainer var8 && var8.getInventory() != null) {
                  this.containers.addFirst(var8.getInventory());
               }
            }
         }
      }

      return null;
   }

   private InventoryItem firstOnSquare(IsoGridSquare var1) {
      if (var1 == null) {
         return null;
      }

      List var2 = var1.getObjects();
      int var3 = 0;

      for (int var4 = var2.size(); var3 < var4; var3++) {
         IsoObject var5 = (IsoObject)var2.get(var3);
         if (var5 != null) {
            int var6 = 0;

            for (int var7 = var5.getContainerCount(); var6 < var7; var6++) {
               InventoryItem var8 = this.firstInTree(var5.getContainerByIndex(var6));
               if (var8 != null) {
                  return var8;
               }
            }
         }
      }

      ArrayList var11 = var1.getStaticMovingObjects();
      int var12 = 0;

      for (int var14 = var11.size(); var12 < var14; var12++) {
         IsoMovingObject var16 = (IsoMovingObject)var11.get(var12);
         InventoryItem var18 = var16 == null ? null : this.firstInTree(var16.getContainer());
         if (var18 != null) {
            return var18;
         }
      }

      ArrayList var13 = var1.getWorldObjects();
      int var15 = 0;

      for (int var17 = var13.size(); var15 < var17; var15++) {
         IsoWorldInventoryObject var19 = (IsoWorldInventoryObject)var13.get(var15);
         InventoryItem var20 = var19 == null ? null : var19.getItem();
         if (var20 != null) {
            if (this.eligible.test(var20) && (this.resolvable(var20) || this.looseFloor && var20.getContainer() == null && var20.getWorldItem() == var19)) {
               return var20;
            }

            if (var20 instanceof InventoryContainer var9) {
               InventoryItem var10 = this.firstInTree(var9.getInventory());
               if (var10 != null) {
                  return var10;
               }
            }
         }
      }

      return null;
   }

   InventoryItem first(IsoPlayer var1) {
      return this.first(var1, true, var0 -> true, false);
   }

   InventoryItem first(IsoPlayer var1, boolean var2, Predicate<InventoryItem> var3, boolean var4) {
      this.visited.clear();
      this.containers.clear();
      this.eligible = var3;
      this.playerRoot = var1.getInventory();
      this.looseFloor = var4;

      try {
         InventoryItem var5 = this.firstInTree(this.playerRoot);
         if (var5 != null) {
            return var5;
         }

         IsoCell var6 = var1.getCell();
         if (var6 == null) {
            return null;
         }

         if (var2) {
            for (IsoMovingObject var8 : var6.getObjectList()) {
               if (var8 instanceof IsoPlayer var9 && var9 != var1) {
                  var5 = this.firstInTree(var9.getInventory());
                  if (var5 != null) {
                     return var5;
                  }
               }
            }
         }

         for (IsoBuilding var26 : var6.getBuildingList()) {
            for (ItemContainer var10 : var26.container) {
               var5 = this.firstInTree(var10);
               if (var5 != null) {
                  return var5;
               }
            }
         }

         for (BaseVehicle var27 : var6.getVehicles()) {
            if (var27 != null) {
               int var30 = 0;

               for (int var32 = var27.getPartCount(); var30 < var32; var30++) {
                  VehiclePart var11 = var27.getPartByIndex(var30);
                  var5 = var11 == null ? null : this.firstInTree(var11.getItemContainer());
                  if (var5 != null) {
                     return var5;
                  }
               }
            }
         }

         IsoChunkMap var25 = var6.getChunkMap(var1.getIndex());
         if (var25 != null && !var25.ignore) {
            int var28 = Math.clamp((int)Math.floor(var1.getZ()), -32, 31);

            for (int var31 = 0; var31 < 64; var31++) {
               int var33 = -32 + Math.floorMod(var28 + 32 + var31, 64);
               int var34 = var25.getWorldYMinTiles();

               for (int var12 = var25.getWorldYMaxTiles(); var34 < var12; var34++) {
                  int var13 = var25.getWorldXMinTiles();

                  for (int var14 = var25.getWorldXMaxTiles(); var13 < var14; var13++) {
                     var5 = this.firstOnSquare(var25.getGridSquare(var13, var34, var33));
                     if (var5 != null) {
                        return var5;
                     }
                  }
               }
            }

            return null;
         } else {
            return null;
         }
      } finally {
         this.containers.clear();
         this.visited.clear();
         this.eligible = null;
         this.playerRoot = null;
         this.looseFloor = false;
         this.clearContainerId();
      }
   }
}
