/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.vm.JavaFunction
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaClosure
 *  zombie.GameWindow
 *  zombie.Lua.LuaManager
 *  zombie.Lua.LuaManager$GlobalObject
 *  zombie.MainThread
 *  zombie.ZomboidFileSystem
 *  zombie.characters.professions.CharacterProfessionDefinition
 *  zombie.characters.skills.PerkFactory
 *  zombie.characters.skills.PerkFactory$Perk
 *  zombie.characters.traits.CharacterTraitDefinition
 *  zombie.core.Translator
 *  zombie.core.properties.IsoPropertyType
 *  zombie.core.properties.PropertyContainer
 *  zombie.core.skinnedmodel.population.ClothingItem
 *  zombie.core.skinnedmodel.population.PopTemplateManager
 *  zombie.core.skinnedmodel.population.VoiceStyle
 *  zombie.debug.DebugLog
 *  zombie.entity.components.spriteconfig.SpriteConfigManager
 *  zombie.entity.components.spriteconfig.SpriteConfigManager$FaceInfo
 *  zombie.entity.components.spriteconfig.SpriteConfigManager$ObjectInfo
 *  zombie.entity.components.spriteconfig.SpriteConfigManager$TileInfo
 *  zombie.gameStates.ChooseGameInfo
 *  zombie.gameStates.GameLoadingState
 *  zombie.iso.sprite.IsoSprite
 *  zombie.iso.sprite.IsoSpriteManager
 *  zombie.network.GameClient
 *  zombie.scripting.ScriptManager
 *  zombie.scripting.entity.GameEntityScript
 *  zombie.scripting.objects.BaseScriptObject
 *  zombie.scripting.objects.CharacterTrait
 *  zombie.scripting.objects.Item
 *  zombie.scripting.objects.ItemBodyLocation
 *  zombie.scripting.objects.ItemType
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.FutureTask;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildTileCatalog;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogColumns;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.GameWindow;
import zombie.Lua.LuaManager;
import zombie.MainThread;
import zombie.ZomboidFileSystem;
import zombie.characters.professions.CharacterProfessionDefinition;
import zombie.characters.skills.PerkFactory;
import zombie.characters.traits.CharacterTraitDefinition;
import zombie.core.Translator;
import zombie.core.properties.IsoPropertyType;
import zombie.core.properties.PropertyContainer;
import zombie.core.skinnedmodel.population.ClothingItem;
import zombie.core.skinnedmodel.population.PopTemplateManager;
import zombie.core.skinnedmodel.population.VoiceStyle;
import zombie.debug.DebugLog;
import zombie.entity.components.spriteconfig.SpriteConfigManager;
import zombie.gameStates.ChooseGameInfo;
import zombie.gameStates.GameLoadingState;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;
import zombie.network.GameClient;
import zombie.scripting.ScriptManager;
import zombie.scripting.entity.GameEntityScript;
import zombie.scripting.objects.BaseScriptObject;
import zombie.scripting.objects.CharacterTrait;
import zombie.scripting.objects.Item;
import zombie.scripting.objects.ItemBodyLocation;
import zombie.scripting.objects.ItemType;

public final class CatalogCaptureJob
extends FutureTask<CatalogColumns> {
    public static final int ABI = 7;
    private static String lastFailure;
    private final int domain;
    private final long stamp;
    private volatile boolean stopped;
    private volatile boolean waiting;
    private CatalogColumns columns = new CatalogColumns();
    private ArrayList<?> source;
    private final HashMap<String, String> categoryLabels = new HashMap();
    private int phase;
    private int cursor;
    private String profession;
    private Iterator<Map.Entry<PerkFactory.Perk, Integer>> boosts;
    private Iterator<CharacterTrait> traits;
    private KahluaTable buildCraftList;
    private String buildModName;
    private KahluaTable craftVariants;
    private String craftSprite;
    private int craftVariant;
    private int craftFamily = 1;
    private int craftCategory = 1;
    private int craftItem = 1;
    private int craftVisits;
    private boolean vanillaDone;
    private boolean tilesDone;
    private BuildTileCatalog tiles;

    public CatalogCaptureJob(int n, long l) {
        super(() -> null);
        if (n < 0 || n > 2) {
            throw new IllegalArgumentException("Invalid catalog domain");
        }
        this.domain = n;
        this.stamp = l;
    }

    public void stop() {
        this.stopped = true;
        this.resume();
    }

    public synchronized void resume() {
        if (!this.waiting || this.isDone()) {
            return;
        }
        this.waiting = false;
        try {
            MainThread.queueInvokeOnMainThread((Runnable)this);
        }
        catch (RuntimeException runtimeException) {
            this.waiting = true;
            throw runtimeException;
        }
    }

    private void release() {
        this.source = null;
        this.boosts = null;
        this.traits = null;
        this.buildCraftList = null;
        this.craftVariants = null;
        this.tiles = null;
        this.columns = null;
        this.categoryLabels.clear();
    }

    private ArrayList<?> source(int n) {
        ArrayList arrayList = switch (n) {
            case 0 -> ScriptManager.instance.getAllItems();
            case 1 -> CharacterProfessionDefinition.getProfessions();
            case 2 -> CharacterTraitDefinition.getTraits();
            case 3 -> PerkFactory.PerkList;
            case 4 -> LuaManager.GlobalObject.getAllHairStyles((boolean)true);
            case 5 -> LuaManager.GlobalObject.getAllHairStyles((boolean)false);
            case 6 -> LuaManager.GlobalObject.getAllBeardStyles();
            case 7 -> LuaManager.GlobalObject.getAllVoiceStyles();
            case 8 -> PopTemplateManager.instance.femaleSkins;
            case 9 -> PopTemplateManager.instance.maleSkins;
            default -> throw new IllegalArgumentException("Invalid catalog phase");
        };
        if (arrayList == null || arrayList.size() > 65536) {
            throw new IllegalArgumentException("Catalog source limit");
        }
        return arrayList;
    }

    private void item(Item item) {
        String string = item.getFullName();
        String string2 = item.getDisplayName();
        if (this.domain == 0) {
            String string3;
            if (string == null || string.isEmpty()) {
                return;
            }
            String string4 = item.getDisplayCategory();
            if (string4 == null) {
                string4 = "";
            }
            if ((string3 = this.categoryLabels.get(string4)) == null) {
                String string5 = string3 = string4.isEmpty() ? "Uncategorized" : Translator.getTextOrNull((String)("IGUI_ItemCat_" + string4), (Object[])new Object[0]);
                if (string3 == null || string3.isEmpty()) {
                    string3 = string4;
                }
                this.categoryLabels.put(string4, string3);
            }
            boolean bl = switch (string) {
                case "Base.Aerosolbomb", "Base.FlameTrap", "Base.NoiseTrap", "Base.PipeBomb", "Base.SmokeBomb", "Base.Firecracker", "Base.Molotov" -> {
                    if (item.isItemType(ItemType.WEAPON) && !item.isRanged() && "throw".equalsIgnoreCase(item.getSwingAnim())) {
                        yield true;
                    }
                    yield false;
                }
                default -> false;
            };
            this.columns.row(0, string, string2, string4, string3 == null || string3.isEmpty() ? string4 : string3, item.getName() != null && item.getName().startsWith("LightBulb") ? 1 : 0, bl ? 1 : 0, 0, 0);
            return;
        }
        String string6 = item.getClothingItem();
        if (string6 == null || string6.isEmpty()) {
            return;
        }
        ClothingItem clothingItem = item.getClothingItemAsset();
        int n = clothingItem != null && clothingItem.getAllowRandomTint() ? 1 : 0;
        this.location(item.getBodyLocation(), string, string2, n);
        this.location(item.canBeEquipped, string, string2, n);
    }

    private void location(ItemBodyLocation itemBodyLocation, String string, String string2, int n) {
        if (itemBodyLocation != null) {
            this.columns.row(12, string, string2, itemBodyLocation.toString(), itemBodyLocation.getTranslationName(), n, 0, 0, 0);
        }
    }

    private void row(Object object) {
        if (object == null && this.phase == 0 && this.domain == 0) {
            return;
        }
        if (object == null) {
            throw new IllegalArgumentException("Null catalog definition");
        }
        switch (this.phase) {
            case 0: {
                this.item((Item)object);
                break;
            }
            case 1: {
                CharacterProfessionDefinition characterProfessionDefinition = (CharacterProfessionDefinition)object;
                this.profession = characterProfessionDefinition.getType().toString();
                HashMap hashMap = characterProfessionDefinition.getXpBoosts();
                ArrayList arrayList = characterProfessionDefinition.getGrantedTraits();
                if (hashMap == null || arrayList == null || hashMap.size() > 65536 || arrayList.size() > 65536) {
                    throw new IllegalArgumentException("Profession child limit");
                }
                this.columns.row(1, this.profession, characterProfessionDefinition.getUIName(), "", "", characterProfessionDefinition.getCost(), 0, 0, 0);
                this.boosts = hashMap.entrySet().iterator();
                this.traits = arrayList.iterator();
                break;
            }
            case 2: {
                CharacterTraitDefinition characterTraitDefinition = (CharacterTraitDefinition)object;
                this.columns.row(4, characterTraitDefinition.getType().toString(), characterTraitDefinition.getUIName(), "", "", characterTraitDefinition.getCost(), characterTraitDefinition.isDisabledInMultiplayer() ? 1 : 0, characterTraitDefinition.isFree() ? 1 : 0, 0);
                break;
            }
            case 3: {
                PerkFactory.Perk perk = (PerkFactory.Perk)object;
                String string = perk.getId();
                PerkFactory.Perk perk2 = perk.getParent();
                if (perk2 == null || string.equals("None") || string.equals("MAX") || perk2.getId().equals("None")) break;
                this.columns.row(5, string, perk.getName(), "", "", 0, 0, 0, 0);
                break;
            }
            case 4: 
            case 5: 
            case 6: {
                this.columns.row(this.phase + 2, (String)object, "", "", "", 0, 0, 0, 0);
                break;
            }
            case 7: {
                VoiceStyle voiceStyle = (VoiceStyle)object;
                this.columns.row(9, voiceStyle.getName(), voiceStyle.getPrefix(), "", "", voiceStyle.getVoiceType(), voiceStyle.getBodyTypeDefault(), 0, 0);
                break;
            }
            case 8: 
            case 9: {
                this.columns.row(this.phase + 2, (String)object, "", "", "", 0, 0, 0, 0);
                break;
            }
            default: {
                throw new IllegalArgumentException("Invalid catalog phase");
            }
        }
    }

    private static int vanillaKind(String string) {
        return switch (string) {
            case "BrickFloorLvl1", "MetalFloorLvl1", "WoodFloorLvl1", "WoodFloorLvl2", "WoodFloorLvl3", "DirtFloor", "GravelFloor", "SandFloor" -> 1;
            case "BrickWallLvl1", "BrickWallLvl2", "LogWall", "MetalWallLvl1", "MetalWallLvl2", "StoneWall", "WoodenWallLvl1", "WoodenWallLvl2", "WoodenWallLvl3" -> 2;
            case "BrickDoorFrameLvl1", "BrickDoorFrameLvl2", "LogDoorFrameLvl1", "MetalDoorFrameLvl1", "MetalDoorFrameLvl2", "StoneDoorFrame", "WoodDoorFrameLvl1", "WoodDoorFrameLvl2", "WoodDoorFrameLvl3" -> 3;
            case "MetalDoorLvl1", "MetalDoorLvl2", "WoodenDoorLvl1", "WoodenDoorLvl2", "WoodenDoorLvl3", "WoodFenceGate", "MetalPoleFenceGate", "MetalPoleFenceGateSmall", "MetalWireFenceGate", "MetalWireFenceGateSmall" -> 4;
            case "Wood_BarElement_Lvl1", "Wood_BarElement_Lvl2", "Wood_BarElement_Lvl3", "Wood_BarElementCorner_Lvl1", "Wood_BarElementCorner_Lvl2", "Wood_BarElementCorner_Lvl3", "Wood_Bookcase_Lvl1", "Wood_Bookcase_Lvl2", "Wood_BookcaseSmall_Lvl1", "Wood_BookcaseSmall_Lvl2", "Wood_Chair_Lvl1", "Wood_Chair_Lvl2", "Wood_Chair_Lvl3", "Wood_Shelves_Lvl1", "Wood_Shelves_Lvl2", "Wood_ShelvesDouble_Lvl1", "Wood_TableDrawerLvl1", "Wood_TableDrawerLvl2", "Wood_TableDrawerLvl3", "Wood_TableSmall_Lvl1", "Wood_TableSmall_Lvl2", "Wood_TableSmall_Lvl3", "Log_Stool", "Other_Log_Stool", "Stick_Bookcase", "Stick_BookcaseSmall_Lvl1", "Rugged_Stool", "Metal_Counter_Lvl1", "Metal_Counter_Lvl2", "Metal_CounterCorner_Lvl1", "Metal_CounterCorner_Lvl2", "Metal_Shelves_Lvl1", "Metal_Shelves_Lvl2" -> 5;
            case "Wood_Crate_Lvl1", "Wood_Crate_Lvl2", "Metal_Crate_Lvl1", "Metal_Crate_Lvl2", "Metal_LockerBig_Lvl1", "Metal_LockerBig_Lvl2", "Metal_LockerSmall_Lvl1", "Metal_LockerSmall_Lvl2", "Stone_Cabinet" -> 7;
            default -> 0;
        };
    }

    private static String flatSprite(SpriteConfigManager.ObjectInfo objectInfo, int n) {
        SpriteConfigManager.FaceInfo faceInfo = objectInfo.getFace(n);
        if (faceInfo == null || faceInfo.getWidth() != 1 || faceInfo.getHeight() != 1 || faceInfo.getzLayers() != 1) {
            return null;
        }
        SpriteConfigManager.TileInfo tileInfo = faceInfo.getTileInfo(0, 0, 0);
        String string = tileInfo == null || tileInfo.isEmpty() ? null : tileInfo.getSpriteName();
        return string != null && !string.isEmpty() && IsoSpriteManager.instance != null && IsoSpriteManager.instance.namedMap.containsKey(string) ? string : null;
    }

    private static String[] vanillaSprites(SpriteConfigManager.ObjectInfo objectInfo, int n) {
        String[] stringArray;
        String string = CatalogCaptureJob.flatSprite(objectInfo, 1);
        String string2 = CatalogCaptureJob.flatSprite(objectInfo, 0);
        if (n == 1) {
            String[] stringArray2;
            if (string == null && objectInfo.isSingleFace()) {
                string = string2;
            }
            if (string == null) {
                stringArray2 = null;
            } else {
                String[] stringArray3 = new String[2];
                stringArray3[0] = string;
                stringArray2 = stringArray3;
                stringArray3[1] = string;
            }
            return stringArray2;
        }
        if (n == 2 || n == 3) {
            String[] stringArray4;
            if (string != null && string2 != null) {
                String[] stringArray5 = new String[2];
                stringArray5[0] = string;
                stringArray4 = stringArray5;
                stringArray5[1] = string2;
            } else {
                stringArray4 = null;
            }
            return stringArray4;
        }
        if (n == 4) {
            String[] stringArray6;
            String string3 = CatalogCaptureJob.flatSprite(objectInfo, 5);
            String string4 = CatalogCaptureJob.flatSprite(objectInfo, 4);
            if (string != null && string2 != null && string3 != null && string4 != null) {
                String[] stringArray7 = new String[4];
                stringArray7[0] = string;
                stringArray7[1] = string2;
                stringArray7[2] = string3;
                stringArray6 = stringArray7;
                stringArray7[3] = string4;
            } else {
                stringArray6 = null;
            }
            return stringArray6;
        }
        if (string != null && string2 != null) {
            return new String[]{string, string2};
        }
        String string5 = CatalogCaptureJob.flatSprite(objectInfo, 2);
        String string6 = CatalogCaptureJob.flatSprite(objectInfo, 3);
        if (string5 != null && string6 != null) {
            return new String[]{string5, string6};
        }
        String string7 = null;
        for (int i = 0; i < 4; ++i) {
            String string8 = CatalogCaptureJob.flatSprite(objectInfo, i);
            if (string8 == null) continue;
            if (string7 != null) {
                return null;
            }
            string7 = string8;
        }
        if (string7 == null) {
            stringArray = null;
        } else {
            String[] stringArray8 = new String[2];
            stringArray8[0] = string7;
            stringArray = stringArray8;
            stringArray8[1] = string7;
        }
        return stringArray;
    }

    private void vanilla(SpriteConfigManager.ObjectInfo objectInfo) {
        GameEntityScript gameEntityScript;
        BaseScriptObject baseScriptObject;
        if (!(objectInfo != null && objectInfo.getScript() != null && objectInfo.getRecipe() != null && (baseScriptObject = objectInfo.getScript().getParent()) instanceof GameEntityScript && "Base".equals((gameEntityScript = (GameEntityScript)baseScriptObject).getModuleName()) && gameEntityScript.getExistsAsVanilla() && "pz-vanilla".equals(gameEntityScript.getModID()))) {
            return;
        }
        baseScriptObject = objectInfo.getRecipe().getCraftRecipe();
        if (baseScriptObject == null) {
            return;
        }
        int n = CatalogCaptureJob.vanillaKind(gameEntityScript.getName());
        if (n == 0) {
            return;
        }
        String[] stringArray = CatalogCaptureJob.vanillaSprites(objectInfo, n);
        if (stringArray == null) {
            return;
        }
        String string = gameEntityScript.getFullName();
        String string2 = baseScriptObject.getTranslationName();
        if (string == null || string.isEmpty()) {
            return;
        }
        if (string2 == null || string2.isEmpty()) {
            string2 = gameEntityScript.getName();
        }
        String string3 = switch (n) {
            case 1 -> "Floor";
            case 2 -> "Wall";
            case 3, 4 -> "Door";
            case 5 -> "Furniture";
            default -> "Storage";
        };
        String string4 = switch (n) {
            case 1 -> "Floors";
            case 2 -> "Walls";
            case 3 -> "Frames";
            case 4 -> "Doors";
            case 5 -> "Objects";
            default -> "Containers";
        };
        this.columns.row(18, string, string2, string3, string4, n, 0, 0, 0);
        for (int i = 0; i < stringArray.length; ++i) {
            this.columns.row(19, string, stringArray[i], gameEntityScript.getModID(), "", i + 1, 0, 0, 0);
        }
    }

    private boolean buildStep() {
        Object object;
        Object object2;
        Object object3;
        Object object4;
        Object object5;
        if (!this.vanillaDone) {
            if (this.source == null) {
                this.source = SpriteConfigManager.GetObjectInfoList();
                this.cursor = 0;
                if (this.source == null || this.source.size() > 65536) {
                    throw new IllegalArgumentException("Vanilla build source limit");
                }
            }
            if (this.cursor < this.source.size()) {
                this.vanilla((SpriteConfigManager.ObjectInfo)this.source.get(this.cursor++));
                return false;
            }
            this.source = null;
            this.vanillaDone = true;
        }
        if (!this.tilesDone) {
            if (this.source == null) {
                this.source = new ArrayList(IsoSpriteManager.instance.namedMap.values());
                this.cursor = 0;
                if (this.source.size() > 262144) {
                    throw new IllegalArgumentException("Build sprite source limit");
                }
                this.tiles = new BuildTileCatalog(this.columns);
            }
            if (this.cursor < this.source.size()) {
                this.tiles.accept((IsoSprite)this.source.get(this.cursor++));
                return false;
            }
            this.source = null;
            this.tiles = null;
            this.tilesDone = true;
        }
        if (this.buildCraftList == null) {
            if (!GameClient.client || GameClient.instance == null || !GameClient.instance.serverMods.contains("BuildingCraft")) {
                return true;
            }
            object5 = ChooseGameInfo.getModDetails((String)"BuildingCraft");
            object4 = ZomboidFileSystem.instance.getModIDs();
            if (object5 == null || !object4.contains("BuildingCraft") || object5.getRequire() != null && !object4.containsAll(object5.getRequire())) {
                return true;
            }
            this.buildModName = object5.getName();
            object3 = LuaManager.env.rawget((Object)"Building_Data");
            if (object3 instanceof KahluaTable) {
                object2 = (KahluaTable)object3;
                v0 = object2.rawget((Object)"BuildingList");
            } else {
                v0 = object = null;
            }
            if (!(object instanceof KahluaTable)) {
                return true;
            }
            object2 = (KahluaTable)object;
            this.buildCraftList = object2;
            if (object2.len() > 65536) {
                throw new IllegalArgumentException("BuildingCraft family limit");
            }
        }
        if (this.craftVariants != null) {
            object5 = this.craftVariants.rawget((Object)this.craftVariant);
            if (!(object5 instanceof String)) {
                throw new IllegalArgumentException("Invalid BuildingCraft sprite variant");
            }
            object4 = (String)object5;
            this.columns.row(17, this.craftSprite, (String)object4, this.buildModName, "", this.craftVariant, 0, 0, 0);
            if (++this.craftVariant > this.craftVariants.len()) {
                this.craftVariants = null;
                this.craftSprite = null;
            }
            return false;
        }
        if (this.craftFamily <= this.buildCraftList.len()) {
            Object object6;
            String string;
            PropertyContainer propertyContainer;
            String string2;
            String string3;
            Object object7;
            Object object8;
            Object object9;
            Object object10;
            Object object11;
            KahluaTable kahluaTable;
            if (++this.craftVisits > 262144) {
                throw new IllegalArgumentException("BuildingCraft traversal limit");
            }
            object5 = this.buildCraftList.rawget((Object)this.craftFamily);
            if (!(object5 instanceof KahluaTable)) {
                ++this.craftFamily;
                this.craftItem = 1;
                this.craftCategory = 1;
                return false;
            }
            object4 = (KahluaTable)object5;
            object3 = object4.rawget((Object)"subBuildData");
            if (!(object3 instanceof KahluaTable) || this.craftCategory > (object = (KahluaTable)object3).len()) {
                ++this.craftFamily;
                this.craftItem = 1;
                this.craftCategory = 1;
                return false;
            }
            object2 = object.rawget((Object)this.craftCategory);
            if (!(object2 instanceof KahluaTable)) {
                ++this.craftCategory;
                this.craftItem = 1;
                return false;
            }
            Object object12 = object2;
            Object object13 = object12.rawget((Object)"ItemDate");
            if (!(object13 instanceof KahluaTable) || this.craftItem > (kahluaTable = (KahluaTable)object13).len()) {
                ++this.craftCategory;
                this.craftItem = 1;
                return false;
            }
            if (!((object11 = kahluaTable.rawget((Object)this.craftItem++)) instanceof KahluaTable)) {
                return false;
            }
            KahluaTable kahluaTable2 = (KahluaTable)object11;
            Object object14 = kahluaTable2.rawget((Object)"Sprite");
            if (!(object14 instanceof KahluaTable)) {
                object10 = kahluaTable2.rawget((Object)"Default");
                if (object10 instanceof KahluaTable) {
                    object9 = (KahluaTable)object10;
                    v1 = object9.rawget((Object)"Sprite");
                } else {
                    v1 = object14 = null;
                }
            }
            if (!(object14 instanceof KahluaTable) || (object10 = (KahluaTable)object14).len() == 0 || object10.len() > 16) {
                return false;
            }
            object9 = null;
            for (int i = 1; i <= object10.len(); ++i) {
                object8 = object10.rawget((Object)i);
                if (!(object8 instanceof String) || ((String)(object7 = (String)object8)).isEmpty()) continue;
                object9 = object7;
                break;
            }
            if (object9 == null) {
                return false;
            }
            Object object15 = object4.rawget((Object)"TabName");
            object7 = object12.rawget((Object)"TypeName");
            object8 = kahluaTable2.rawget((Object)"Name");
            String string4 = string3 = object8 instanceof String && !(string2 = (String)object8).isEmpty() ? string2 : Translator.getTextOrNull((String)("Tooltip_" + (String)object9), (Object[])new Object[0]);
            if (string3 == null || string3.isEmpty()) {
                string2 = (IsoSprite)IsoSpriteManager.instance.namedMap.get(object9);
                propertyContainer = string2 == null ? null : string2.getProperties();
                String string5 = string = propertyContainer == null ? null : propertyContainer.get(IsoPropertyType.CUSTOM_NAME);
                if (string != null && !string.isEmpty()) {
                    String string6 = propertyContainer.get(IsoPropertyType.GROUP_NAME);
                    string3 = Translator.getMoveableDisplayName((String)(string6 == null || string6.isEmpty() ? string : string6 + " " + string));
                }
            }
            if (string3 == null || string3.isEmpty()) {
                string3 = object9;
            }
            Object object16 = string2 = Boolean.TRUE.equals(kahluaTable2.rawget((Object)"IsDefault")) ? kahluaTable2.rawget((Object)"Default") : kahluaTable2;
            if (string2 instanceof KahluaTable) {
                string = (KahluaTable)string2;
                object6 = string.rawget((Object)"Func");
            } else {
                object6 = null;
            }
            propertyContainer = object6;
            this.columns.row(16, (String)object9, string3, object15 instanceof String ? (string = (String)object15) : "BuildingCraft", object7 instanceof String ? (string = (String)object7) : "Objects", this.craftFamily, this.craftCategory, this.craftItem - 1, CatalogCaptureJob.callable(propertyContainer) ? 1 : 0);
            this.craftVariants = object10;
            this.craftSprite = object9;
            this.craftVariant = 1;
            return false;
        }
        return true;
    }

    private static boolean callable(Object object) {
        return object instanceof LuaClosure || object instanceof JavaFunction;
    }

    @Override
    public void run() {
        block20: {
            if (this.isDone()) {
                return;
            }
            try {
                if (this.stopped || CatalogEpoch.stamp() != this.stamp) {
                    this.set(null);
                    this.release();
                    return;
                }
                if (GameWindow.states.current instanceof GameLoadingState || LuaManager.thread == null || LuaManager.env == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
                    this.waiting = true;
                    return;
                }
                int n = 256;
                if (this.domain == 2) {
                    while (n-- > 0) {
                        if (!this.buildStep()) continue;
                        if (CatalogEpoch.stamp() == this.stamp && !this.stopped) {
                            this.set(this.columns);
                        } else {
                            this.set(null);
                        }
                        this.release();
                        return;
                    }
                    if (this.stopped || CatalogEpoch.stamp() != this.stamp) {
                        this.set(null);
                        this.release();
                    } else {
                        this.waiting = true;
                    }
                    return;
                }
                while (n > 0) {
                    int n2;
                    int n3 = n2 = this.domain == 1 && this.phase == 0 ? 2 : 1;
                    if (n < n2) break;
                    n -= n2;
                    if (this.boosts != null && this.boosts.hasNext()) {
                        Map.Entry<PerkFactory.Perk, Integer> entry = this.boosts.next();
                        this.columns.row(2, this.profession, entry.getKey().getId(), "", "", entry.getValue(), 0, 0, 0);
                        continue;
                    }
                    this.boosts = null;
                    if (this.traits != null && this.traits.hasNext()) {
                        this.columns.row(3, this.profession, this.traits.next().toString(), "", "", 0, 0, 0, 0);
                        continue;
                    }
                    this.traits = null;
                    if (this.source == null) {
                        this.source = this.source(this.phase);
                        this.cursor = 0;
                    }
                    if (this.cursor == this.source.size()) {
                        this.source = null;
                        if (++this.phase != (this.domain == 1 ? 10 : 1)) continue;
                        if (CatalogEpoch.stamp() == this.stamp && !this.stopped) {
                            this.set(this.columns);
                        } else {
                            this.set(null);
                        }
                        this.release();
                        return;
                    }
                    this.row(this.source.get(this.cursor++));
                }
                if (this.stopped || CatalogEpoch.stamp() != this.stamp) {
                    this.set(null);
                    this.release();
                } else {
                    this.waiting = true;
                }
            }
            catch (Throwable throwable) {
                this.setException(throwable);
                this.release();
                String string = (this.domain == 1 ? "character" : (this.domain == 2 ? "build" : "item")) + " phase " + this.phase + ": " + String.valueOf(throwable);
                if (string.equals(lastFailure)) break block20;
                lastFailure = string;
                DebugLog.log((String)("[PienZ] Catalog capture failed: " + string));
            }
        }
    }
}

