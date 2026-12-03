/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.characters.Capability
 *  zombie.characters.Faction
 *  zombie.characters.IsoPlayer
 *  zombie.characters.Role
 *  zombie.iso.areas.SafeHouse
 *  zombie.network.GameClient
 *  zombie.network.GameServer$MapRemotePlayerVisibility
 *  zombie.network.ServerOptions
 *  zombie.ui.UIElement
 *  zombie.ui.UIManager
 *  zombie.worldMap.UIWorldMap
 *  zombie.worldMap.UIWorldMapV1
 *  zombie.worldMap.WorldMapRemotePlayer
 *  zombie.worldMap.WorldMapRemotePlayers
 */
package pienz.runtime.world_map_geometry.hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import pienz.runtime.world_map_geometry.hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f.MapGeometryNode;
import zombie.characters.Capability;
import zombie.characters.Faction;
import zombie.characters.IsoPlayer;
import zombie.characters.Role;
import zombie.iso.areas.SafeHouse;
import zombie.network.GameClient;
import zombie.network.GameServer;
import zombie.network.ServerOptions;
import zombie.ui.UIElement;
import zombie.ui.UIManager;
import zombie.worldMap.UIWorldMap;
import zombie.worldMap.UIWorldMapV1;
import zombie.worldMap.WorldMapRemotePlayer;
import zombie.worldMap.WorldMapRemotePlayers;

public final class WorldMapGeometry {
    public static final int ABI = 2;
    private static final int MAX_MAPS = 8;
    private static final int MAX_OCCLUDERS = 96;
    private static final int STRIDE = 399;
    public final float[] output = new float[3192];
    public short[] vanillaPlayers = new short[0];
    private final UIWorldMap[] maps = new UIWorldMap[8];
    private ArrayList<?> ui;
    private Object[] uiEntries = new Object[16];
    private int uiSize;
    private int mapCount;
    private boolean discovered;
    private final IdentityHashMap<UIElement, MapGeometryNode> nodes = new IdentityHashMap();
    private final ArrayList<MapGeometryNode> pool = new ArrayList();
    private final ArrayList<UIElement> roots = new ArrayList();
    private final MapGeometryNode[] visible = new MapGeometryNode[8];
    private int used;
    private int selectedCount;
    private final int[] selected = new int[8];

    private static boolean spottedByVanilla(WorldMapRemotePlayer worldMapRemotePlayer) {
        String string = worldMapRemotePlayer.getUsername();
        ArrayList arrayList = GameClient.instance.getPlayers();
        int n = arrayList.size();
        for (int i = 0; i < n; ++i) {
            IsoPlayer isoPlayer = (IsoPlayer)arrayList.get(i);
            if (isoPlayer == null || !isoPlayer.spottedByPlayer || !isoPlayer.getUsername().equals(string)) continue;
            return true;
        }
        return false;
    }

    private static boolean alwaysVisible(WorldMapRemotePlayer worldMapRemotePlayer, int n, int n2, boolean bl, boolean bl2) {
        if (!worldMapRemotePlayer.hasFullData()) {
            return false;
        }
        if (n2 >= worldMapRemotePlayer.getRolePower()) {
            return true;
        }
        if (worldMapRemotePlayer.isInvisible()) {
            return false;
        }
        if (n == GameServer.MapRemotePlayerVisibility.ALL.value) {
            return bl2 || bl && worldMapRemotePlayer.canSeeInvisiblePlayer();
        }
        if (n == GameServer.MapRemotePlayerVisibility.FACTION_ONLY.value || n == GameServer.MapRemotePlayerVisibility.FACTION_AND_VISIBLE_ONLY.value) {
            String string = worldMapRemotePlayer.getUsername();
            for (int i = 0; i < IsoPlayer.numPlayers; ++i) {
                IsoPlayer isoPlayer = IsoPlayer.players[i];
                if (isoPlayer == null || !Faction.isInSameFaction((IsoPlayer)isoPlayer, (String)string) && !SafeHouse.isInSameSafehouse((String)isoPlayer.getUsername(), (String)string)) continue;
                return true;
            }
            return n == GameServer.MapRemotePlayerVisibility.FACTION_AND_VISIBLE_ONLY.value && WorldMapGeometry.spottedByVanilla(worldMapRemotePlayer);
        }
        return false;
    }

    private int vanillaPlayers() {
        try {
            IsoPlayer isoPlayer;
            int n;
            int n2 = ServerOptions.getInstance().mapRemotePlayerVisibility.getValue();
            ArrayList arrayList = WorldMapRemotePlayers.instance.getPlayers();
            int n3 = arrayList.size();
            int n4 = 0;
            if (this.vanillaPlayers.length < n3) {
                this.vanillaPlayers = Arrays.copyOf(this.vanillaPlayers, Math.max(n3, Math.max(16, this.vanillaPlayers.length * 2)));
            }
            int n5 = -1;
            boolean bl = false;
            boolean bl2 = false;
            for (n = 0; n < IsoPlayer.numPlayers; ++n) {
                isoPlayer = IsoPlayer.players[n];
                if (isoPlayer == null) continue;
                bl = true;
                bl2 |= !isoPlayer.isInvisible();
                Role role = isoPlayer.getRole();
                if (!role.hasCapability(Capability.CanSeeAll)) continue;
                n5 = Math.max(n5, role.getCapabilities().size());
            }
            for (n = 0; n < n3; ++n) {
                isoPlayer = (WorldMapRemotePlayer)arrayList.get(n);
                if (isoPlayer == null || !Float.isFinite(isoPlayer.getX()) || !Float.isFinite(isoPlayer.getY()) || !WorldMapGeometry.alwaysVisible((WorldMapRemotePlayer)isoPlayer, n2, n5, bl, bl2)) continue;
                this.vanillaPlayers[n4++] = isoPlayer.getOnlineID();
            }
            Arrays.sort(this.vanillaPlayers, 0, n4);
            return n4;
        }
        catch (Error | RuntimeException throwable) {
            return 0;
        }
    }

    private MapGeometryNode node(UIElement uIElement) {
        MapGeometryNode mapGeometryNode = this.nodes.get(uIElement);
        if (mapGeometryNode != null) {
            return mapGeometryNode;
        }
        if (this.used == this.pool.size()) {
            this.pool.add(new MapGeometryNode());
        }
        mapGeometryNode = this.pool.get(this.used++);
        this.nodes.put(uIElement, mapGeometryNode);
        return mapGeometryNode;
    }

    private MapGeometryNode bounds(UIElement uIElement) {
        if (uIElement == null) {
            return null;
        }
        MapGeometryNode mapGeometryNode = this.node(uIElement);
        if (!mapGeometryNode.boundsRead) {
            mapGeometryNode.boundsRead = true;
            try {
                if (!uIElement.isReallyVisible()) {
                    return null;
                }
                double d = uIElement.getAbsoluteX();
                double d2 = uIElement.getAbsoluteY();
                double d3 = uIElement.getWidth();
                double d4 = uIElement.getHeight();
                if (uIElement.maxDrawHeight >= 0) {
                    d4 = Math.min(d4, (double)uIElement.maxDrawHeight);
                }
                if (!Double.isFinite(d) || !Double.isFinite(d2) || !Double.isFinite(d3) || !Double.isFinite(d4) || d3 <= 0.0 || d4 <= 0.0) {
                    return null;
                }
                mapGeometryNode.bounds[0] = (float)d;
                mapGeometryNode.bounds[1] = (float)d2;
                mapGeometryNode.bounds[2] = (float)(d + d3);
                mapGeometryNode.bounds[3] = (float)(d2 + d4);
                mapGeometryNode.visible = true;
            }
            catch (Error | RuntimeException throwable) {
                return null;
            }
        }
        return mapGeometryNode.visible ? mapGeometryNode : null;
    }

    private ArrayList<UIElement> children(UIElement uIElement) {
        MapGeometryNode mapGeometryNode = this.node(uIElement);
        if (!mapGeometryNode.childrenRead) {
            mapGeometryNode.childrenRead = true;
            try {
                ArrayList arrayList = uIElement.getControls();
                int n = arrayList.size();
                for (int i = 0; i < n; ++i) {
                    mapGeometryNode.children.add((UIElement)arrayList.get(i));
                }
                mapGeometryNode.childrenValid = true;
            }
            catch (Error | RuntimeException throwable) {
                mapGeometryNode.children.clear();
            }
        }
        return mapGeometryNode.childrenValid ? mapGeometryNode.children : null;
    }

    private void addMap(UIWorldMap uIWorldMap) {
        for (int i = 0; i < this.mapCount; ++i) {
            if (this.maps[i] != uIWorldMap) continue;
            return;
        }
        if (this.mapCount < this.maps.length) {
            this.maps[this.mapCount++] = uIWorldMap;
        }
    }

    private boolean snapshot(ArrayList<?> arrayList) {
        int n = arrayList.size();
        if (this.uiEntries.length < n) {
            this.uiEntries = Arrays.copyOf(this.uiEntries, Math.max(n, Math.multiplyExact(this.uiEntries.length, 2)));
        }
        boolean bl = this.ui != arrayList || this.uiSize != n;
        for (int i = 0; i < n; ++i) {
            Object obj = arrayList.get(i);
            bl |= this.uiEntries[i] != obj;
            this.uiEntries[i] = obj;
            if (!(obj instanceof UIElement)) continue;
            UIElement uIElement = (UIElement)obj;
            this.roots.add(uIElement);
        }
        if (n < this.uiSize) {
            Arrays.fill(this.uiEntries, n, this.uiSize, null);
        }
        this.ui = arrayList;
        this.uiSize = n;
        return bl;
    }

    private void discover(boolean bl) {
        if (this.discovered && !bl) {
            return;
        }
        Arrays.fill(this.maps, null);
        this.mapCount = 0;
        for (int i = 0; i < this.roots.size(); ++i) {
            ArrayList<UIElement> arrayList;
            UIElement uIElement = this.roots.get(i);
            if (uIElement instanceof UIWorldMap) {
                UIWorldMap uIWorldMap = (UIWorldMap)uIElement;
                this.addMap(uIWorldMap);
                continue;
            }
            if (uIElement == null || (arrayList = this.children(uIElement)) == null) continue;
            for (int j = 0; j < arrayList.size(); ++j) {
                UIElement uIElement2 = arrayList.get(j);
                if (!(uIElement2 instanceof UIWorldMap)) continue;
                UIWorldMap uIWorldMap = (UIWorldMap)uIElement2;
                this.addMap(uIWorldMap);
            }
        }
        this.discovered = true;
    }

    private static int identityIndex(ArrayList<UIElement> arrayList, UIElement uIElement) {
        for (int i = 0; i < arrayList.size(); ++i) {
            if (arrayList.get(i) != uIElement) continue;
            return i;
        }
        return -1;
    }

    private boolean append(ArrayList<UIElement> arrayList, int n, float[] fArray, int n2) {
        if (arrayList == null) {
            return false;
        }
        int n3 = (int)this.output[n2 + 13];
        for (int i = n; i < arrayList.size(); ++i) {
            float[] fArray2;
            MapGeometryNode mapGeometryNode = this.bounds(arrayList.get(i));
            if (mapGeometryNode == null || !((fArray2 = mapGeometryNode.bounds)[0] < fArray[2]) || !(fArray2[2] > fArray[0]) || !(fArray2[1] < fArray[3]) || !(fArray2[3] > fArray[1])) continue;
            if (n3 == 96) {
                return false;
            }
            System.arraycopy(fArray2, 0, this.output, n2 + 15 + n3++ * 4, 4);
        }
        this.output[n2 + 13] = n3;
        return true;
    }

    private boolean occluders(UIWorldMap uIWorldMap, float[] fArray, int n) {
        int n2;
        this.output[n + 13] = 0.0f;
        if (!this.append(this.children((UIElement)uIWorldMap), 0, fArray, n)) {
            return false;
        }
        UIWorldMap uIWorldMap2 = uIWorldMap;
        for (n2 = 0; n2 <= 32; ++n2) {
            int n3;
            MapGeometryNode mapGeometryNode = this.node((UIElement)uIWorldMap2);
            if (!mapGeometryNode.parentRead) {
                mapGeometryNode.parentRead = true;
                try {
                    mapGeometryNode.parent = uIWorldMap2.getParent();
                    mapGeometryNode.parentValid = true;
                }
                catch (Error | RuntimeException throwable) {
                    return false;
                }
            }
            if (!mapGeometryNode.parentValid) {
                return false;
            }
            if (mapGeometryNode.parent == null) break;
            ArrayList<UIElement> arrayList = this.children(mapGeometryNode.parent);
            int n4 = n3 = arrayList == null ? -1 : WorldMapGeometry.identityIndex(arrayList, (UIElement)uIWorldMap2);
            if (n3 < 0 || !this.append(arrayList, n3 + 1, fArray, n) || n2 == 32) {
                return false;
            }
            uIWorldMap2 = mapGeometryNode.parent;
        }
        return (n2 = WorldMapGeometry.identityIndex(this.roots, (UIElement)uIWorldMap2)) >= 0 && this.append(this.roots, n2 + 1, fArray, n);
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public int scan() {
        this.selectedCount = 0;
        int n = 0;
        try {
            MapGeometryNode mapGeometryNode;
            int n2;
            ArrayList arrayList = UIManager.getUI();
            if (arrayList == null) {
                int n3 = 0;
                return n3;
            }
            this.discover(this.snapshot(arrayList));
            double d = 0.0;
            for (n2 = 0; n2 < this.mapCount; ++n2) {
                this.visible[n2] = this.bounds((UIElement)this.maps[n2]);
                mapGeometryNode = this.visible[n2];
                if (mapGeometryNode == null) continue;
                ++n;
                d = Math.max(d, (double)(mapGeometryNode.bounds[2] - mapGeometryNode.bounds[0]) * (double)(mapGeometryNode.bounds[3] - mapGeometryNode.bounds[1]));
            }
            for (n2 = 0; n2 < this.mapCount; ++n2) {
                int n4;
                mapGeometryNode = this.visible[n2];
                if (mapGeometryNode == null || (double)(mapGeometryNode.bounds[2] - mapGeometryNode.bounds[0]) * (double)(mapGeometryNode.bounds[3] - mapGeometryNode.bounds[1]) < d * 0.9 || !this.occluders(this.maps[n2], mapGeometryNode.bounds, n4 = this.selectedCount * 399)) continue;
                System.arraycopy(mapGeometryNode.bounds, 0, this.output, n4, 4);
                this.selected[this.selectedCount++] = n2;
            }
            n2 = n;
            return n2;
        }
        catch (Error | RuntimeException throwable) {
            Arrays.fill(this.maps, null);
            Arrays.fill(this.uiEntries, null);
            this.ui = null;
            this.mapCount = 0;
            this.uiSize = 0;
            this.discovered = false;
            this.selectedCount = 0;
            int n5 = 0;
            return n5;
        }
        finally {
            this.nodes.clear();
            this.roots.clear();
            Arrays.fill(this.visible, null);
            for (int i = 0; i < this.used; ++i) {
                this.pool.get(i).clear();
            }
            this.used = 0;
        }
    }

    public int project(float f, float f2) {
        int n = 0;
        int n2 = -1;
        for (int i = 0; i < this.selectedCount; ++i) {
            UIWorldMap uIWorldMap = this.maps[this.selected[i]];
            int n3 = i * 399;
            try {
                UIWorldMapV1 uIWorldMapV1 = uIWorldMap.getAPIv1();
                if (uIWorldMapV1 == null) continue;
                int n4 = 0;
                int n5 = 0;
                boolean bl = false;
                boolean bl2 = false;
                try {
                    n4 = uIWorldMapV1.getDataCount();
                    bl = true;
                }
                catch (Error | RuntimeException throwable) {
                    // empty catch block
                }
                try {
                    n5 = uIWorldMapV1.getImagesCount();
                    bl2 = true;
                }
                catch (Error | RuntimeException throwable) {
                    // empty catch block
                }
                if (bl && bl2 && n4 <= 0 && n5 <= 0) continue;
                boolean bl3 = false;
                try {
                    bl3 = uIWorldMapV1.getBoolean("PlayerNames");
                }
                catch (Error | RuntimeException throwable) {
                    // empty catch block
                }
                double d = uIWorldMap.getXScroll();
                double d2 = uIWorldMap.getYScroll();
                if (!Double.isFinite(d) || !Double.isFinite(d2)) continue;
                this.output[n3 + 4] = uIWorldMapV1.worldToUIX(f, f2);
                this.output[n3 + 5] = uIWorldMapV1.worldToUIY(f, f2);
                this.output[n3 + 6] = uIWorldMapV1.worldToUIX(f + 256.0f, f2);
                this.output[n3 + 7] = uIWorldMapV1.worldToUIY(f + 256.0f, f2);
                this.output[n3 + 8] = uIWorldMapV1.worldToUIX(f, f2 + 256.0f);
                this.output[n3 + 9] = uIWorldMapV1.worldToUIY(f, f2 + 256.0f);
                boolean bl4 = true;
                for (int j = 4; j < 10; ++j) {
                    bl4 &= Float.isFinite(this.output[n3 + j]);
                }
                if (!bl4) continue;
                this.output[n3 + 10] = (float)d;
                this.output[n3 + 11] = (float)d2;
                this.output[n3 + 12] = bl3 ? 1.0f : 0.0f;
                this.output[n3 + 14] = 0.0f;
                try {
                    if (GameClient.client && uIWorldMapV1.getBoolean("Players") && uIWorldMapV1.getBoolean("RemotePlayers")) {
                        if (n2 < 0) {
                            n2 = this.vanillaPlayers();
                        }
                        this.output[n3 + 14] = n2;
                    }
                }
                catch (Error | RuntimeException throwable) {
                    // empty catch block
                }
                if (i != n) {
                    System.arraycopy(this.output, n3, this.output, n * 399, 399);
                }
                ++n;
                continue;
            }
            catch (Error | RuntimeException throwable) {
                // empty catch block
            }
        }
        return n;
    }
}

