/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.ZomboidFileSystem
 *  zombie.core.Translator
 *  zombie.core.properties.IsoPropertyType
 *  zombie.core.properties.PropertyContainer
 *  zombie.gameStates.ChooseGameInfo
 *  zombie.gameStates.ChooseGameInfo$Mod
 *  zombie.gameStates.ChooseGameInfo$TileDef
 *  zombie.iso.IsoDirections
 *  zombie.iso.SpriteDetails.IsoFlagType
 *  zombie.iso.SpriteDetails.IsoObjectType
 *  zombie.iso.sprite.IsoSprite
 *  zombie.iso.sprite.IsoSpriteManager
 *  zombie.network.GameClient
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.ArrayDeque;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Objects;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogColumns;
import zombie.ZomboidFileSystem;
import zombie.core.Translator;
import zombie.core.properties.IsoPropertyType;
import zombie.core.properties.PropertyContainer;
import zombie.gameStates.ChooseGameInfo;
import zombie.iso.IsoDirections;
import zombie.iso.SpriteDetails.IsoFlagType;
import zombie.iso.SpriteDetails.IsoObjectType;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;
import zombie.network.GameClient;

final class BuildTileCatalog {
    public static final int ABI = 1;
    private final CatalogColumns columns;
    private final Map<Integer, String> origins;

    BuildTileCatalog(CatalogColumns catalogColumns) {
        this.columns = catalogColumns;
        this.origins = BuildTileCatalog.origins();
    }

    private static Map<Integer, String> origins() {
        HashMap<Integer, String> hashMap = new HashMap<Integer, String>();
        for (int n : new int[]{1, 2, 4, 5, 6, 8}) {
            hashMap.put(n, "pz-vanilla");
        }
        if (!GameClient.client || GameClient.instance == null) {
            return hashMap;
        }
        Object object = ZomboidFileSystem.instance.getModIDs();
        ArrayDeque arrayDeque = new ArrayDeque(GameClient.instance.serverMods);
        HashSet<String> hashSet = new HashSet<String>();
        while (!arrayDeque.isEmpty()) {
            ChooseGameInfo.Mod mod;
            String string = (String)arrayDeque.removeFirst();
            if (!hashSet.add(string) || !object.contains(string) || (mod = ChooseGameInfo.getModDetails((String)string)) == null) continue;
            if (mod.getRequire() != null) {
                arrayDeque.addAll(mod.getRequire());
            }
            for (ChooseGameInfo.TileDef tileDef : mod.getTileDefs()) {
                String string2;
                if (tileDef.fileNumber < 100 || tileDef.fileNumber > 8189 || (string2 = hashMap.putIfAbsent(tileDef.fileNumber, string)) == null || string2.equals(string)) continue;
                hashMap.put(tileDef.fileNumber, "");
            }
        }
        return hashMap;
    }

    static boolean matchesSource(String string, String[] stringArray) {
        if (string == null || string.isEmpty()) {
            return true;
        }
        Map<Integer, String> map = BuildTileCatalog.origins();
        for (String string2 : stringArray) {
            if (string.equals(BuildTileCatalog.sourceMod(BuildTileCatalog.named(string2), map))) continue;
            return false;
        }
        return true;
    }

    private static String sourceMod(IsoSprite isoSprite, Map<Integer, String> map) {
        if (isoSprite == null || isoSprite.name == null || isoSprite.name.isEmpty() || isoSprite.id < 0 || IsoSpriteManager.instance.namedMap.get(isoSprite.name) != isoSprite || IsoSpriteManager.instance.intMap.get(isoSprite.id) != isoSprite) {
            return null;
        }
        int n = isoSprite.id < 0x100000 ? 1 : (isoSprite.id - 0x100000) / 262144 + 2;
        String string = map.get(n);
        return string == null || string.isEmpty() ? null : string;
    }

    private String sameSource(String string, IsoSprite ... isoSpriteArray) {
        for (IsoSprite isoSprite : isoSpriteArray) {
            if (string.equals(BuildTileCatalog.sourceMod(isoSprite, this.origins)) && !isoSprite.hasNoTextures() && isoSprite.getTextureForCurrentFrame(IsoDirections.N) != null) continue;
            return null;
        }
        return string;
    }

    private static IsoSprite named(String string) {
        return string == null ? null : (IsoSprite)IsoSpriteManager.instance.namedMap.get(string);
    }

    private static IsoSprite offset(IsoSprite isoSprite, int n) {
        return isoSprite.tilesetName == null ? null : BuildTileCatalog.named(isoSprite.tilesetName + "_" + (isoSprite.tileSheetIndex + n));
    }

    private static String label(IsoSprite isoSprite) {
        PropertyContainer propertyContainer = isoSprite.getProperties();
        String string = propertyContainer.get(IsoPropertyType.CUSTOM_NAME);
        if (string == null || string.isBlank()) {
            return isoSprite.name;
        }
        String string2 = propertyContainer.get(IsoPropertyType.GROUP_NAME);
        String string3 = string2 == null || string2.isBlank() ? string : string2 + " " + string;
        String string4 = Translator.getMoveableDisplayNameOrNull((String)string3);
        return string4 == null || string4.isBlank() ? string3 : string4;
    }

    private void add(int n, String string, String string2, String string3, IsoSprite ... isoSpriteArray) {
        ChooseGameInfo.Mod mod;
        String string4;
        if (this.sameSource(string3, isoSpriteArray) == null) {
            return;
        }
        String string5 = "tile:" + isoSpriteArray[0].name;
        String string6 = string4 = "pz-vanilla".equals(string3) ? "" : string3;
        if (!string4.isEmpty() && (mod = ChooseGameInfo.getModDetails((String)string3)) != null && mod.getName() != null) {
            string4 = mod.getName();
        }
        this.columns.row(20, string5, BuildTileCatalog.label(isoSpriteArray[0]), string, string2, n, 0, 0, 0);
        for (int i = 0; i < isoSpriteArray.length; ++i) {
            this.columns.row(21, string5, isoSpriteArray[i].name, string3, string4, i + 1, 0, 0, 0);
        }
    }

    private static boolean ordinary(IsoSprite isoSprite) {
        if (isoSprite == null || isoSprite.getSpriteGrid() != null) {
            return false;
        }
        PropertyContainer propertyContainer = isoSprite.getProperties();
        return !propertyContainer.has(IsoPropertyType.ENTITY_SCRIPT_NAME) && !propertyContainer.has(IsoFlagType.SpriteConfig) && !propertyContainer.has(IsoFlagType.EntityScript) && !propertyContainer.has(IsoPropertyType.IS_FRIDGE) && !propertyContainer.has(IsoPropertyType.TV) && !propertyContainer.has(IsoPropertyType.BED) && !propertyContainer.has(IsoPropertyType.BED_TYPE) && !propertyContainer.has(IsoPropertyType.SINK_TYPE) && !propertyContainer.has(IsoPropertyType.MICROWAVE) && !propertyContainer.has(IsoPropertyType.IS_WATER_COLLECTOR) && !propertyContainer.has(IsoPropertyType.MAXIMUM_WATER_AMOUNT) && !propertyContainer.has(IsoPropertyType.FUEL_AMOUNT) && !propertyContainer.has(IsoPropertyType.LIGHT_RADIUS) && !propertyContainer.has(IsoPropertyType.GARAGE_DOOR) && !propertyContainer.has(IsoPropertyType.DOUBLE_DOOR) && !propertyContainer.has(IsoPropertyType.SIGNAL) && !propertyContainer.has(IsoPropertyType.AMBIENT_SOUND) && !propertyContainer.has(IsoPropertyType.GENERATOR_SOUND) && !propertyContainer.has(IsoPropertyType.IS_TRASH_CAN) && !propertyContainer.has(IsoPropertyType.WHEELIE_BIN) && !propertyContainer.has(IsoFlagType.waterPiped);
    }

    private static boolean matching(IsoSprite isoSprite, IsoSprite isoSprite2) {
        if (!(BuildTileCatalog.ordinary(isoSprite) && BuildTileCatalog.ordinary(isoSprite2) && isoSprite.tilesetName != null && isoSprite.tilesetName.equals(isoSprite2.tilesetName))) {
            return false;
        }
        PropertyContainer propertyContainer = isoSprite.getProperties();
        PropertyContainer propertyContainer2 = isoSprite2.getProperties();
        return Objects.equals(propertyContainer.get(IsoPropertyType.CUSTOM_NAME), propertyContainer2.get(IsoPropertyType.CUSTOM_NAME)) && Objects.equals(propertyContainer.get(IsoPropertyType.GROUP_NAME), propertyContainer2.get(IsoPropertyType.GROUP_NAME)) && Objects.equals(propertyContainer.get(IsoPropertyType.MATERIAL_TYPE), propertyContainer2.get(IsoPropertyType.MATERIAL_TYPE));
    }

    void accept(IsoSprite isoSprite) {
        String string = BuildTileCatalog.sourceMod(isoSprite, this.origins);
        if (string == null || !BuildTileCatalog.ordinary(isoSprite)) {
            return;
        }
        PropertyContainer propertyContainer = isoSprite.getProperties();
        if (!(!isoSprite.solidfloor || !propertyContainer.has(IsoPropertyType.SOLID_FLOOR) || propertyContainer.has("FloorOverlay") || propertyContainer.has("WallOverlay") || propertyContainer.has(IsoFlagType.doorN) || propertyContainer.has(IsoFlagType.doorW) || propertyContainer.has("stairsN") || propertyContainer.has("stairsW") || propertyContainer.has("stairsMN") || propertyContainer.has("stairsMW") || propertyContainer.has(IsoFlagType.cutN) || propertyContainer.has(IsoFlagType.cutW))) {
            this.add(1, "Floor", "Floors", string, isoSprite, isoSprite);
            return;
        }
        String string2 = propertyContainer.get(IsoPropertyType.CORNER_WEST_WALL);
        String string3 = propertyContainer.get(IsoPropertyType.CORNER_NORTH_WALL);
        if (string2 != null && string3 != null) {
            IsoSprite isoSprite2;
            IsoSprite isoSprite3 = BuildTileCatalog.named(string2);
            if (BuildTileCatalog.matching(isoSprite3, isoSprite2 = BuildTileCatalog.named(string3)) && isoSprite3.getProperties().has("WallW") && isoSprite2.getProperties().has("WallN")) {
                this.add(2, "Wall", "Walls", string, isoSprite3, isoSprite2);
            }
            return;
        }
        if (propertyContainer.has(IsoPropertyType.DOOR_WALL_W)) {
            IsoSprite isoSprite4 = BuildTileCatalog.offset(isoSprite, 1);
            if (BuildTileCatalog.matching(isoSprite, isoSprite4) && isoSprite4.getProperties().has(IsoPropertyType.DOOR_WALL_N)) {
                this.add(3, "Door", "Frames", string, isoSprite, isoSprite4);
            }
            return;
        }
        if (propertyContainer.has(IsoFlagType.doorW) && !propertyContainer.has(IsoFlagType.open)) {
            IsoSprite isoSprite5 = BuildTileCatalog.offset(isoSprite, 1);
            IsoSprite isoSprite6 = BuildTileCatalog.offset(isoSprite, 2);
            IsoSprite isoSprite7 = BuildTileCatalog.offset(isoSprite, 3);
            if (BuildTileCatalog.matching(isoSprite, isoSprite5) && BuildTileCatalog.matching(isoSprite, isoSprite6) && BuildTileCatalog.matching(isoSprite, isoSprite7) && isoSprite5.getProperties().has(IsoFlagType.doorN) && isoSprite6.getProperties().has(IsoFlagType.doorW) && isoSprite6.getProperties().has(IsoFlagType.open) && isoSprite7.getProperties().has(IsoFlagType.doorN) && isoSprite7.getProperties().has(IsoFlagType.open)) {
                this.add(4, "Door", "Doors", string, isoSprite, isoSprite5, isoSprite6, isoSprite7);
            }
            return;
        }
        String string4 = propertyContainer.get(IsoPropertyType.FACING);
        if (!propertyContainer.has(IsoPropertyType.IS_MOVE_ABLE) || !"W".equals(string4) && !"S".equals(string4) || propertyContainer.get(IsoPropertyType.CUSTOM_NAME) == null || !propertyContainer.has(IsoPropertyType.GROUP_NAME) || isoSprite.getTileType() != IsoObjectType.MAX && isoSprite.getTileType() != IsoObjectType.normal && isoSprite.getTileType() != IsoObjectType.isMoveAbleObject) {
            return;
        }
        if ("S".equals(string4) && propertyContainer.get("Woffset") != null) {
            return;
        }
        String string5 = propertyContainer.get("W".equals(string4) ? "Noffset" : "Eoffset");
        if (string5 == null) {
            return;
        }
        try {
            IsoSprite isoSprite8 = BuildTileCatalog.offset(isoSprite, Integer.parseInt(string5));
            if (!BuildTileCatalog.matching(isoSprite, isoSprite8) || !("W".equals(string4) ? "N" : "E").equals(isoSprite8.getProperties().get(IsoPropertyType.FACING))) {
                return;
            }
            boolean bl = propertyContainer.has(IsoPropertyType.CONTAINER);
            if (bl != isoSprite8.getProperties().has(IsoPropertyType.CONTAINER)) {
                return;
            }
            this.add(bl ? 7 : 5, bl ? "Storage" : "Furniture", bl ? "Containers" : "Objects", string, isoSprite, isoSprite8);
        }
        catch (NumberFormatException numberFormatException) {
            // empty catch block
        }
    }
}

