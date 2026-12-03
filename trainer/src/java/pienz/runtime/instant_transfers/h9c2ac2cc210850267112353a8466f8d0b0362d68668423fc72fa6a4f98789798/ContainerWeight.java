package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.io.InputStream;
import java.io.OutputStream;
import java.nio.file.AtomicMoveNotSupportedException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.LinkedHashMap;
import java.util.Properties;
import java.util.UUID;
import java.util.Map.Entry;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import se.krka.kahlua.vm.KahluaTable;
import zombie.MainThread;
import zombie.ZomboidFileSystem;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.TransactionManager;
import zombie.core.Translator;
import zombie.core.raknet.UdpConnection;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.Food;
import zombie.inventory.types.InventoryContainer;
import zombie.iso.IsoChunk;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoObject;
import zombie.iso.objects.IsoDeadBody;
import zombie.iso.objects.IsoWorldInventoryObject;
import zombie.network.GameClient;
import zombie.network.PacketTypes.PacketType;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.ItemStatsPacket;
import zombie.network.packets.ObjectModDataPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.SyncItemFieldsPacket;
import zombie.ui.UIElement;
import java.util.List;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehicleManager;
import zombie.vehicles.VehiclePart;

public final class ContainerWeight {
   public static final int ABI = 1;
   private static final String CHERRY = "Base.Cherry";
   private static final String TARGET_MARKER = "PienZ.ContainerWeight.";
   private static final String BAG_MARKER = "PienZ.ContainerWeight.bag";
   private static final String CHERRY_MARKER = "PienZ.ContainerWeightCherry.v1";
   private static final float DISPLAY_ZERO = 0.004F;
   private static final long SPAWN_TIMEOUT = 15000000000L;
   private static final long TRANSFER_TIMEOUT = 30000000000L;
   private static final long RETRY_DELAY = 2000000000L;
   private static final long AUDIT_INTERVAL = 10000000000L;
   private static final Object LOCK = new Object();
   private static final Pattern LEGACY_LOCATION = Pattern.compile(" \\[(object|vehicle) #-?\\d+/[^\\]]+\\] \\(-?\\d+, -?\\d+, -?\\d+\\)$");
   private static final LinkedHashMap<String, String> targets = new LinkedHashMap<>();
   private static final ArrayList<ItemContainer> carriedTargets = new ArrayList<>();
   private static IsoPlayer requested;
   private static IsoPlayer player;
   private static IsoPlayer addPlayer;
   private static UdpConnection connection;
   private static Path savePath;
   private static String removeId;
   private static String message;
   private static String ownerId;
   private static String ownerPrefix;
   private static int version = 1;
   private static int phase;
   private static int actionId;
   private static boolean queued;
   private static boolean addRequested;
   private static boolean spawnClaimed;
   private static boolean transferTimedOut;
   private static boolean labelsDirty;
   private static boolean pendingMoveNotified;
   private static boolean portableNoticeSent;
   private static long phaseStarted;
   private static long retryAt;
   private static long nextAudit;
   private static int[] baseline = new int[8];
   private static int baselineCount;
   private static String pendingId;
   private static ItemContainer pendingTarget;
   private static Food pendingCherry;
   private static QueuedItemTransactionPacket transaction;

   private ContainerWeight() {
   }

   public static int request(IsoPlayer var0, boolean var1) {
      synchronized (LOCK) {
         IsoPlayer var3 = var1 ? var0 : null;
         if (requested != var3) {
            nextAudit = 0L;
         }

         requested = var3;
         if (var3 != null || player != null || phase != 0) {
            schedule();
         }

         return requested == null && player == null && !queued ? 0 : 1;
      }
   }

   public static boolean beginAdd(IsoPlayer var0) {
      synchronized (LOCK) {
         if (!addRequested && var0 != null && MainThread.isRunning()) {
            addPlayer = var0;
            addRequested = true;
            schedule();
            return true;
         } else {
            return false;
         }
      }
   }

   public static boolean beginRemove(String var0) {
      synchronized (LOCK) {
         if (removeId == null && var0 != null && targets.containsKey(var0)) {
            removeId = var0;
            schedule();
            return true;
         } else {
            return false;
         }
      }
   }

   public static int version() {
      synchronized (LOCK) {
         return version;
      }
   }

   public static String[] snapshot() {
      synchronized (LOCK) {
         String[] var1 = new String[targets.size() * 2];
         int var2 = 0;

         for (Entry var4 : targets.entrySet()) {
            var1[var2++] = (String)var4.getKey();
            var1[var2++] = (String)var4.getValue();
         }

         return var1;
      }
   }

   public static String takeMessage(IsoPlayer var0) {
      synchronized (LOCK) {
         if (var0 != null && MainThread.isRunning() && (savePath == null || System.nanoTime() >= nextAudit)) {
            if (player == null) {
               player = var0;
            }

            schedule();
         }

         String var2 = message;
         message = null;
         return var2;
      }
   }

   private static void schedule() {
      if (!queued && MainThread.isRunning()) {
         if (Thread.currentThread() == MainThread.mainThread) {
            advance();
         } else {
            queued = true;

            try {
               MainThread.queueInvokeOnMainThread(ContainerWeight::advance);
            } catch (RuntimeException | Error var1) {
               queued = false;
               message = "Error: Container weight task could not be queued.";
            }
         }
      }
   }

   private static void advance() {
      synchronized (LOCK) {
         queued = false;

         try {
            IsoPlayer var1 = requested != null ? requested : (player != null ? player : addPlayer);
            UdpConnection var2 = GameClient.connection;
            if (!SessionReadiness.ready(var1, var2)) {
               if (player != null) {
                  abandon();
               }

               return;
            }

            if (player != var1 || connection != var2) {
               abandon();
               player = var1;
               connection = var2;
               nextAudit = 0L;
            }

            loadSave();
            if (addRequested) {
               add();
            }

            if (removeId != null) {
               removeSelection();
            }

            if (phase != 0) {
               advancePending();
            } else if (requested == player && System.nanoTime() >= retryAt) {
               reconcileActive();
            }

            long var3 = System.nanoTime();
            if (var3 >= nextAudit && audit()) {
               nextAudit = var3 + 10000000000L;
            }

            if (requested == null && phase == 0) {
               player = null;
               connection = null;
            }

            if (labelsDirty && var3 >= retryAt) {
               save();
            }
         } catch (Exception | Error var6) {
            var6.printStackTrace();
            message = "Error: Container weight reconciliation failed; see console.txt.";
            retryAt = System.nanoTime() + 2000000000L;
         }
      }
   }

   private static void loadSave() throws Exception {
      Path var0 = ZomboidFileSystem.instance.getFileInCurrentSave("PienZ-container-weight.properties").toPath();
      if (!var0.equals(savePath)) {
         cancelSpawn();
         clearPending();
         targets.clear();
         labelsDirty = false;
         portableNoticeSent = false;
         Properties var1 = new Properties();
         if (Files.exists(var0)) {
            try (InputStream var2 = Files.newInputStream(var0)) {
               var1.load(var2);
            }

            for (String var5 : var1.getProperty("ids", "").split(",")) {
               try {
                  UUID.fromString(var5);
               } catch (IllegalArgumentException var11) {
                  continue;
               }

               String var6 = var1.getProperty("target." + var5);
               if (var6 != null) {
                  String var7 = savedLabel(var6);
                  targets.put(var5, var7);
                  labelsDirty = labelsDirty | !var6.equals(var7);
               }
            }
         }

         ownerId = var1.getProperty("owner");

         try {
            UUID.fromString(ownerId);
         } catch (IllegalArgumentException | NullPointerException var9) {
            ownerId = UUID.randomUUID().toString();
         }

         ownerPrefix = ownerId + ":";
         savePath = var0;
         version++;
      }
   }

   private static void save() throws Exception {
      if (savePath == null) {
         throw new IllegalStateException("No current save");
      }

      Properties var0 = new Properties();
      var0.setProperty("owner", ownerId);
      var0.setProperty("ids", String.join(",", targets.keySet()));

      for (Entry var2 : targets.entrySet()) {
         var0.setProperty("target." + (String)var2.getKey(), (String)var2.getValue());
      }

      Files.createDirectories(savePath.getParent());
      Path var8 = savePath.resolveSibling(savePath.getFileName() + ".tmp");

      try (OutputStream var9 = Files.newOutputStream(var8)) {
         var0.store(var9, "PienZ container targets");
      }

      try {
         Files.move(var8, savePath, StandardCopyOption.ATOMIC_MOVE, StandardCopyOption.REPLACE_EXISTING);
      } catch (AtomicMoveNotSupportedException var6) {
         Files.move(var8, savePath, StandardCopyOption.REPLACE_EXISTING);
      }

      labelsDirty = false;
      version++;
   }

   private static String friendlyLabel(String var0, String var1, String var2, String var3) {
      if (var0 != null && !var0.isBlank()) {
         return var0.strip();
      }

      if (var1 != null && !var1.isBlank()) {
         return var1.strip();
      }

      if (var2 != null && !var2.isBlank()) {
         return var2.strip();
      }

      if (var3 == null) {
         return "Container";
      }

      String var4 = var3.replaceFirst("^.*[.:/]", "")
         .replace('_', ' ')
         .replace('-', ' ')
         .replaceAll("(?<=[a-z0-9])(?=[A-Z])|(?<=[A-Z])(?=[A-Z][a-z])", " ")
         .strip();
      return var4.isEmpty() ? "Container" : Character.toUpperCase(var4.charAt(0)) + var4.substring(1);
   }

   private static String containerLabel(ItemContainer var0) {
      if (var0.getContainingItem() instanceof InventoryContainer var1 && var1.getInventory() == var0) {
         return friendlyLabel(var1.getName(), null, null, var1.getFullType());
      } else {
         IsoObject var9 = var0.getParent();
         String var10 = var0.getType();
         String var3 = var9 == null ? null : var0.getCustomName();
         if (var3 != null && !var3.isBlank()) {
            return var3.strip();
         }

         boolean var4 = var9 instanceof BaseVehicle;
         String var5 = Translator.getTextOrNull((var4 ? "IGUI_VehiclePart" : "IGUI_ContainerTitle_") + var10, new Object[0]);
         if ((var5 == null || var5.isBlank()) && !var4 && var9 != null) {
            var5 = Translator.getTextOrNull("IGUI_ContainerTitle_" + var0.getDisplayType(), new Object[0]);
         }

         if (var5 != null && !var5.isBlank()) {
            return var5.strip();
         }

         String var6 = null;
         if (var9 instanceof BaseVehicle var7) {
            String var8 = var7.getScriptName();
            if (var8 != null) {
               var6 = Translator.getTextOrNull("IGUI_VehicleName" + var8.replaceFirst("^.*\\.", ""), new Object[0]);
            }
         } else if (var9 != null) {
            var6 = Translator.getMoveableDisplayName(var9);
         }

         return friendlyLabel(null, null, var6, var10);
      }
   }

   private static String savedLabel(String var0) {
      Matcher var1 = LEGACY_LOCATION.matcher(var0);
      if (!var1.find()) {
         return var0;
      }

      String var2 = var0.substring(0, var1.start());
      String var3 = Translator.getTextOrNull(("vehicle".equals(var1.group(1)) ? "IGUI_VehiclePart" : "IGUI_ContainerTitle_") + var2, new Object[0]);
      return friendlyLabel(null, var3, null, var2);
   }

   private static void refreshLabel(ItemContainer var0, String var1) {
      if (var1 != null && targets.containsKey(var1)) {
         String var2 = containerLabel(var0);
         if (!var2.equals(targets.get(var1))) {
            targets.put(var1, var2);
            labelsDirty = true;
            version++;
         }
      }
   }

   private static ItemContainer viewedContainer(IsoPlayer var0, String var1) {
      if (var0 != null && LuaManager.env != null) {
         if (LuaManager.env.rawget("ISPlayerData") instanceof KahluaTable var3) {
            if (!(var3.rawget(var0.getIndex() + 1.0) instanceof KahluaTable var5)) {
               return null;
            } else if (!(var5.rawget(var1) instanceof KahluaTable var7 && !Boolean.TRUE.equals(var7.rawget("isCollapsed")))) {
               return null;
            } else if (var7.rawget("javaObject") instanceof UIElement var8 && !var8.isVisible()) {
               return null;
            } else {
               return var7.rawget("inventoryPane") instanceof KahluaTable var10 && var10.rawget("inventory") instanceof ItemContainer var13 ? var13 : null;
            }
         } else {
            return null;
         }
      } else {
         return null;
      }
   }

   private static ItemContainer openContainer(IsoPlayer var0) {
      ItemContainer var1 = viewedContainer(var0, "lootInventory");
      return markerKey(var1) == null ? null : var1;
   }

   private static boolean carriedBag(ItemContainer var0, IsoPlayer var1) {
      return var1 != null
            && var1.getInventory() != null
            && var0 != null
            && var0.getContainingItem() instanceof InventoryContainer var2
            && var2.getInventory() == var0
         ? var2.getOutermostContainer() == var1.getInventory() && var1.getInventory().getItemWithIDRecursiv(var2.getID()) == var2
         : false;
   }

   private static String markerKey(ItemContainer var0) {
      if (var0 != null && var0.getContainingItem() == null && !"floor".equals(var0.getType())) {
         IsoObject var1 = var0.getParent();
         if (var1 instanceof BaseVehicle var4) {
            VehiclePart var3 = var0.vehiclePart;
            return var3 != null && var3.getItemContainer() == var0 && VehicleManager.instance.getVehicleByID(var4.getId()) == var4
               ? "PienZ.ContainerWeight.vehicle." + var3.getId()
               : null;
         } else if (var1 != null
            && !(var1 instanceof IsoDeadBody)
            && !(var1 instanceof IsoWorldInventoryObject)
            && !(var1 instanceof IsoPlayer)
            && var1.getSquare() != null
            && var1.getObjectIndex() >= 0) {
            int var2 = var1.getContainerIndex(var0);
            return var2 >= 0 && var1.getContainerByIndex(var2) == var0 ? "PienZ.ContainerWeight.object." + var2 : null;
         } else {
            return null;
         }
      } else {
         return null;
      }
   }

   private static String targetId(ItemContainer var0) {
      if (carriedBag(var0, player)) {
         return var0.getContainingItem().getModData().rawget("PienZ.ContainerWeight.bag") instanceof String var5 ? var5 : null;
      } else {
         String var1 = markerKey(var0);
         if (var1 == null) {
            return null;
         } else {
            return var0.getParent().getModData().rawget(var1) instanceof String var3 ? var3 : null;
         }
      }
   }

   private static String ownedId(Food var0) {
      if (ownerPrefix == null) {
         return null;
      } else {
         return var0.getModData().rawget("PienZ.ContainerWeightCherry.v1") instanceof String var2 && var2.startsWith(ownerPrefix)
            ? var2.substring(ownerPrefix.length())
            : null;
      }
   }

   private static boolean legacyCherry(Food var0) {
      if ("Base.Cherry".equals(var0.getFullType())
         && !var0.isCustomWeight()
         && var0.getScriptItem() != null
         && var0.getModData().rawget("PienZ.ContainerWeightCherry.v1") == null) {
         float var1 = var0.getActualWeight();
         float var2 = var0.getScriptItem().getActualWeight();
         return Float.isFinite(var1) && Float.isFinite(var2) && (var1 < -0.004F || var1 > var2 + 0.004F);
      } else {
         return false;
      }
   }

   private static boolean markBag(InventoryContainer var0, String var1) {
      Object var2 = var0.getModData().rawget("PienZ.ContainerWeight.bag");
      var0.getModData().rawset("PienZ.ContainerWeight.bag", var1);
      boolean var3 = false;

      try {
         SyncItemFieldsPacket var4 = new SyncItemFieldsPacket();
         var4.setData(new Object[]{player, var0});
         return InstantTransfers.sendPacket(connection, PacketType.SyncItemFields, var4, PacketType.ItemTransaction);
      } finally {
         if (!var3) {
            var0.getModData().rawset("PienZ.ContainerWeight.bag", var2);
         }
      }
   }

   private static void add() throws Exception {
      addRequested = false;
      ItemContainer var0 = viewedContainer(addPlayer, "playerInventory");
      ItemContainer var1 = carriedBag(var0, addPlayer) ? var0 : openContainer(addPlayer);
      addPlayer = null;
      if (var1 == null) {
         message = "Error: Open a carried bag, fixture, or vehicle container first.";
      } else {
         InventoryContainer var2 = var1.getContainingItem() instanceof InventoryContainer var3 ? var3 : null;
         IsoObject var10 = var1.getParent();
         String var11 = markerKey(var1);
         String var5 = targetId(var1);
         if (var5 != null && targets.containsKey(var5)) {
            message = "Container is already in the list.";
         } else {
            boolean var6 = var5 == null;
            if (var6) {
               var5 = UUID.randomUUID().toString();
               if (var2 != null) {
                  if (!markBag(var2, var5)) {
                     message = "Error: Could not synchronize the bag identity.";
                     return;
                  }
               } else {
                  var10.getModData().rawset(var11, var5);
                  ObjectModDataPacket var7 = new ObjectModDataPacket();
                  var7.setData(new Object[]{var10});
                  if (!InstantTransfers.sendPacket(connection, PacketType.ObjectModData, var7, PacketType.ItemTransaction)) {
                     var10.getModData().rawset(var11, null);
                     message = "Error: Could not synchronize the container identity.";
                     return;
                  }
               }
            }

            String var12 = containerLabel(var1);
            targets.put(var5, var12);

            try {
               save();
            } catch (Exception var9) {
               targets.remove(var5);
               throw var9;
            }

            message = "Added " + var12 + ".";
         }
      }
   }

   private static void removeSelection() throws Exception {
      String var0 = removeId;
      removeId = null;
      String var1 = targets.remove(var0);
      if (var1 != null) {
         try {
            save();
         } catch (Exception var3) {
            targets.put(var0, var1);
            throw var3;
         }

         nextAudit = 0L;
         message = "Removed " + var1 + "; its Cherry will be cleaned up when accessible.";
      }
   }

   private static void reconcileActive() {
      carriedTargets.clear();

      try {
         int var0 = InstantTransfers.inventoryItems(player);

         try {
            for (int var1 = 0; var1 < var0; var1++) {
               if (InstantTransfers.inventoryItemAt(var1) instanceof InventoryContainer var3
                  && carriedBag(var3.getInventory(), player)
                  && targets.containsKey(targetId(var3.getInventory()))) {
                  carriedTargets.add(var3.getInventory());
               }
            }
         } finally {
            InstantTransfers.clearInventoryItems();
         }

         for (int var12 = carriedTargets.size() - 1; var12 >= 0; var12--) {
            reconcile(carriedTargets.get(var12));
            if (phase != 0 || System.nanoTime() < retryAt) {
               return;
            }
         }
      } finally {
         carriedTargets.clear();
      }

      reconcile(openContainer(player));
   }

   private static void reconcile(ItemContainer var0) {
      String var1 = targetId(var0);
      if (var1 != null && targets.containsKey(var1)) {
         ArrayList<Food> var2 = null;
         Food var3 = null;

         for (InventoryItem var5 : var0.getItems()) {
            if (var5 instanceof Food var6 && var1.equals(ownedId(var6)) && "Base.Cherry".equals(var6.getFullType())) {
               if (var3 == null) {
                  var3 = var6;
               } else {
                  if (var2 == null) {
                     var2 = new ArrayList();
                  }

                  var2.add(var6);
               }
            }
         }

         if (var2 != null) {
            for (Food var17 : var2) {
               if (!remove(var17)) {
                  fail("Could not remove a duplicate Cherry.");
                  return;
               }
            }
         }

         if (var3 != null) {
            if (!balance(var0, var3)) {
               fail("Could not balance the selected container.");
            }
         } else {
            for (InventoryItem var18 : var0.getItems()) {
               if (var18 instanceof Food var20 && legacyCherry(var20)) {
                  if (!mark(var20, var1)) {
                     fail("Could not claim the existing Cherry.");
                  } else if (!balance(var0, var20)) {
                     fail("Could not balance the recovered Cherry.");
                  }

                  return;
               }
            }

            ItemContainer var16 = player.getInventory();
            if (var16 != null) {
               Food var19 = null;
               Food var21 = null;
               int var7 = InstantTransfers.inventoryItems(player);

               try {
                  for (int var8 = 0; var8 < var7; var8++) {
                     if (InstantTransfers.inventoryItemAt(var8) instanceof Food var10
                        && "Base.Cherry".equals(var10.getFullType())
                        && var1.equals(ownedId(var10))) {
                        if (var10.getContainer() == var16) {
                           var19 = var10;
                        } else {
                           var21 = var10;
                        }
                     }
                  }
               } finally {
                  InstantTransfers.clearInventoryItems();
               }

               if (var21 != null && var19 == null) {
                  if (!carriedBag(var21.getContainer(), player)) {
                     deferPortable();
                     return;
                  }

                  var19 = var21;
               }

               pendingId = var1;
               pendingTarget = var0;
               if (var19 != null) {
                  pendingCherry = var19;
                  startTransfer();
               } else {
                  captureBaseline(var16);
                  actionId = InstantTransfers.startItemSpawn(player, "Base.Cherry");
                  if (actionId <= 0) {
                     clearPending();
                     retryAt = System.nanoTime() + 2000000000L;
                  } else {
                     spawnClaimed = true;
                     phase = 1;
                     phaseStarted = System.nanoTime();
                  }
               }
            }
         }
      }
   }

   private static void captureBaseline(ItemContainer var0) {
      baselineCount = 0;

      for (InventoryItem var2 : var0.getItems()) {
         if ("Base.Cherry".equals(var2.getFullType())) {
            if (baselineCount == baseline.length) {
               baseline = Arrays.copyOf(baseline, baseline.length * 2);
            }

            baseline[baselineCount++] = var2.getID();
         }
      }

      Arrays.sort(baseline, 0, baselineCount);
   }

   private static void advancePending() {
      if (phase == 1) {
         boolean var6 = pendingTarget != null && pendingId != null && pendingId.equals(targetId(pendingTarget)) && targets.containsKey(pendingId);
         if (var6) {
            pendingMoveNotified = false;
         } else if (requested != null && targets.containsKey(pendingId) && !pendingMoveNotified) {
            message = pendingTarget != null && pendingTarget.getContainingItem() != null
               ? "Bag moved out of inventory; Cherry transfer will resume when carried."
               : "Container became unavailable during Cherry spawn.";
            pendingMoveNotified = true;
         }

         if (requested == null || !var6) {
            cancelSpawn();
         }

         ItemContainer var7 = player.getInventory();
         Food var2 = pendingCherry;
         if (var2 == null && var7 != null) {
            for (InventoryItem var5 : var7.getItems()) {
               if (var5 instanceof Food var3 && "Base.Cherry".equals(var3.getFullType()) && Arrays.binarySearch(baseline, 0, baselineCount, var5.getID()) < 0) {
                  var2 = var3;
                  pendingCherry = var3;
                  clearSpawn();
                  break;
               }
            }
         }

         if (var2 != null) {
            if (var7 != null && var2.getContainer() == var7 && var7.getItemWithID(var2.getID()) == var2) {
               if (requested != null && targets.containsKey(pendingId)) {
                  if (!var6) {
                     return;
                  }

                  if (System.nanoTime() < retryAt) {
                     return;
                  }

                  if (!pendingId.equals(ownedId(var2)) && !mark(var2, pendingId)) {
                     message = "Error: Could not mark the spawned Cherry; retrying without another spawn.";
                     retryAt = System.nanoTime() + 2000000000L;
                     return;
                  }

                  retryAt = 0L;
                  startTransfer();
                  return;
               }

               if (remove(var2)) {
                  clearPending();
               } else {
                  message = "Error: Could not remove the cancelled Cherry.";
                  retryAt = System.nanoTime() + 2000000000L;
               }

               return;
            }

            fail("Spawned Cherry left the root inventory before transfer.");
            return;
         }

         if (rejectedSpawn() || System.nanoTime() - phaseStarted >= 15000000000L) {
            cancelSpawn();
            clearPending();
            fail("Cherry spawn was rejected or timed out.");
         }
      } else if (phase == 2) {
         if (requested == null || !targets.containsKey(pendingId)) {
            TransactionManager.removeItemTransaction(transaction.transactionId(), !transaction.isTerminal());
            clearPending();
            nextAudit = 0L;
            return;
         }

         if (pendingTarget != null && pendingTarget.getContainingItem() != null && !carriedBag(pendingTarget, player) && transaction.isDone()) {
            TransactionManager.removeItemTransaction(transaction.transactionId(), false);
            clearPending();
            message = "Bag moved out of inventory; balancing will resume when carried.";
            return;
         }

         InventoryItem var0 = pendingTarget != null && pendingCherry != null ? pendingTarget.getItemWithID(pendingCherry.getID()) : null;
         if (transaction.isDone() && var0 instanceof Food var1 && pendingId.equals(targetId(pendingTarget))) {
            completeTransferred(var1);
         } else if (transaction.isDone() && var0 != null && !pendingId.equals(targetId(pendingTarget))) {
            TransactionManager.removeItemTransaction(transaction.transactionId(), false);
            clearPending();
            nextAudit = 0L;
            message = "Error: Container identity changed during Cherry transfer.";
         } else if (transaction.isRejected()) {
            TransactionManager.removeItemTransaction(transaction.transactionId(), false);
            clearPending();
            fail("Cherry transfer was rejected; the Cherry remains in inventory.");
         } else if (!transferTimedOut && System.nanoTime() - phaseStarted >= 30000000000L) {
            transferTimedOut = true;
            message = "Error: Cherry transfer is unconfirmed; no duplicate transfer will be sent.";
         }
      }
   }

   private static void completeTransferred(Food var0) {
      if (!"Base.Cherry".equals(var0.getFullType())) {
         message = "Error: Transferred item is no longer a Cherry.";
      } else {
         if (!pendingId.equals(ownedId(var0))) {
            if (var0.getModData().rawget("PienZ.ContainerWeightCherry.v1") != null) {
               message = "Error: Transferred Cherry has a conflicting owner.";
               return;
            }

            if (System.nanoTime() < retryAt) {
               return;
            }

            if (!mark(var0, pendingId)) {
               message = "Error: Could not mark the transferred Cherry; retrying without another spawn.";
               retryAt = System.nanoTime() + 2000000000L;
               return;
            }
         }

         TransactionManager.removeItemTransaction(transaction.transactionId(), false);
         ItemContainer var1 = pendingTarget;
         clearPending();
         if (!balance(var1, var0)) {
            fail("Cherry arrived but its weight could not be balanced.");
         } else {
            message = "Container Cherry is ready.";
         }
      }
   }

   private static boolean rejectedSpawn() {
      if (actionId > 0 && player != null) {
         PlayerID var0 = new PlayerID();
         var0.set(player);
         return ActionManager.isRejected(player, (byte)actionId);
      } else {
         return false;
      }
   }

   private static void cancelSpawn() {
      if (actionId > 0 && player != null && InstantTransfers.connected(connection)) {
         PlayerID var0 = new PlayerID();
         var0.set(player);
         byte var1 = (byte)actionId;
         if (!ActionManager.isDone(player, var1) && !ActionManager.isRejected(player, var1)) {
            ActionManager.remove(player, var1);
         }
      }
   }

   private static void clearSpawn() {
      if (spawnClaimed) {
         InstantTransfers.releaseSpawnAction();
      }

      spawnClaimed = false;
      baselineCount = 0;
      actionId = 0;
   }

   private static boolean mark(Food var0, String var1) {
      Object var2 = var0.getModData().rawget("PienZ.ContainerWeightCherry.v1");
      var0.getModData().rawset("PienZ.ContainerWeightCherry.v1", ownerPrefix + var1);
      boolean var3 = false;

      try {
         SyncItemFieldsPacket var4 = new SyncItemFieldsPacket();
         var4.setData(new Object[]{player, var0});
         return InstantTransfers.sendPacket(connection, PacketType.SyncItemFields, var4, PacketType.ItemTransaction);
      } finally {
         if (!var3) {
            var0.getModData().rawset("PienZ.ContainerWeightCherry.v1", var2);
         }
      }
   }

   private static void startTransfer() {
      ItemContainer var0 = player.getInventory();
      ItemContainer var1 = pendingCherry == null ? null : pendingCherry.getContainer();
      if (pendingCherry != null && pendingTarget != null && var0 != null && var1 != null && (var1 == var0 || carriedBag(var1, player))) {
         if (pendingId.equals(targetId(pendingTarget)) && targets.containsKey(pendingId)) {
            Food var2 = pendingCherry;
            float var3 = var2.getHungChange();
            boolean var4 = false;

            try {
               float var5 = pendingTarget.getCapacityWeight();
               pendingCherry.setHungChange(1.0F);
               float var6 = pendingCherry.getUnequippedWeight();
               if (!Float.isFinite(var5) || !Float.isFinite(var6) || var6 == 0.0F) {
                  fail("Invalid Cherry weight.");
               } else {
                  float var7 = -var5 / var6;

                  for (int var8 = 0; var8 < 3; var8++) {
                     if (!Float.isFinite(var7)) {
                        fail("Invalid container weight.");
                        return;
                     }

                     pendingCherry.setHungChange(var7);
                     float var9 = var5 + pendingCherry.getUnequippedWeight();
                     if (!Float.isFinite(var9)) {
                        fail("Invalid container weight.");
                        return;
                     }

                     if (Math.abs(var9) < 0.004F) {
                        break;
                     }

                     var7 -= var9 / var6;
                  }

                  if (Math.abs(var5 + pendingCherry.getUnequippedWeight()) >= 0.004F) {
                     fail("Could not calculate the Cherry weight.");
                     return;
                  }

                  QueuedItemTransactionPacket var14 = QueuedItemTransactionPacket.prepareOne(player, pendingCherry, var1, pendingTarget);
                  if (var14 == null) {
                     fail("Container cannot accept the Cherry right now.");
                     return;
                  }

                  ItemStatsPacket var15 = new ItemStatsPacket();
                  var15.setData(new Object[]{var1, pendingCherry});
                  var4 = InstantTransfers.sendPacket(connection, PacketType.ItemStats, var15, PacketType.ItemTransaction);
                  if (!var4) {
                     fail("Could not synchronize the Cherry weight.");
                     return;
                  }

                  TransactionManager.add(var14);
                  if (!InstantTransfers.sendPacket(connection, PacketType.ItemTransaction, var14, PacketType.ItemTransaction)) {
                     TransactionManager.removeItemTransaction(var14.transactionId(), false);
                     pendingCherry.setHungChange(var3);
                     ItemStatsPacket var10 = new ItemStatsPacket();
                     var10.setData(new Object[]{var1, pendingCherry});
                     if (!InstantTransfers.sendPacket(connection, PacketType.ItemStats, var10, PacketType.ItemTransaction)) {
                        fail("Cherry transfer failed and its previous weight could not be restored on the server.");
                     } else {
                        fail("Could not send the Cherry transfer.");
                     }

                     return;
                  } else {
                     transaction = var14;
                     phase = 2;
                     phaseStarted = System.nanoTime();
                     transferTimedOut = false;
                     return;
                  }
               }
            } finally {
               if (!var4) {
                  var2.setHungChange(var3);
               }
            }
         } else {
            message = "Container moved or was removed before its Cherry transfer.";
            retryAt = System.nanoTime() + 2000000000L;
         }
      } else {
         clearPending();
      }
   }

   private static boolean balance(ItemContainer var0, Food var1) {
      if (var0.getContainingItem() != null && !carriedBag(var0, player)) {
         return false;
      }

      float var2 = var0.getCapacityWeight();
      if (!Float.isFinite(var2)) {
         return false;
      }

      if (Math.abs(var2) < 0.004F) {
         return true;
      }

      float var3 = var1.getHungChange();
      boolean var4 = false;

      try {
         var1.setHungChange(0.0F);
         float var5 = var0.getCapacityWeight();
         var1.setHungChange(1.0F);
         float var6 = var1.getUnequippedWeight();
         if (Float.isFinite(var5) && Float.isFinite(var6) && var6 != 0.0F) {
            float var7 = -var5 / var6;

            for (int var8 = 0; var8 < 3; var8++) {
               if (!Float.isFinite(var7)) {
                  return false;
               }

               var1.setHungChange(var7);
               float var9 = var0.getCapacityWeight();
               if (!Float.isFinite(var9)) {
                  return false;
               }

               if (Math.abs(var9) < 0.004F) {
                  ItemStatsPacket var10 = new ItemStatsPacket();
                  var10.setData(new Object[]{var0, var1});
                  return InstantTransfers.sendPacket(connection, PacketType.ItemStats, var10, PacketType.ItemTransaction);
               }

               var7 -= var9 / var6;
            }

            return false;
         } else {
            return false;
         }
      } finally {
         if (!var4) {
            var1.setHungChange(var3);
         }
      }
   }

   private static void fail(String var0) {
      message = "Error: " + var0;
      retryAt = System.nanoTime() + 2000000000L;
      if (phase != 2) {
         clearPending();
      }
   }

   private static void clearPending() {
      clearSpawn();
      phase = 0;
      pendingId = null;
      pendingTarget = null;
      pendingCherry = null;
      transaction = null;
      transferTimedOut = false;
      pendingMoveNotified = false;
   }

   private static void abandon() {
      cancelSpawn();
      clearPending();
      player = null;
      connection = null;
      portableNoticeSent = false;
   }

   private static boolean remove(Food var0) {
      ItemContainer var1 = var0.getContainer();
      if (var1 == null || var1.getItemWithID(var0.getID()) != var0) {
         return true;
      }

      if (var1.getContainingItem() != null && !carriedBag(var1, player)) {
         deferPortable();
         return false;
      }

      if (!InstantTransfers.connected(connection)) {
         return false;
      }

      RemoveInventoryItemFromContainerPacket var2 = new RemoveInventoryItemFromContainerPacket();
      var2.setData(new Object[]{var1, var0});
      if (!InstantTransfers.sendPacket(connection, PacketType.RemoveInventoryItemFromContainer, var2, PacketType.ItemTransaction)) {
         return false;
      }

      var2.processClient(null);
      if (var1.getItemWithID(var0.getID()) == var0) {
         var1.Remove(var0);
      }

      return var1.getItemWithID(var0.getID()) != var0;
   }

   private static boolean audit() {
      if (player != null && SessionReadiness.ready(player, connection)) {
         boolean var0 = auditInventory();
         IdentityHashMap var1 = new IdentityHashMap();

         for (IsoChunkMap var5 : player.getCell().chunkMap) {
            if (var5 != null && !var5.ignore && var5.getChunks() != null) {
               for (IsoChunk var9 : var5.getChunks()) {
                  if (var9 != null && var9.loaded && var9.squares != null) {
                     for (IsoGridSquare[] var13 : var9.squares) {
                        if (var13 != null) {
                           for (IsoGridSquare var17 : var13) {
                              if (var17 != null) {
                                 List var18 = var17.getObjects();
                                 int var19 = 0;

                                 for (int var20 = var18.size(); var19 < var20; var19++) {
                                    IsoObject var21 = (IsoObject)var18.get(var19);
                                    if (var1.put(var21, Boolean.TRUE) == null) {
                                       var0 &= auditObject(var21);
                                    }
                                 }

                                 for (IsoObject var25 : var17.getStaticMovingObjects()) {
                                    if (var1.put(var25, Boolean.TRUE) == null) {
                                       var0 &= auditObject(var25);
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

         for (BaseVehicle var23 : VehicleManager.instance.getVehicles()) {
            if (var23 != null && var1.put(var23, Boolean.TRUE) == null) {
               var0 &= auditObject(var23);
            }
         }

         return var0;
      } else {
         return false;
      }
   }

   private static boolean auditInventory() {
      boolean var0 = true;
      ArrayList<Food> var1 = new ArrayList<>();
      boolean var2 = false;
      int var3 = InstantTransfers.inventoryItems(player);

      try {
         for (int var4 = 0; var4 < var3; var4++) {
            InventoryItem var5 = InstantTransfers.inventoryItemAt(var4);
            if (var5 instanceof InventoryContainer var6 && carriedBag(var6.getInventory(), player)) {
               refreshLabel(var6.getInventory(), targetId(var6.getInventory()));
            }

            if (var5 instanceof Food var14 && var14 != pendingCherry && "Base.Cherry".equals(var14.getFullType())) {
               String var7 = ownedId(var14);
               if (var7 != null) {
                  ItemContainer var8 = var14.getContainer();
                  if (var8 != null && var8.getContainingItem() != null && !carriedBag(var8, player)) {
                     var2 = true;
                  } else if (var8 == player.getInventory()
                     || var8 != null && var8.getContainingItem() != null && (requested == null || !targets.containsKey(var7) || !var7.equals(targetId(var8)))) {
                     var1.add(var14);
                  }
               }
            }
         }
      } finally {
         InstantTransfers.clearInventoryItems();
      }

      if (var2) {
         deferPortable();
      } else {
         portableNoticeSent = false;
      }

      for (Food var13 : var1) {
         var0 &= remove(var13);
      }

      return var0;
   }

   private static void deferPortable() {
      if (!portableNoticeSent) {
         message = "Error: A container Cherry is in a bag outside your inventory. Carry the bag for cleanup.";
         portableNoticeSent = true;
      }
   }

   private static boolean auditObject(IsoObject var0) {
      boolean var1 = true;
      if (var0 instanceof BaseVehicle var6) {
         int var7 = 0;

         for (int var8 = var6.getPartCount(); var7 < var8; var7++) {
            VehiclePart var5 = var6.getPartByIndex(var7);
            if (var5 != null && var5.getItemContainer() != null) {
               var1 &= auditContainer(var5.getItemContainer());
            }
         }

         return var1;
      } else {
         int var2 = 0;

         for (int var3 = var0.getContainerCount(); var2 < var3; var2++) {
            ItemContainer var4 = var0.getContainerByIndex(var2);
            var1 &= auditContainer(var4);
         }

         return var1;
      }
   }

   private static boolean auditContainer(ItemContainer var0) {
      boolean var1 = true;
      if (var0 == null) {
         return true;
      }

      String var2 = targetId(var0);
      refreshLabel(var0, var2);
      ArrayList<Food> var3 = new ArrayList<>();

      for (InventoryItem var5 : var0.getItems()) {
         if (var5 instanceof Food var6 && "Base.Cherry".equals(var6.getFullType()) && var6 != pendingCherry) {
            String var7 = ownedId(var6);
            if (var7 != null && (requested == null || !targets.containsKey(var7) || !var7.equals(var2))) {
               var3.add(var6);
            }
         }
      }

      for (Food var9 : var3) {
         var1 &= remove(var9);
      }

      return var1;
   }
}
