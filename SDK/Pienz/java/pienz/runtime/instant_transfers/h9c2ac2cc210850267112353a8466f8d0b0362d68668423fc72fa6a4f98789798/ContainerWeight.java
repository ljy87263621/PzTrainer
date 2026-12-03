/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.vm.KahluaTable
 *  zombie.Lua.LuaManager
 *  zombie.MainThread
 *  zombie.ZomboidFileSystem
 *  zombie.characters.IsoPlayer
 *  zombie.core.ActionManager
 *  zombie.core.Transaction
 *  zombie.core.TransactionManager
 *  zombie.core.Translator
 *  zombie.core.raknet.UdpConnection
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.inventory.types.Food
 *  zombie.inventory.types.InventoryContainer
 *  zombie.iso.IsoChunk
 *  zombie.iso.IsoChunkMap
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoObject
 *  zombie.iso.objects.IsoDeadBody
 *  zombie.iso.objects.IsoWorldInventoryObject
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.fields.character.PlayerID
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.ItemStatsPacket
 *  zombie.network.packets.ObjectModDataPacket
 *  zombie.network.packets.RemoveInventoryItemFromContainerPacket
 *  zombie.network.packets.SyncItemFieldsPacket
 *  zombie.ui.UIElement
 *  zombie.util.list.PZArrayList
 *  zombie.vehicles.BaseVehicle
 *  zombie.vehicles.VehicleManager
 *  zombie.vehicles.VehiclePart
 */
package pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798;

import java.io.InputStream;
import java.io.OutputStream;
import java.nio.file.AtomicMoveNotSupportedException;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.OpenOption;
import java.nio.file.Path;
import java.nio.file.StandardCopyOption;
import java.nio.file.attribute.FileAttribute;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Properties;
import java.util.UUID;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.InstantTransfers;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.QueuedItemTransactionPacket;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.SessionReadiness;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.ZomboidFileSystem;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.Transaction;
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
import zombie.network.PacketTypes;
import zombie.network.fields.character.PlayerID;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.ItemStatsPacket;
import zombie.network.packets.ObjectModDataPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.SyncItemFieldsPacket;
import zombie.ui.UIElement;
import zombie.util.list.PZArrayList;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehicleManager;
import zombie.vehicles.VehiclePart;

public final class ContainerWeight {
    public static final int ABI = 1;
    private static final String CHERRY = "Base.Cherry";
    private static final String TARGET_MARKER = "PienZ.ContainerWeight.";
    private static final String BAG_MARKER = "PienZ.ContainerWeight.bag";
    private static final String CHERRY_MARKER = "PienZ.ContainerWeightCherry.v1";
    private static final float DISPLAY_ZERO = 0.004f;
    private static final long SPAWN_TIMEOUT = 15000000000L;
    private static final long TRANSFER_TIMEOUT = 30000000000L;
    private static final long RETRY_DELAY = 2000000000L;
    private static final long AUDIT_INTERVAL = 10000000000L;
    private static final Object LOCK = new Object();
    private static final Pattern LEGACY_LOCATION = Pattern.compile(" \\[(object|vehicle) #-?\\d+/[^\\]]+\\] \\(-?\\d+, -?\\d+, -?\\d+\\)$");
    private static final LinkedHashMap<String, String> targets = new LinkedHashMap();
    private static final ArrayList<ItemContainer> carriedTargets = new ArrayList();
    private static IsoPlayer requested;
    private static IsoPlayer player;
    private static IsoPlayer addPlayer;
    private static UdpConnection connection;
    private static Path savePath;
    private static String removeId;
    private static String message;
    private static String ownerId;
    private static String ownerPrefix;
    private static int version;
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
    private static int[] baseline;
    private static int baselineCount;
    private static String pendingId;
    private static ItemContainer pendingTarget;
    private static Food pendingCherry;
    private static QueuedItemTransactionPacket transaction;

    private ContainerWeight() {
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int request(IsoPlayer isoPlayer, boolean bl) {
        Object object = LOCK;
        synchronized (object) {
            IsoPlayer isoPlayer2;
            Object object2 = isoPlayer2 = bl ? isoPlayer : null;
            if (requested != isoPlayer2) {
                nextAudit = 0L;
            }
            requested = isoPlayer2;
            if (isoPlayer2 != null || player != null || phase != 0) {
                ContainerWeight.schedule();
            }
            return requested != null || player != null || queued ? 1 : 0;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static boolean beginAdd(IsoPlayer isoPlayer) {
        Object object = LOCK;
        synchronized (object) {
            if (addRequested || isoPlayer == null || !MainThread.isRunning()) {
                return false;
            }
            addPlayer = isoPlayer;
            addRequested = true;
            ContainerWeight.schedule();
            return true;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static boolean beginRemove(String string) {
        Object object = LOCK;
        synchronized (object) {
            if (removeId != null || string == null || !targets.containsKey(string)) {
                return false;
            }
            removeId = string;
            ContainerWeight.schedule();
            return true;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static int version() {
        Object object = LOCK;
        synchronized (object) {
            return version;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static String[] snapshot() {
        Object object = LOCK;
        synchronized (object) {
            String[] stringArray = new String[targets.size() * 2];
            int n = 0;
            for (Map.Entry<String, String> entry : targets.entrySet()) {
                stringArray[n++] = entry.getKey();
                stringArray[n++] = entry.getValue();
            }
            return stringArray;
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static String takeMessage(IsoPlayer isoPlayer) {
        Object object = LOCK;
        synchronized (object) {
            if (isoPlayer != null && MainThread.isRunning() && (savePath == null || System.nanoTime() >= nextAudit)) {
                if (player == null) {
                    player = isoPlayer;
                }
                ContainerWeight.schedule();
            }
            String string = message;
            message = null;
            return string;
        }
    }

    private static void schedule() {
        if (queued || !MainThread.isRunning()) {
            return;
        }
        if (Thread.currentThread() == MainThread.mainThread) {
            ContainerWeight.advance();
            return;
        }
        queued = true;
        try {
            MainThread.queueInvokeOnMainThread(ContainerWeight::advance);
        }
        catch (Error | RuntimeException throwable) {
            queued = false;
            message = "Error: Container weight task could not be queued.";
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static void advance() {
        Object object = LOCK;
        synchronized (object) {
            queued = false;
            try {
                IsoPlayer isoPlayer = requested != null ? requested : (player != null ? player : addPlayer);
                UdpConnection udpConnection = GameClient.connection;
                if (!SessionReadiness.ready(isoPlayer, udpConnection)) {
                    if (player != null) {
                        ContainerWeight.abandon();
                    }
                    return;
                }
                if (player != isoPlayer || connection != udpConnection) {
                    ContainerWeight.abandon();
                    player = isoPlayer;
                    connection = udpConnection;
                    nextAudit = 0L;
                }
                ContainerWeight.loadSave();
                if (addRequested) {
                    ContainerWeight.add();
                }
                if (removeId != null) {
                    ContainerWeight.removeSelection();
                }
                if (phase != 0) {
                    ContainerWeight.advancePending();
                } else if (requested == player && System.nanoTime() >= retryAt) {
                    ContainerWeight.reconcileActive();
                }
                long l = System.nanoTime();
                if (l >= nextAudit && ContainerWeight.audit()) {
                    nextAudit = l + 10000000000L;
                }
                if (requested == null && phase == 0) {
                    player = null;
                    connection = null;
                }
                if (labelsDirty && l >= retryAt) {
                    ContainerWeight.save();
                }
            }
            catch (Error | Exception throwable) {
                throwable.printStackTrace();
                message = "Error: Container weight reconciliation failed; see console.txt.";
                retryAt = System.nanoTime() + 2000000000L;
            }
        }
    }

    private static void loadSave() throws Exception {
        Path path = ZomboidFileSystem.instance.getFileInCurrentSave("PienZ-container-weight.properties").toPath();
        if (path.equals(savePath)) {
            return;
        }
        ContainerWeight.cancelSpawn();
        ContainerWeight.clearPending();
        targets.clear();
        labelsDirty = false;
        portableNoticeSent = false;
        Properties properties = new Properties();
        if (Files.exists(path, new LinkOption[0])) {
            try (String[] stringArray = Files.newInputStream(path, new OpenOption[0]);){
                properties.load((InputStream)stringArray);
            }
            for (String string : properties.getProperty("ids", "").split(",")) {
                try {
                    UUID.fromString(string);
                }
                catch (IllegalArgumentException illegalArgumentException) {
                    continue;
                }
                String string2 = properties.getProperty("target." + string);
                if (string2 == null) continue;
                String string3 = ContainerWeight.savedLabel(string2);
                targets.put(string, string3);
                labelsDirty |= !string2.equals(string3);
            }
        }
        ownerId = properties.getProperty("owner");
        try {
            UUID.fromString(ownerId);
        }
        catch (IllegalArgumentException | NullPointerException runtimeException) {
            ownerId = UUID.randomUUID().toString();
        }
        ownerPrefix = ownerId + ":";
        savePath = path;
        ++version;
    }

    private static void save() throws Exception {
        if (savePath == null) {
            throw new IllegalStateException("No current save");
        }
        Properties properties = new Properties();
        properties.setProperty("owner", ownerId);
        properties.setProperty("ids", String.join((CharSequence)",", targets.keySet()));
        for (Map.Entry<String, String> object2 : targets.entrySet()) {
            properties.setProperty("target." + object2.getKey(), object2.getValue());
        }
        Files.createDirectories(savePath.getParent(), new FileAttribute[0]);
        Path path = savePath.resolveSibling(String.valueOf(savePath.getFileName()) + ".tmp");
        try (OutputStream atomicMoveNotSupportedException = Files.newOutputStream(path, new OpenOption[0]);){
            properties.store(atomicMoveNotSupportedException, "PienZ container targets");
        }
        try {
            Files.move(path, savePath, StandardCopyOption.ATOMIC_MOVE, StandardCopyOption.REPLACE_EXISTING);
        }
        catch (AtomicMoveNotSupportedException atomicMoveNotSupportedException) {
            Files.move(path, savePath, StandardCopyOption.REPLACE_EXISTING);
        }
        labelsDirty = false;
        ++version;
    }

    private static String friendlyLabel(String string, String string2, String string3, String string4) {
        if (string != null && !string.isBlank()) {
            return string.strip();
        }
        if (string2 != null && !string2.isBlank()) {
            return string2.strip();
        }
        if (string3 != null && !string3.isBlank()) {
            return string3.strip();
        }
        if (string4 == null) {
            return "Container";
        }
        String string5 = string4.replaceFirst("^.*[.:/]", "").replace('_', ' ').replace('-', ' ').replaceAll("(?<=[a-z0-9])(?=[A-Z])|(?<=[A-Z])(?=[A-Z][a-z])", " ").strip();
        return string5.isEmpty() ? "Container" : Character.toUpperCase(string5.charAt(0)) + string5.substring(1);
    }

    private static String containerLabel(ItemContainer itemContainer) {
        String string;
        InventoryContainer inventoryContainer;
        Object object = itemContainer.getContainingItem();
        if (object instanceof InventoryContainer && (inventoryContainer = (InventoryContainer)object).getInventory() == itemContainer) {
            return ContainerWeight.friendlyLabel(inventoryContainer.getName(), null, null, inventoryContainer.getFullType());
        }
        inventoryContainer = itemContainer.getParent();
        object = itemContainer.getType();
        String string2 = string = inventoryContainer == null ? null : itemContainer.getCustomName();
        if (string != null && !string.isBlank()) {
            return string.strip();
        }
        boolean bl = inventoryContainer instanceof BaseVehicle;
        String string3 = Translator.getTextOrNull((String)((bl ? "IGUI_VehiclePart" : "IGUI_ContainerTitle_") + (String)object), (Object[])new Object[0]);
        if ((string3 == null || string3.isBlank()) && !bl && inventoryContainer != null) {
            string3 = Translator.getTextOrNull((String)("IGUI_ContainerTitle_" + itemContainer.getDisplayType()), (Object[])new Object[0]);
        }
        if (string3 != null && !string3.isBlank()) {
            return string3.strip();
        }
        String string4 = null;
        if (inventoryContainer instanceof BaseVehicle) {
            BaseVehicle baseVehicle = (BaseVehicle)inventoryContainer;
            String string5 = baseVehicle.getScriptName();
            if (string5 != null) {
                string4 = Translator.getTextOrNull((String)("IGUI_VehicleName" + string5.replaceFirst("^.*\\.", "")), (Object[])new Object[0]);
            }
        } else if (inventoryContainer != null) {
            string4 = Translator.getMoveableDisplayName((IsoObject)inventoryContainer);
        }
        return ContainerWeight.friendlyLabel(null, null, string4, (String)object);
    }

    private static String savedLabel(String string) {
        Matcher matcher = LEGACY_LOCATION.matcher(string);
        if (!matcher.find()) {
            return string;
        }
        String string2 = string.substring(0, matcher.start());
        String string3 = Translator.getTextOrNull((String)(("vehicle".equals(matcher.group(1)) ? "IGUI_VehiclePart" : "IGUI_ContainerTitle_") + string2), (Object[])new Object[0]);
        return ContainerWeight.friendlyLabel(null, string3, null, string2);
    }

    private static void refreshLabel(ItemContainer itemContainer, String string) {
        if (string == null || !targets.containsKey(string)) {
            return;
        }
        String string2 = ContainerWeight.containerLabel(itemContainer);
        if (!string2.equals(targets.get(string))) {
            targets.put(string, string2);
            labelsDirty = true;
            ++version;
        }
    }

    private static ItemContainer viewedContainer(IsoPlayer isoPlayer, String string) {
        KahluaTable kahluaTable;
        Object object;
        Object object2;
        KahluaTable kahluaTable2;
        if (isoPlayer == null || LuaManager.env == null) {
            return null;
        }
        Object object3 = LuaManager.env.rawget((Object)"ISPlayerData");
        if (!(object3 instanceof KahluaTable)) {
            return null;
        }
        KahluaTable kahluaTable3 = (KahluaTable)object3;
        Object object4 = kahluaTable3.rawget((Object)((double)isoPlayer.getIndex() + 1.0));
        if (!(object4 instanceof KahluaTable)) {
            return null;
        }
        KahluaTable kahluaTable4 = (KahluaTable)object4;
        Object object5 = kahluaTable4.rawget((Object)string);
        if (!(object5 instanceof KahluaTable) || Boolean.TRUE.equals((kahluaTable2 = (KahluaTable)object5).rawget((Object)"isCollapsed"))) {
            return null;
        }
        Object object6 = kahluaTable2.rawget((Object)"javaObject");
        if (object6 instanceof UIElement && !(object2 = (UIElement)object6).isVisible().booleanValue()) {
            return null;
        }
        object2 = kahluaTable2.rawget((Object)"inventoryPane");
        return object2 instanceof KahluaTable && (object = (kahluaTable = (KahluaTable)object2).rawget((Object)"inventory")) instanceof ItemContainer ? (object6 = (ItemContainer)object) : null;
    }

    private static ItemContainer openContainer(IsoPlayer isoPlayer) {
        ItemContainer itemContainer = ContainerWeight.viewedContainer(isoPlayer, "lootInventory");
        return ContainerWeight.markerKey(itemContainer) == null ? null : itemContainer;
    }

    private static boolean carriedBag(ItemContainer itemContainer, IsoPlayer isoPlayer) {
        InventoryContainer inventoryContainer;
        InventoryItem inventoryItem;
        if (isoPlayer == null || isoPlayer.getInventory() == null || itemContainer == null || !((inventoryItem = itemContainer.getContainingItem()) instanceof InventoryContainer) || (inventoryContainer = (InventoryContainer)inventoryItem).getInventory() != itemContainer) {
            return false;
        }
        return inventoryContainer.getOutermostContainer() == isoPlayer.getInventory() && isoPlayer.getInventory().getItemWithIDRecursiv(inventoryContainer.getID()) == inventoryContainer;
    }

    private static String markerKey(ItemContainer itemContainer) {
        if (itemContainer == null || itemContainer.getContainingItem() != null || "floor".equals(itemContainer.getType())) {
            return null;
        }
        IsoObject isoObject = itemContainer.getParent();
        if (isoObject instanceof BaseVehicle) {
            BaseVehicle baseVehicle = (BaseVehicle)isoObject;
            VehiclePart vehiclePart = itemContainer.vehiclePart;
            return vehiclePart != null && vehiclePart.getItemContainer() == itemContainer && VehicleManager.instance.getVehicleByID(baseVehicle.getId()) == baseVehicle ? "PienZ.ContainerWeight.vehicle." + vehiclePart.getId() : null;
        }
        if (isoObject == null || isoObject instanceof IsoDeadBody || isoObject instanceof IsoWorldInventoryObject || isoObject instanceof IsoPlayer || isoObject.getSquare() == null || isoObject.getObjectIndex() < 0) {
            return null;
        }
        int n = isoObject.getContainerIndex(itemContainer);
        return n >= 0 && isoObject.getContainerByIndex(n) == itemContainer ? "PienZ.ContainerWeight.object." + n : null;
    }

    private static String targetId(ItemContainer itemContainer) {
        String string;
        if (ContainerWeight.carriedBag(itemContainer, player)) {
            String string2;
            Object object = itemContainer.getContainingItem().getModData().rawget((Object)BAG_MARKER);
            return object instanceof String ? (string2 = (String)object) : null;
        }
        String string3 = ContainerWeight.markerKey(itemContainer);
        if (string3 == null) {
            return null;
        }
        Object object = itemContainer.getParent().getModData().rawget((Object)string3);
        return object instanceof String ? (string = (String)object) : null;
    }

    private static String ownedId(Food food) {
        String string;
        if (ownerPrefix == null) {
            return null;
        }
        Object object = food.getModData().rawget((Object)CHERRY_MARKER);
        return object instanceof String && (string = (String)object).startsWith(ownerPrefix) ? string.substring(ownerPrefix.length()) : null;
    }

    private static boolean legacyCherry(Food food) {
        if (!CHERRY.equals(food.getFullType()) || food.isCustomWeight() || food.getScriptItem() == null || food.getModData().rawget((Object)CHERRY_MARKER) != null) {
            return false;
        }
        float f = food.getActualWeight();
        float f2 = food.getScriptItem().getActualWeight();
        return Float.isFinite(f) && Float.isFinite(f2) && (f < -0.004f || f > f2 + 0.004f);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean markBag(InventoryContainer inventoryContainer, String string) {
        Object object = inventoryContainer.getModData().rawget((Object)BAG_MARKER);
        inventoryContainer.getModData().rawset((Object)BAG_MARKER, (Object)string);
        boolean bl = false;
        try {
            SyncItemFieldsPacket syncItemFieldsPacket = new SyncItemFieldsPacket();
            syncItemFieldsPacket.setData(new Object[]{player, inventoryContainer});
            boolean bl2 = bl = InstantTransfers.sendPacket(connection, PacketTypes.PacketType.SyncItemFields, (INetworkPacket)syncItemFieldsPacket, PacketTypes.PacketType.ItemTransaction);
            return bl2;
        }
        finally {
            if (!bl) {
                inventoryContainer.getModData().rawset((Object)BAG_MARKER, object);
            }
        }
    }

    private static void add() throws Exception {
        String string;
        boolean bl;
        InventoryContainer inventoryContainer;
        addRequested = false;
        ItemContainer itemContainer = ContainerWeight.viewedContainer(addPlayer, "playerInventory");
        ItemContainer itemContainer2 = ContainerWeight.carriedBag(itemContainer, addPlayer) ? itemContainer : ContainerWeight.openContainer(addPlayer);
        addPlayer = null;
        if (itemContainer2 == null) {
            message = "Error: Open a carried bag, fixture, or vehicle container first.";
            return;
        }
        Object object = itemContainer2.getContainingItem();
        InventoryContainer inventoryContainer2 = object instanceof InventoryContainer ? (inventoryContainer = (InventoryContainer)object) : null;
        inventoryContainer = itemContainer2.getParent();
        object = ContainerWeight.markerKey(itemContainer2);
        String string2 = ContainerWeight.targetId(itemContainer2);
        if (string2 != null && targets.containsKey(string2)) {
            message = "Container is already in the list.";
            return;
        }
        boolean bl2 = bl = string2 == null;
        if (bl) {
            string2 = UUID.randomUUID().toString();
            if (inventoryContainer2 != null) {
                if (!ContainerWeight.markBag(inventoryContainer2, string2)) {
                    message = "Error: Could not synchronize the bag identity.";
                    return;
                }
            } else {
                inventoryContainer.getModData().rawset(object, (Object)string2);
                string = new ObjectModDataPacket();
                string.setData(new Object[]{inventoryContainer});
                if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.ObjectModData, (INetworkPacket)string, PacketTypes.PacketType.ItemTransaction)) {
                    inventoryContainer.getModData().rawset(object, null);
                    message = "Error: Could not synchronize the container identity.";
                    return;
                }
            }
        }
        string = ContainerWeight.containerLabel(itemContainer2);
        targets.put(string2, string);
        try {
            ContainerWeight.save();
        }
        catch (Exception exception) {
            targets.remove(string2);
            throw exception;
        }
        message = "Added " + string + ".";
    }

    private static void removeSelection() throws Exception {
        String string = removeId;
        removeId = null;
        String string2 = (String)targets.remove(string);
        if (string2 == null) {
            return;
        }
        try {
            ContainerWeight.save();
        }
        catch (Exception exception) {
            targets.put(string, string2);
            throw exception;
        }
        nextAudit = 0L;
        message = "Removed " + string2 + "; its Cherry will be cleaned up when accessible.";
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static void reconcileActive() {
        carriedTargets.clear();
        try {
            int n;
            int n2 = InstantTransfers.inventoryItems(player);
            try {
                for (n = 0; n < n2; ++n) {
                    InventoryContainer inventoryContainer;
                    InventoryItem inventoryItem = InstantTransfers.inventoryItemAt(n);
                    if (!(inventoryItem instanceof InventoryContainer) || !ContainerWeight.carriedBag((inventoryContainer = (InventoryContainer)inventoryItem).getInventory(), player) || !targets.containsKey(ContainerWeight.targetId(inventoryContainer.getInventory()))) continue;
                    carriedTargets.add(inventoryContainer.getInventory());
                }
            }
            finally {
                InstantTransfers.clearInventoryItems();
            }
            for (n = carriedTargets.size() - 1; n >= 0; --n) {
                ContainerWeight.reconcile(carriedTargets.get(n));
                if (phase == 0 && System.nanoTime() >= retryAt) continue;
                return;
            }
        }
        finally {
            carriedTargets.clear();
        }
        ContainerWeight.reconcile(ContainerWeight.openContainer(player));
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     * WARNING - void declaration
     */
    private static void reconcile(ItemContainer itemContainer) {
        void var5_14;
        void var5_11;
        Food food;
        String string = ContainerWeight.targetId(itemContainer);
        if (string == null || !targets.containsKey(string)) {
            return;
        }
        ArrayList<Food> arrayList = null;
        Food food2 = null;
        for (InventoryItem inventoryItem2 : itemContainer.getItems()) {
            if (!(inventoryItem2 instanceof Food) || !string.equals(ContainerWeight.ownedId(food = (Food)inventoryItem2)) || !CHERRY.equals(food.getFullType())) continue;
            if (food2 == null) {
                food2 = food;
                continue;
            }
            if (arrayList == null) {
                arrayList = new ArrayList<Food>();
            }
            arrayList.add(food);
        }
        if (arrayList != null) {
            for (Food food3 : arrayList) {
                if (ContainerWeight.remove(food3)) continue;
                ContainerWeight.fail("Could not remove a duplicate Cherry.");
                return;
            }
        }
        if (food2 != null) {
            if (!ContainerWeight.balance(itemContainer, food2)) {
                ContainerWeight.fail("Could not balance the selected container.");
            }
            return;
        }
        for (InventoryItem inventoryItem : itemContainer.getItems()) {
            if (!(inventoryItem instanceof Food) || !ContainerWeight.legacyCherry(food = (Food)inventoryItem)) continue;
            if (!ContainerWeight.mark(food, string)) {
                ContainerWeight.fail("Could not claim the existing Cherry.");
            } else if (!ContainerWeight.balance(itemContainer, food)) {
                ContainerWeight.fail("Could not balance the recovered Cherry.");
            }
            return;
        }
        ItemContainer itemContainer2 = player.getInventory();
        if (itemContainer2 == null) {
            return;
        }
        Object var5_10 = null;
        food = null;
        int n = InstantTransfers.inventoryItems(player);
        try {
            for (int i = 0; i < n; ++i) {
                Food food4;
                InventoryItem inventoryItem = InstantTransfers.inventoryItemAt(i);
                if (!(inventoryItem instanceof Food) || !CHERRY.equals((food4 = (Food)inventoryItem).getFullType()) || !string.equals(ContainerWeight.ownedId(food4))) continue;
                if (food4.getContainer() == itemContainer2) {
                    Food food5 = food4;
                    continue;
                }
                food = food4;
            }
        }
        finally {
            InstantTransfers.clearInventoryItems();
        }
        if (food != null && var5_11 == null) {
            if (!ContainerWeight.carriedBag(food.getContainer(), player)) {
                ContainerWeight.deferPortable();
                return;
            }
            Food food6 = food;
        }
        pendingId = string;
        pendingTarget = itemContainer;
        if (var5_14 != null) {
            pendingCherry = var5_14;
            ContainerWeight.startTransfer();
            return;
        }
        ContainerWeight.captureBaseline(itemContainer2);
        actionId = InstantTransfers.startItemSpawn(player, CHERRY);
        if (actionId <= 0) {
            ContainerWeight.clearPending();
            retryAt = System.nanoTime() + 2000000000L;
            return;
        }
        spawnClaimed = true;
        phase = 1;
        phaseStarted = System.nanoTime();
    }

    private static void captureBaseline(ItemContainer itemContainer) {
        baselineCount = 0;
        for (InventoryItem inventoryItem : itemContainer.getItems()) {
            if (!CHERRY.equals(inventoryItem.getFullType())) continue;
            if (baselineCount == baseline.length) {
                baseline = Arrays.copyOf(baseline, baseline.length * 2);
            }
            ContainerWeight.baseline[ContainerWeight.baselineCount++] = inventoryItem.getID();
        }
        Arrays.sort(baseline, 0, baselineCount);
    }

    /*
     * Enabled aggressive block sorting
     */
    private static void advancePending() {
        InventoryItem inventoryItem;
        if (phase == 1) {
            boolean bl;
            boolean bl2 = bl = pendingTarget != null && pendingId != null && pendingId.equals(ContainerWeight.targetId(pendingTarget)) && targets.containsKey(pendingId);
            if (bl) {
                pendingMoveNotified = false;
            } else if (requested != null && targets.containsKey(pendingId) && !pendingMoveNotified) {
                message = pendingTarget != null && pendingTarget.getContainingItem() != null ? "Bag moved out of inventory; Cherry transfer will resume when carried." : "Container became unavailable during Cherry spawn.";
                pendingMoveNotified = true;
            }
            if (requested == null || !bl) {
                ContainerWeight.cancelSpawn();
            }
            ItemContainer itemContainer = player.getInventory();
            Food food = pendingCherry;
            if (food == null && itemContainer != null) {
                for (InventoryItem inventoryItem2 : itemContainer.getItems()) {
                    Food food2;
                    if (!(inventoryItem2 instanceof Food) || !CHERRY.equals((food2 = (Food)inventoryItem2).getFullType()) || Arrays.binarySearch(baseline, 0, baselineCount, inventoryItem2.getID()) >= 0) continue;
                    food = food2;
                    pendingCherry = food2;
                    ContainerWeight.clearSpawn();
                    break;
                }
            }
            if (food != null) {
                if (itemContainer == null || food.getContainer() != itemContainer || itemContainer.getItemWithID(food.getID()) != food) {
                    ContainerWeight.fail("Spawned Cherry left the root inventory before transfer.");
                    return;
                }
                if (requested == null || !targets.containsKey(pendingId)) {
                    if (ContainerWeight.remove(food)) {
                        ContainerWeight.clearPending();
                        return;
                    }
                    message = "Error: Could not remove the cancelled Cherry.";
                    retryAt = System.nanoTime() + 2000000000L;
                    return;
                }
                if (!bl) {
                    return;
                }
                if (System.nanoTime() < retryAt) {
                    return;
                }
                if (!pendingId.equals(ContainerWeight.ownedId(food)) && !ContainerWeight.mark(food, pendingId)) {
                    message = "Error: Could not mark the spawned Cherry; retrying without another spawn.";
                    retryAt = System.nanoTime() + 2000000000L;
                    return;
                }
                retryAt = 0L;
                ContainerWeight.startTransfer();
                return;
            }
            if (!ContainerWeight.rejectedSpawn()) {
                if (System.nanoTime() - phaseStarted < 15000000000L) return;
            }
            ContainerWeight.cancelSpawn();
            ContainerWeight.clearPending();
            ContainerWeight.fail("Cherry spawn was rejected or timed out.");
            return;
        }
        if (phase != 2) return;
        if (requested == null || !targets.containsKey(pendingId)) {
            TransactionManager.removeItemTransaction((byte)transaction.transactionId(), (!transaction.isTerminal() ? 1 : 0) != 0);
            ContainerWeight.clearPending();
            nextAudit = 0L;
            return;
        }
        if (pendingTarget != null && pendingTarget.getContainingItem() != null && !ContainerWeight.carriedBag(pendingTarget, player) && transaction.isDone()) {
            TransactionManager.removeItemTransaction((byte)transaction.transactionId(), (boolean)false);
            ContainerWeight.clearPending();
            message = "Bag moved out of inventory; balancing will resume when carried.";
            return;
        }
        InventoryItem inventoryItem3 = inventoryItem = pendingTarget == null || pendingCherry == null ? null : pendingTarget.getItemWithID(pendingCherry.getID());
        if (transaction.isDone() && inventoryItem instanceof Food) {
            Food food = (Food)inventoryItem;
            if (pendingId.equals(ContainerWeight.targetId(pendingTarget))) {
                ContainerWeight.completeTransferred(food);
                return;
            }
        }
        if (transaction.isDone() && inventoryItem != null && !pendingId.equals(ContainerWeight.targetId(pendingTarget))) {
            TransactionManager.removeItemTransaction((byte)transaction.transactionId(), (boolean)false);
            ContainerWeight.clearPending();
            nextAudit = 0L;
            message = "Error: Container identity changed during Cherry transfer.";
            return;
        }
        if (transaction.isRejected()) {
            TransactionManager.removeItemTransaction((byte)transaction.transactionId(), (boolean)false);
            ContainerWeight.clearPending();
            ContainerWeight.fail("Cherry transfer was rejected; the Cherry remains in inventory.");
            return;
        }
        if (transferTimedOut) return;
        if (System.nanoTime() - phaseStarted < 30000000000L) return;
        transferTimedOut = true;
        message = "Error: Cherry transfer is unconfirmed; no duplicate transfer will be sent.";
    }

    private static void completeTransferred(Food food) {
        if (!CHERRY.equals(food.getFullType())) {
            message = "Error: Transferred item is no longer a Cherry.";
            return;
        }
        if (!pendingId.equals(ContainerWeight.ownedId(food))) {
            if (food.getModData().rawget((Object)CHERRY_MARKER) != null) {
                message = "Error: Transferred Cherry has a conflicting owner.";
                return;
            }
            if (System.nanoTime() < retryAt) {
                return;
            }
            if (!ContainerWeight.mark(food, pendingId)) {
                message = "Error: Could not mark the transferred Cherry; retrying without another spawn.";
                retryAt = System.nanoTime() + 2000000000L;
                return;
            }
        }
        TransactionManager.removeItemTransaction((byte)transaction.transactionId(), (boolean)false);
        ItemContainer itemContainer = pendingTarget;
        ContainerWeight.clearPending();
        if (!ContainerWeight.balance(itemContainer, food)) {
            ContainerWeight.fail("Cherry arrived but its weight could not be balanced.");
        } else {
            message = "Container Cherry is ready.";
        }
    }

    private static boolean rejectedSpawn() {
        if (actionId <= 0 || player == null) {
            return false;
        }
        PlayerID playerID = new PlayerID();
        playerID.set(player);
        return ActionManager.isRejected((PlayerID)playerID, (byte)((byte)actionId));
    }

    private static void cancelSpawn() {
        if (actionId <= 0 || player == null || !InstantTransfers.connected(connection)) {
            return;
        }
        PlayerID playerID = new PlayerID();
        playerID.set(player);
        byte by = (byte)actionId;
        if (!ActionManager.isDone((PlayerID)playerID, (byte)by) && !ActionManager.isRejected((PlayerID)playerID, (byte)by)) {
            ActionManager.remove((PlayerID)playerID, (byte)by, (boolean)true);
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

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean mark(Food food, String string) {
        Object object = food.getModData().rawget((Object)CHERRY_MARKER);
        food.getModData().rawset((Object)CHERRY_MARKER, (Object)(ownerPrefix + string));
        boolean bl = false;
        try {
            SyncItemFieldsPacket syncItemFieldsPacket = new SyncItemFieldsPacket();
            syncItemFieldsPacket.setData(new Object[]{player, food});
            boolean bl2 = bl = InstantTransfers.sendPacket(connection, PacketTypes.PacketType.SyncItemFields, (INetworkPacket)syncItemFieldsPacket, PacketTypes.PacketType.ItemTransaction);
            return bl2;
        }
        finally {
            if (!bl) {
                food.getModData().rawset((Object)CHERRY_MARKER, object);
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static void startTransfer() {
        ItemContainer itemContainer;
        ItemContainer itemContainer2 = player.getInventory();
        ItemContainer itemContainer3 = itemContainer = pendingCherry == null ? null : pendingCherry.getContainer();
        if (pendingCherry == null || pendingTarget == null || itemContainer2 == null || itemContainer == null || itemContainer != itemContainer2 && !ContainerWeight.carriedBag(itemContainer, player)) {
            ContainerWeight.clearPending();
            return;
        }
        if (!pendingId.equals(ContainerWeight.targetId(pendingTarget)) || !targets.containsKey(pendingId)) {
            message = "Container moved or was removed before its Cherry transfer.";
            retryAt = System.nanoTime() + 2000000000L;
            return;
        }
        Food food = pendingCherry;
        float f = food.getHungChange();
        boolean bl = false;
        try {
            float f2 = pendingTarget.getCapacityWeight();
            pendingCherry.setHungChange(1.0f);
            float f3 = pendingCherry.getUnequippedWeight();
            if (!Float.isFinite(f2) || !Float.isFinite(f3) || f3 == 0.0f) {
                ContainerWeight.fail("Invalid Cherry weight.");
                return;
            }
            float f4 = -f2 / f3;
            for (int i = 0; i < 3; ++i) {
                if (!Float.isFinite(f4)) {
                    ContainerWeight.fail("Invalid container weight.");
                    return;
                }
                pendingCherry.setHungChange(f4);
                float f5 = f2 + pendingCherry.getUnequippedWeight();
                if (!Float.isFinite(f5)) {
                    ContainerWeight.fail("Invalid container weight.");
                    return;
                }
                if (Math.abs(f5) < 0.004f) break;
                f4 -= f5 / f3;
            }
            if (Math.abs(f2 + pendingCherry.getUnequippedWeight()) >= 0.004f) {
                ContainerWeight.fail("Could not calculate the Cherry weight.");
                return;
            }
            QueuedItemTransactionPacket queuedItemTransactionPacket = QueuedItemTransactionPacket.prepareOne(player, (InventoryItem)pendingCherry, itemContainer, pendingTarget);
            if (queuedItemTransactionPacket == null) {
                ContainerWeight.fail("Container cannot accept the Cherry right now.");
                return;
            }
            ItemStatsPacket itemStatsPacket = new ItemStatsPacket();
            itemStatsPacket.setData(new Object[]{itemContainer, pendingCherry});
            bl = InstantTransfers.sendPacket(connection, PacketTypes.PacketType.ItemStats, (INetworkPacket)itemStatsPacket, PacketTypes.PacketType.ItemTransaction);
            if (!bl) {
                ContainerWeight.fail("Could not synchronize the Cherry weight.");
                return;
            }
            TransactionManager.add((Transaction)queuedItemTransactionPacket);
            if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.ItemTransaction, (INetworkPacket)queuedItemTransactionPacket, PacketTypes.PacketType.ItemTransaction)) {
                TransactionManager.removeItemTransaction((byte)queuedItemTransactionPacket.transactionId(), (boolean)false);
                pendingCherry.setHungChange(f);
                ItemStatsPacket itemStatsPacket2 = new ItemStatsPacket();
                itemStatsPacket2.setData(new Object[]{itemContainer, pendingCherry});
                if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.ItemStats, (INetworkPacket)itemStatsPacket2, PacketTypes.PacketType.ItemTransaction)) {
                    ContainerWeight.fail("Cherry transfer failed and its previous weight could not be restored on the server.");
                } else {
                    ContainerWeight.fail("Could not send the Cherry transfer.");
                }
                return;
            }
            transaction = queuedItemTransactionPacket;
            phase = 2;
            phaseStarted = System.nanoTime();
            transferTimedOut = false;
        }
        finally {
            if (!bl) {
                food.setHungChange(f);
            }
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean balance(ItemContainer itemContainer, Food food) {
        if (itemContainer.getContainingItem() != null && !ContainerWeight.carriedBag(itemContainer, player)) {
            return false;
        }
        float f = itemContainer.getCapacityWeight();
        if (!Float.isFinite(f)) {
            return false;
        }
        if (Math.abs(f) < 0.004f) {
            return true;
        }
        float f2 = food.getHungChange();
        boolean bl = false;
        try {
            int n;
            food.setHungChange(0.0f);
            float f3 = itemContainer.getCapacityWeight();
            food.setHungChange(1.0f);
            float f4 = food.getUnequippedWeight();
            if (!Float.isFinite(f3) || !Float.isFinite(f4) || f4 == 0.0f) {
                boolean bl2 = false;
                return bl2;
            }
            float f5 = -f3 / f4;
            for (n = 0; n < 3; ++n) {
                if (!Float.isFinite(f5)) {
                    boolean bl3 = false;
                    return bl3;
                }
                food.setHungChange(f5);
                float f6 = itemContainer.getCapacityWeight();
                if (!Float.isFinite(f6)) {
                    boolean bl4 = false;
                    return bl4;
                }
                if (Math.abs(f6) < 0.004f) {
                    ItemStatsPacket itemStatsPacket = new ItemStatsPacket();
                    itemStatsPacket.setData(new Object[]{itemContainer, food});
                    boolean bl5 = bl = InstantTransfers.sendPacket(connection, PacketTypes.PacketType.ItemStats, (INetworkPacket)itemStatsPacket, PacketTypes.PacketType.ItemTransaction);
                    return bl5;
                }
                f5 -= f6 / f4;
            }
            n = 0;
            return n != 0;
        }
        finally {
            if (!bl) {
                food.setHungChange(f2);
            }
        }
    }

    private static void fail(String string) {
        message = "Error: " + string;
        retryAt = System.nanoTime() + 2000000000L;
        if (phase != 2) {
            ContainerWeight.clearPending();
        }
    }

    private static void clearPending() {
        ContainerWeight.clearSpawn();
        phase = 0;
        pendingId = null;
        pendingTarget = null;
        pendingCherry = null;
        transaction = null;
        transferTimedOut = false;
        pendingMoveNotified = false;
    }

    private static void abandon() {
        ContainerWeight.cancelSpawn();
        ContainerWeight.clearPending();
        player = null;
        connection = null;
        portableNoticeSent = false;
    }

    private static boolean remove(Food food) {
        ItemContainer itemContainer = food.getContainer();
        if (itemContainer == null || itemContainer.getItemWithID(food.getID()) != food) {
            return true;
        }
        if (itemContainer.getContainingItem() != null && !ContainerWeight.carriedBag(itemContainer, player)) {
            ContainerWeight.deferPortable();
            return false;
        }
        if (!InstantTransfers.connected(connection)) {
            return false;
        }
        RemoveInventoryItemFromContainerPacket removeInventoryItemFromContainerPacket = new RemoveInventoryItemFromContainerPacket();
        removeInventoryItemFromContainerPacket.setData(new Object[]{itemContainer, food});
        if (!InstantTransfers.sendPacket(connection, PacketTypes.PacketType.RemoveInventoryItemFromContainer, (INetworkPacket)removeInventoryItemFromContainerPacket, PacketTypes.PacketType.ItemTransaction)) {
            return false;
        }
        removeInventoryItemFromContainerPacket.processClient(null);
        if (itemContainer.getItemWithID(food.getID()) == food) {
            itemContainer.Remove((InventoryItem)food);
        }
        return itemContainer.getItemWithID(food.getID()) != food;
    }

    private static boolean audit() {
        if (player == null || !SessionReadiness.ready(player, connection)) {
            return false;
        }
        boolean bl = ContainerWeight.auditInventory();
        IdentityHashMap<Object, Boolean> identityHashMap = new IdentityHashMap<Object, Boolean>();
        for (IsoChunkMap isoChunkMap : ContainerWeight.player.getCell().chunkMap) {
            if (isoChunkMap == null || isoChunkMap.ignore || isoChunkMap.getChunks() == null) continue;
            for (IsoChunk isoChunk : isoChunkMap.getChunks()) {
                if (isoChunk == null || !isoChunk.loaded || isoChunk.squares == null) continue;
                for (IsoGridSquare[] isoGridSquareArray : isoChunk.squares) {
                    if (isoGridSquareArray == null) continue;
                    for (IsoGridSquare isoGridSquare : isoGridSquareArray) {
                        if (isoGridSquare == null) continue;
                        PZArrayList pZArrayList = isoGridSquare.getObjects();
                        int n = pZArrayList.size();
                        for (int i = 0; i < n; ++i) {
                            IsoObject isoObject = (IsoObject)pZArrayList.get(i);
                            if (identityHashMap.put(isoObject, Boolean.TRUE) != null) continue;
                            bl &= ContainerWeight.auditObject(isoObject);
                        }
                        for (IsoObject isoObject : isoGridSquare.getStaticMovingObjects()) {
                            if (identityHashMap.put(isoObject, Boolean.TRUE) != null) continue;
                            bl &= ContainerWeight.auditObject(isoObject);
                        }
                    }
                }
            }
        }
        for (BaseVehicle baseVehicle : VehicleManager.instance.getVehicles()) {
            if (baseVehicle == null || identityHashMap.put(baseVehicle, Boolean.TRUE) != null) continue;
            bl &= ContainerWeight.auditObject((IsoObject)baseVehicle);
        }
        return bl;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private static boolean auditInventory() {
        boolean bl = true;
        ArrayList<InventoryContainer> arrayList = new ArrayList<InventoryContainer>();
        boolean bl2 = false;
        int n = InstantTransfers.inventoryItems(player);
        try {
            for (int i = 0; i < n; ++i) {
                String string;
                InventoryContainer inventoryContainer;
                InventoryItem inventoryItem = InstantTransfers.inventoryItemAt(i);
                if (inventoryItem instanceof InventoryContainer && ContainerWeight.carriedBag((inventoryContainer = (InventoryContainer)inventoryItem).getInventory(), player)) {
                    ContainerWeight.refreshLabel(inventoryContainer.getInventory(), ContainerWeight.targetId(inventoryContainer.getInventory()));
                }
                if (!(inventoryItem instanceof Food) || (inventoryContainer = (Food)inventoryItem) == pendingCherry || !CHERRY.equals(inventoryContainer.getFullType()) || (string = ContainerWeight.ownedId((Food)inventoryContainer)) == null) continue;
                ItemContainer itemContainer = inventoryContainer.getContainer();
                if (itemContainer != null && itemContainer.getContainingItem() != null && !ContainerWeight.carriedBag(itemContainer, player)) {
                    bl2 = true;
                    continue;
                }
                if (itemContainer != player.getInventory() && (itemContainer == null || itemContainer.getContainingItem() == null || requested != null && targets.containsKey(string) && string.equals(ContainerWeight.targetId(itemContainer)))) continue;
                arrayList.add(inventoryContainer);
            }
        }
        finally {
            InstantTransfers.clearInventoryItems();
        }
        if (bl2) {
            ContainerWeight.deferPortable();
        } else {
            portableNoticeSent = false;
        }
        for (Food food : arrayList) {
            bl &= ContainerWeight.remove(food);
        }
        return bl;
    }

    private static void deferPortable() {
        if (!portableNoticeSent) {
            message = "Error: A container Cherry is in a bag outside your inventory. Carry the bag for cleanup.";
            portableNoticeSent = true;
        }
    }

    private static boolean auditObject(IsoObject isoObject) {
        boolean bl = true;
        if (isoObject instanceof BaseVehicle) {
            BaseVehicle baseVehicle = (BaseVehicle)isoObject;
            int n = baseVehicle.getPartCount();
            for (int i = 0; i < n; ++i) {
                VehiclePart vehiclePart = baseVehicle.getPartByIndex(i);
                if (vehiclePart == null || vehiclePart.getItemContainer() == null) continue;
                bl &= ContainerWeight.auditContainer(vehiclePart.getItemContainer());
            }
            return bl;
        }
        int n = isoObject.getContainerCount();
        for (int i = 0; i < n; ++i) {
            ItemContainer itemContainer = isoObject.getContainerByIndex(i);
            bl &= ContainerWeight.auditContainer(itemContainer);
        }
        return bl;
    }

    private static boolean auditContainer(ItemContainer itemContainer) {
        boolean bl = true;
        if (itemContainer == null) {
            return true;
        }
        String string = ContainerWeight.targetId(itemContainer);
        ContainerWeight.refreshLabel(itemContainer, string);
        ArrayList<Food> arrayList = new ArrayList<Food>();
        for (InventoryItem inventoryItem : itemContainer.getItems()) {
            String string2;
            Food food;
            if (!(inventoryItem instanceof Food) || !CHERRY.equals((food = (Food)inventoryItem).getFullType()) || food == pendingCherry || (string2 = ContainerWeight.ownedId(food)) == null || requested != null && targets.containsKey(string2) && string2.equals(string)) continue;
            arrayList.add(food);
        }
        for (Food food : arrayList) {
            bl &= ContainerWeight.remove(food);
        }
        return bl;
    }

    static {
        version = 1;
        baseline = new int[8];
    }
}

