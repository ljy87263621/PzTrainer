/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.vm.KahluaTable
 *  zombie.Lua.LuaManager
 *  zombie.characters.IsoPlayer
 *  zombie.core.network.ByteBufferWriter
 *  zombie.core.raknet.UdpConnection
 *  zombie.inventory.InventoryItem
 *  zombie.inventory.ItemContainer
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoObject
 *  zombie.network.GameClient
 *  zombie.network.PacketTypes$PacketType
 *  zombie.network.TableNetworkUtils
 *  zombie.network.packets.INetworkPacket
 *  zombie.network.packets.RemoveInventoryItemFromContainerPacket
 *  zombie.network.packets.RequestItemsForContainerPacket
 *  zombie.util.list.PZArrayList
 */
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
import zombie.network.PacketTypes;
import zombie.network.TableNetworkUtils;
import zombie.network.packets.INetworkPacket;
import zombie.network.packets.RemoveInventoryItemFromContainerPacket;
import zombie.network.packets.RequestItemsForContainerPacket;
import zombie.util.list.PZArrayList;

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
    private final long[][] sent = new long[3][300];
    private final int[] first = new int[3];
    private final int[] count = new int[3];
    private final ArrayList<InventoryItem> batch = new ArrayList(128);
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

    private void finish(int n) {
        this.status[1] = n;
        Arrays.fill(this.targetSquares, 0, this.targetCount, null);
        Arrays.fill(this.targetObjects, 0, this.targetCount, null);
        Arrays.fill(this.targetContainers, 0, this.targetCount, null);
        this.next = 0;
        this.targetCount = 0;
        this.batch.clear();
        this.requestArguments[0] = null;
        this.removeArguments[1] = null;
        this.removeArguments[0] = null;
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

    private static boolean coordinate(float f) {
        return Float.isFinite(f) && Math.floor(f - 16.0f) >= -2.147483648E9 && Math.floor(f + 16.0f) <= 2.147483647E9;
    }

    public int begin(IsoPlayer isoPlayer, int n, int n2) {
        if (this.pending()) {
            return 6;
        }
        Arrays.fill(this.status, 0L);
        this.status[0] = n;
        this.status[1] = 4L;
        if (isoPlayer == null || !ContainerJobs.connected()) {
            return 4;
        }
        float f = isoPlayer.getX();
        float f2 = isoPlayer.getY();
        float f3 = isoPlayer.getZ();
        if (!ContainerJobs.coordinate(f) || !ContainerJobs.coordinate(f2) || !Float.isFinite(f3) || Math.floor(f3) < -32.0 || Math.floor(f3) > 31.0) {
            return 4;
        }
        IsoCell isoCell = isoPlayer.getCell();
        if (isoCell == null) {
            return 4;
        }
        this.player = isoPlayer;
        this.connection = GameClient.connection;
        this.cell = isoCell;
        this.originX = f;
        this.originY = f2;
        this.floor = (int)Math.floor(f3);
        this.radius = Math.clamp((long)n2, 1, 15);
        this.minX = (int)Math.floor(f - (float)this.radius);
        this.maxX = (int)Math.floor(f + (float)this.radius);
        this.maxY = (int)Math.floor(f2 + (float)this.radius);
        this.x = this.minX;
        this.y = (int)Math.floor(f2 - (float)this.radius);
        this.next = 0;
        this.remaining = -1;
        this.targetCount = 0;
        this.status[1] = 1L;
        return 1;
    }

    private boolean allows(int n, long l) {
        while (this.count[n] > 0 && l - this.sent[n][this.first[n]] >= 1001000000L) {
            this.first[n] = (this.first[n] + 1) % 300;
            int n2 = n;
            this.count[n2] = this.count[n2] - 1;
        }
        return this.count[n] < 300;
    }

    private void record(int n) {
        int n2 = n;
        int n3 = this.count[n2];
        this.count[n2] = n3 + 1;
        this.sent[n][(this.first[n] + n3) % 300] = System.nanoTime();
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private void send(INetworkPacket iNetworkPacket, PacketTypes.PacketType packetType, int n) {
        try {
            if (this.connection.isLimitExceeded(packetType)) {
                throw new IllegalStateException("Container packet rate limit");
            }
            ByteBufferWriter byteBufferWriter = this.connection.startPacket();
            try {
                packetType.doPacket(byteBufferWriter);
                iNetworkPacket.write(byteBufferWriter);
                this.connection.endPacket(packetType.packetPriority, 3, (byte)0);
            }
            catch (Error | RuntimeException throwable) {
                this.connection.cancelPacket();
                throw throwable;
            }
        }
        finally {
            this.record(n);
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private void clearExplore(IsoGridSquare isoGridSquare, long l) {
        try {
            if (this.connection.isLimitExceeded(PacketTypes.PacketType.ClientCommand)) {
                throw new IllegalStateException("Container command rate limit");
            }
            KahluaTable kahluaTable = LuaManager.platform.newTable();
            kahluaTable.rawset((Object)"x", (Object)isoGridSquare.x);
            kahluaTable.rawset((Object)"y", (Object)isoGridSquare.y);
            kahluaTable.rawset((Object)"z", (Object)this.floor);
            kahluaTable.rawset((Object)"index", (Object)(l >>> 32));
            kahluaTable.rawset((Object)"containerIndex", (Object)((int)l));
            ByteBufferWriter byteBufferWriter = this.connection.startPacket();
            try {
                PacketTypes.PacketType.ClientCommand.doPacket(byteBufferWriter);
                byteBufferWriter.putByte((byte)this.player.getIndex());
                byteBufferWriter.putUTF("object");
                byteBufferWriter.putUTF("clearContainerExplore");
                byteBufferWriter.putBoolean(true);
                TableNetworkUtils.save((KahluaTable)kahluaTable, (ByteBufferWriter)byteBufferWriter);
                this.connection.endPacket(PacketTypes.PacketType.ClientCommand.packetPriority, 3, (byte)0);
            }
            catch (IOException | Error | RuntimeException throwable) {
                this.connection.cancelPacket();
                throw new IllegalStateException("Container clear command failed", throwable);
            }
        }
        finally {
            this.record(0);
        }
    }

    private void addTarget(IsoGridSquare isoGridSquare, IsoObject isoObject, ItemContainer itemContainer) {
        if (this.targetCount == this.targetSquares.length) {
            int n = Math.multiplyExact(this.targetCount, 2);
            this.targetSquares = Arrays.copyOf(this.targetSquares, n);
            this.targetObjects = Arrays.copyOf(this.targetObjects, n);
            this.targetContainers = Arrays.copyOf(this.targetContainers, n);
        }
        this.targetSquares[this.targetCount] = isoGridSquare;
        this.targetObjects[this.targetCount] = isoObject;
        this.targetContainers[this.targetCount] = itemContainer;
        ++this.targetCount;
        this.status[2] = this.status[2] + 1L;
    }

    private void clearTarget(int n) {
        this.targetSquares[n] = null;
        this.targetObjects[n] = null;
        this.targetContainers[n] = null;
    }

    private void scan() {
        double d;
        double d2;
        int n = this.x++;
        int n2 = this.y++;
        if (this.x > this.maxX) {
            this.x = this.minX;
        }
        if ((d2 = (double)n + 0.5 - (double)this.originX) * d2 + (d = (double)n2 + 0.5 - (double)this.originY) * d > (double)(this.radius * this.radius)) {
            return;
        }
        IsoGridSquare isoGridSquare = this.cell.getGridSquare(n, n2, this.floor);
        if (isoGridSquare == null) {
            return;
        }
        PZArrayList pZArrayList = isoGridSquare.getObjects();
        int n3 = pZArrayList.size();
        for (int i = 0; i < n3; ++i) {
            IsoObject isoObject = (IsoObject)pZArrayList.get(i);
            if (isoObject == null) continue;
            int n4 = isoObject.getContainerCount();
            if (n4 < 0) {
                throw new IllegalStateException("Containers: invalid count");
            }
            for (int j = 0; j < n4; ++j) {
                ItemContainer itemContainer = isoObject.getContainerByIndex(j);
                if (itemContainer == null) continue;
                this.addTarget(isoGridSquare, isoObject, itemContainer);
            }
        }
    }

    private long resolve(int n) {
        IsoGridSquare isoGridSquare = this.targetSquares[n];
        IsoObject isoObject = this.targetObjects[n];
        ItemContainer itemContainer = this.targetContainers[n];
        if (this.cell.getGridSquare(isoGridSquare.x, isoGridSquare.y, this.floor) != isoGridSquare || isoObject.getSquare() != isoGridSquare) {
            return -1L;
        }
        int n2 = isoObject.getObjectIndex();
        if (n2 < 0 || n2 > Short.MAX_VALUE) {
            return -1L;
        }
        PZArrayList pZArrayList = isoGridSquare.getObjects();
        if (n2 >= pZArrayList.size() || pZArrayList.get(n2) != isoObject || itemContainer.getParent() != isoObject) {
            return -1L;
        }
        int n3 = isoObject.getContainerIndex(itemContainer);
        if (n3 < 0 || n3 > Short.MAX_VALUE || isoObject.getContainerByIndex(n3) != itemContainer) {
            return -1L;
        }
        return (long)n2 << 32 | (long)n3;
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private void reroll(int n, long l) {
        ItemContainer itemContainer = this.targetContainers[n];
        this.clearExplore(this.targetSquares[n], l);
        try {
            itemContainer.setExplored(false);
        }
        catch (Error | RuntimeException throwable) {
            this.finish(8);
            throw throwable;
        }
        if (this.requestPacket == null) {
            this.requestPacket = new RequestItemsForContainerPacket();
        }
        this.requestArguments[0] = itemContainer;
        try {
            this.requestPacket.setData(this.requestArguments);
        }
        finally {
            this.requestArguments[0] = null;
        }
        this.send((INetworkPacket)this.requestPacket, PacketTypes.PacketType.RequestItemsForContainer, 1);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    private boolean removeBatch(int n, boolean bl) {
        int n2;
        ItemContainer itemContainer = this.targetContainers[n];
        ArrayList arrayList = itemContainer.getItems();
        int n3 = arrayList.size();
        if (this.remaining < 0) {
            this.remaining = n3;
        }
        if ((n2 = Math.min(Math.min(n3, this.remaining), 128)) == 0) {
            this.remaining = 0;
            return true;
        }
        this.batch.clear();
        for (int i = 0; i < n2; ++i) {
            this.batch.add((InventoryItem)arrayList.get(i));
        }
        if (this.removePacket == null) {
            this.removePacket = new RemoveInventoryItemFromContainerPacket();
        }
        this.removeArguments[0] = itemContainer;
        this.removeArguments[1] = this.batch;
        try {
            this.removePacket.setData(this.removeArguments);
        }
        finally {
            this.removeArguments[1] = null;
            this.removeArguments[0] = null;
        }
        this.send((INetworkPacket)this.removePacket, PacketTypes.PacketType.RemoveInventoryItemFromContainer, 2);
        if (bl) {
            this.status[5] = this.status[5] + (long)n2;
        }
        try {
            this.removePacket.processClient(null);
        }
        catch (Error | RuntimeException throwable) {
            this.finish(8);
            throw throwable;
        }
        this.remaining -= n2;
        this.batch.clear();
        return this.remaining == 0;
    }

    public void update(IsoPlayer isoPlayer) {
        if (!this.pending()) {
            return;
        }
        try {
            int n;
            if (isoPlayer != this.player || !ContainerJobs.connected() || GameClient.connection != this.connection || isoPlayer.getCell() != this.cell) {
                this.finish(5);
                return;
            }
            float f = isoPlayer.getX();
            float f2 = isoPlayer.getY();
            float f3 = isoPlayer.getZ();
            if (!(ContainerJobs.coordinate(f) && ContainerJobs.coordinate(f2) && Float.isFinite(f3) && Math.floor(f3) == (double)this.floor)) {
                this.finish(5);
                return;
            }
            long l = System.nanoTime() + 2000000L;
            if (this.status[1] == 1L) {
                for (n = 0; n < 128 && this.y <= this.maxY && System.nanoTime() < l; ++n) {
                    this.scan();
                }
                if (this.y <= this.maxY) {
                    return;
                }
                this.status[1] = 2L;
            }
            for (n = 0; n < 8 && this.next < this.targetCount && System.nanoTime() < l; ++n) {
                long l2 = System.nanoTime();
                long l3 = this.resolve(this.next);
                if (l3 < 0L) {
                    this.status[4] = this.status[4] + 1L;
                    this.clearTarget(this.next++);
                    this.remaining = -1;
                    continue;
                }
                if (this.status[0] == 0L) {
                    if (this.remaining != 0) {
                        if (!this.allows(2, l2)) break;
                        if (!this.removeBatch(this.next, false)) continue;
                        l2 = System.nanoTime();
                    }
                    if (!this.allows(0, l2) || !this.allows(1, l2)) break;
                    this.reroll(this.next, l3);
                } else {
                    if (!this.allows(2, l2)) break;
                    if (!this.removeBatch(this.next, true)) continue;
                }
                this.status[3] = this.status[3] + 1L;
                this.clearTarget(this.next++);
                this.remaining = -1;
            }
            if (this.next == this.targetCount) {
                this.finish(3);
            }
        }
        catch (Error | RuntimeException throwable) {
            if (this.status[1] != 8L) {
                this.finish(7);
            }
            throw throwable;
        }
    }
}

