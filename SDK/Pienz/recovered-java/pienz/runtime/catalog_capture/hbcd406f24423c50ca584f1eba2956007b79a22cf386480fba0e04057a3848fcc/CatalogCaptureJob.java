package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map.Entry;
import java.util.concurrent.FutureTask;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.GameWindow;
import zombie.MainThread;
import zombie.ZomboidFileSystem;
import zombie.Lua.LuaManager;
import zombie.Lua.LuaManager.GlobalObject;
import zombie.characters.professions.CharacterProfessionDefinition;
import zombie.characters.skills.PerkFactory;
import zombie.characters.skills.PerkFactory.Perk;
import zombie.characters.traits.CharacterTraitDefinition;
import zombie.core.Translator;
import zombie.core.properties.IsoPropertyType;
import zombie.core.properties.PropertyContainer;
import zombie.core.skinnedmodel.population.ClothingItem;
import zombie.core.skinnedmodel.population.PopTemplateManager;
import zombie.core.skinnedmodel.population.VoiceStyle;
import zombie.debug.DebugLog;
import zombie.entity.components.spriteconfig.SpriteConfigManager;
import zombie.entity.components.spriteconfig.SpriteConfigManager.FaceInfo;
import zombie.entity.components.spriteconfig.SpriteConfigManager.ObjectInfo;
import zombie.entity.components.spriteconfig.SpriteConfigManager.TileInfo;
import zombie.gameStates.ChooseGameInfo;
import zombie.gameStates.GameLoadingState;
import zombie.gameStates.ChooseGameInfo.Mod;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;
import zombie.network.GameClient;
import zombie.scripting.ScriptManager;
import zombie.scripting.entity.GameEntityScript;
import zombie.scripting.entity.components.crafting.CraftRecipe;
import zombie.scripting.objects.CharacterTrait;
import zombie.scripting.objects.Item;
import zombie.scripting.objects.ItemBodyLocation;
import zombie.scripting.objects.ItemType;

public final class CatalogCaptureJob extends FutureTask<CatalogColumns> {
   public static final int ABI = 7;
   private static String lastFailure;
   private final int domain;
   private final long stamp;
   private volatile boolean stopped;
   private volatile boolean waiting;
   private CatalogColumns columns = new CatalogColumns();
   private ArrayList<?> source;
   private final HashMap<String, String> categoryLabels = new HashMap<>();
   private int phase;
   private int cursor;
   private String profession;
   private Iterator<Entry<Perk, Integer>> boosts;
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

   public CatalogCaptureJob(int var1, long var2) {
      super(() -> null);
      if (var1 >= 0 && var1 <= 2) {
         this.domain = var1;
         this.stamp = var2;
      } else {
         throw new IllegalArgumentException("Invalid catalog domain");
      }
   }

   public void stop() {
      this.stopped = true;
      this.resume();
   }

   public synchronized void resume() {
      if (this.waiting && !this.isDone()) {
         this.waiting = false;

         try {
            MainThread.queueInvokeOnMainThread(this);
         } catch (RuntimeException var2) {
            this.waiting = true;
            throw var2;
         }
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

   private ArrayList<?> source(int var1) {
      ArrayList var2 = switch (var1) {
         case 0 -> ScriptManager.instance.getAllItems();
         case 1 -> CharacterProfessionDefinition.getProfessions();
         case 2 -> CharacterTraitDefinition.getTraits();
         case 3 -> PerkFactory.PerkList;
         case 4 -> GlobalObject.getAllHairStyles(true);
         case 5 -> GlobalObject.getAllHairStyles(false);
         case 6 -> GlobalObject.getAllBeardStyles();
         case 7 -> GlobalObject.getAllVoiceStyles();
         case 8 -> PopTemplateManager.instance.femaleSkins;
         case 9 -> PopTemplateManager.instance.maleSkins;
         default -> throw new IllegalArgumentException("Invalid catalog phase");
      };
      if (var2 != null && var2.size() <= 65536) {
         return var2;
      } else {
         throw new IllegalArgumentException("Catalog source limit");
      }
   }

   private void item(Item var1) {
      String var2 = var1.getFullName();
      String var3 = var1.getDisplayName();
      if (this.domain == 0) {
         if (var2 != null && !var2.isEmpty()) {
            String var9 = var1.getDisplayCategory();
            if (var9 == null) {
               var9 = "";
            }

            String var10 = this.categoryLabels.get(var9);
            if (var10 == null) {
               var10 = var9.isEmpty() ? "Uncategorized" : Translator.getTextOrNull("IGUI_ItemCat_" + var9, new Object[0]);
               if (var10 == null || var10.isEmpty()) {
                  var10 = var9;
               }

               this.categoryLabels.put(var9, var10);
            }
            boolean var11 = switch (var2) {
               case "Base.Aerosolbomb", "Base.FlameTrap", "Base.NoiseTrap", "Base.PipeBomb", "Base.SmokeBomb", "Base.Firecracker", "Base.Molotov" -> var1.isItemType(
                     ItemType.WEAPON
                  )
                  && !var1.isRanged()
                  && "throw".equalsIgnoreCase(var1.getSwingAnim());
               default -> false;
            };
            this.columns
               .row(
                  0,
                  var2,
                  var3,
                  var9,
                  var10 != null && !var10.isEmpty() ? var10 : var9,
                  var1.getName() != null && var1.getName().startsWith("LightBulb") ? 1 : 0,
                  var11 ? 1 : 0,
                  0,
                  0
               );
         }
      } else {
         String var4 = var1.getClothingItem();
         if (var4 != null && !var4.isEmpty()) {
            ClothingItem var5 = var1.getClothingItemAsset();
            int var6 = var5 != null && var5.getAllowRandomTint() ? 1 : 0;
            this.location(var1.getBodyLocation(), var2, var3, var6);
            this.location(var1.canBeEquipped, var2, var3, var6);
         }
      }
   }

   private void location(ItemBodyLocation var1, String var2, String var3, int var4) {
      if (var1 != null) {
         this.columns.row(12, var2, var3, var1.toString(), var1.getTranslationName(), var4, 0, 0, 0);
      }
   }

   private void row(Object var1) {
      if (var1 != null || this.phase != 0 || this.domain != 0) {
         if (var1 == null) {
            throw new IllegalArgumentException("Null catalog definition");
         }

         switch (this.phase) {
            case 0:
               this.item((Item)var1);
               break;
            case 1:
               CharacterProfessionDefinition var7 = (CharacterProfessionDefinition)var1;
               this.profession = var7.getType().toString();
               HashMap var8 = var7.getXpBoosts();
               ArrayList var9 = var7.getGrantedTraits();
               if (var8 == null || var9 == null || var8.size() > 65536 || var9.size() > 65536) {
                  throw new IllegalArgumentException("Profession child limit");
               }

               this.columns.row(1, this.profession, var7.getUIName(), "", "", var7.getCost(), 0, 0, 0);
               this.boosts = var8.entrySet().iterator();
               this.traits = var9.iterator();
               break;
            case 2:
               CharacterTraitDefinition var6 = (CharacterTraitDefinition)var1;
               this.columns
                  .row(4, var6.getType().toString(), var6.getUIName(), "", "", var6.getCost(), var6.isDisabledInMultiplayer() ? 1 : 0, var6.isFree() ? 1 : 0, 0);
               break;
            case 3:
               Perk var5 = (Perk)var1;
               String var3 = var5.getId();
               Perk var4 = var5.getParent();
               if (var4 != null && !var3.equals("None") && !var3.equals("MAX") && !var4.getId().equals("None")) {
                  this.columns.row(5, var3, var5.getName(), "", "", 0, 0, 0, 0);
               }
               break;
            case 4:
            case 5:
            case 6:
               this.columns.row(this.phase + 2, (String)var1, "", "", "", 0, 0, 0, 0);
               break;
            case 7:
               VoiceStyle var2 = (VoiceStyle)var1;
               this.columns.row(9, var2.getName(), var2.getPrefix(), "", "", var2.getVoiceType(), var2.getBodyTypeDefault(), 0, 0);
               break;
            case 8:
            case 9:
               this.columns.row(this.phase + 2, (String)var1, "", "", "", 0, 0, 0, 0);
               break;
            default:
               throw new IllegalArgumentException("Invalid catalog phase");
         }
      }
   }

   private static int vanillaKind(String var0) {
      return switch (var0) {
         case "BrickFloorLvl1", "MetalFloorLvl1", "WoodFloorLvl1", "WoodFloorLvl2", "WoodFloorLvl3", "DirtFloor", "GravelFloor", "SandFloor" -> 1;
         case "BrickWallLvl1", "BrickWallLvl2", "LogWall", "MetalWallLvl1", "MetalWallLvl2", "StoneWall", "WoodenWallLvl1", "WoodenWallLvl2", "WoodenWallLvl3" -> 2;
         case "BrickDoorFrameLvl1", "BrickDoorFrameLvl2", "LogDoorFrameLvl1", "MetalDoorFrameLvl1", "MetalDoorFrameLvl2", "StoneDoorFrame", "WoodDoorFrameLvl1", "WoodDoorFrameLvl2", "WoodDoorFrameLvl3" -> 3;
         case "MetalDoorLvl1", "MetalDoorLvl2", "WoodenDoorLvl1", "WoodenDoorLvl2", "WoodenDoorLvl3", "WoodFenceGate", "MetalPoleFenceGate", "MetalPoleFenceGateSmall", "MetalWireFenceGate", "MetalWireFenceGateSmall" -> 4;
         case "Wood_BarElement_Lvl1", "Wood_BarElement_Lvl2", "Wood_BarElement_Lvl3", "Wood_BarElementCorner_Lvl1", "Wood_BarElementCorner_Lvl2", "Wood_BarElementCorner_Lvl3", "Wood_Bookcase_Lvl1", "Wood_Bookcase_Lvl2", "Wood_BookcaseSmall_Lvl1", "Wood_BookcaseSmall_Lvl2", "Wood_Chair_Lvl1", "Wood_Chair_Lvl2", "Wood_Chair_Lvl3", "Wood_Shelves_Lvl1", "Wood_Shelves_Lvl2", "Wood_ShelvesDouble_Lvl1", "Wood_TableDrawerLvl1", "Wood_TableDrawerLvl2", "Wood_TableDrawerLvl3", "Wood_TableSmall_Lvl1", "Wood_TableSmall_Lvl2", "Wood_TableSmall_Lvl3", "Log_Stool", "Other_Log_Stool", "Stick_Bookcase", "Stick_BookcaseSmall_Lvl1", "Rugged_Stool", "Metal_Counter_Lvl1", "Metal_Counter_Lvl2", "Metal_CounterCorner_Lvl1", "Metal_CounterCorner_Lvl2", "Metal_Shelves_Lvl1", "Metal_Shelves_Lvl2" -> 5;
         case "Wood_Crate_Lvl1", "Wood_Crate_Lvl2", "Metal_Crate_Lvl1", "Metal_Crate_Lvl2", "Metal_LockerBig_Lvl1", "Metal_LockerBig_Lvl2", "Metal_LockerSmall_Lvl1", "Metal_LockerSmall_Lvl2", "Stone_Cabinet" -> 7;
         default -> 0;
      };
   }

   private static String flatSprite(ObjectInfo var0, int var1) {
      FaceInfo var2 = var0.getFace(var1);
      if (var2 != null && var2.getWidth() == 1 && var2.getHeight() == 1 && var2.getzLayers() == 1) {
         TileInfo var3 = var2.getTileInfo(0, 0, 0);
         String var4 = var3 != null && !var3.isEmpty() ? var3.getSpriteName() : null;
         return var4 != null && !var4.isEmpty() && IsoSpriteManager.instance != null && IsoSpriteManager.instance.namedMap.containsKey(var4) ? var4 : null;
      } else {
         return null;
      }
   }

   private static String[] vanillaSprites(ObjectInfo var0, int var1) {
      String var2 = flatSprite(var0, 1);
      String var3 = flatSprite(var0, 0);
      if (var1 == 1) {
         if (var2 == null && var0.isSingleFace()) {
            var2 = var3;
         }

         return var2 == null ? null : new String[]{var2, var2};
      } else if (var1 != 2 && var1 != 3) {
         if (var1 != 4) {
            if (var2 != null && var3 != null) {
               return new String[]{var2, var3};
            }

            String var9 = flatSprite(var0, 2);
            String var10 = flatSprite(var0, 3);
            if (var9 != null && var10 != null) {
               return new String[]{var9, var10};
            }

            String var6 = null;

            for (int var7 = 0; var7 < 4; var7++) {
               String var8 = flatSprite(var0, var7);
               if (var8 != null) {
                  if (var6 != null) {
                     return null;
                  }

                  var6 = var8;
               }
            }

            return var6 == null ? null : new String[]{var6, var6};
         } else {
            String var4 = flatSprite(var0, 5);
            String var5 = flatSprite(var0, 4);
            return var2 != null && var3 != null && var4 != null && var5 != null ? new String[]{var2, var3, var4, var5} : null;
         }
      } else {
         return var2 != null && var3 != null ? new String[]{var2, var3} : null;
      }
   }

   private void vanilla(ObjectInfo var1) {
      if (var1 != null
         && var1.getScript() != null
         && var1.getRecipe() != null
         && var1.getScript().getParent() instanceof GameEntityScript var2
         && "Base".equals(var2.getModuleName())
         && var2.getExistsAsVanilla()
         && "pz-vanilla".equals(var2.getModID())) {
         CraftRecipe var11 = var1.getRecipe().getCraftRecipe();
         if (var11 != null) {
            int var4 = vanillaKind(var2.getName());
            if (var4 != 0) {
               String[] var5 = vanillaSprites(var1, var4);
               if (var5 != null) {
                  String var6 = var2.getFullName();
                  String var7 = var11.getTranslationName();
                  if (var6 != null && !var6.isEmpty()) {
                     if (var7 == null || var7.isEmpty()) {
                        var7 = var2.getName();
                     }
                     String var8 = switch (var4) {
                        case 1 -> "Floor";
                        case 2 -> "Wall";
                        case 3, 4 -> "Door";
                        case 5 -> "Furniture";
                        default -> "Storage";
                     };

                     String var9 = switch (var4) {
                        case 1 -> "Floors";
                        case 2 -> "Walls";
                        case 3 -> "Frames";
                        case 4 -> "Doors";
                        case 5 -> "Objects";
                        default -> "Containers";
                     };
                     this.columns.row(18, var6, var7, var8, var9, var4, 0, 0, 0);

                     for (int var10 = 0; var10 < var5.length; var10++) {
                        this.columns.row(19, var6, var5[var10], var2.getModID(), "", var10 + 1, 0, 0, 0);
                     }
                  }
               }
            }
         }
      }
   }

   private boolean buildStep() {
      if (!this.vanillaDone) {
         if (this.source == null) {
            this.source = SpriteConfigManager.GetObjectInfoList();
            this.cursor = 0;
            if (this.source == null || this.source.size() > 65536) {
               throw new IllegalArgumentException("Vanilla build source limit");
            }
         }

         if (this.cursor < this.source.size()) {
            this.vanilla((ObjectInfo)this.source.get(this.cursor++));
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

         Mod var1 = ChooseGameInfo.getModDetails("BuildingCraft");
         List var2 = ZomboidFileSystem.instance.getModIDs();
         if (var1 == null || !var2.contains("BuildingCraft") || var1.getRequire() != null && !var2.containsAll(var1.getRequire())) {
            return true;
         }

         this.buildModName = var1.getName();
         if (!((LuaManager.env.rawget("Building_Data") instanceof KahluaTable var5 ? var5.rawget("BuildingList") : null) instanceof KahluaTable var28)) {
            return true;
         }

         this.buildCraftList = var28;
         if (var28.len() > 65536) {
            throw new IllegalArgumentException("BuildingCraft family limit");
         }
      }

      if (this.craftVariants != null) {
         if (this.craftVariants.rawget((double)this.craftVariant) instanceof String var25) {
            this.columns.row(17, this.craftSprite, var25, this.buildModName, "", this.craftVariant, 0, 0, 0);
            if (++this.craftVariant > this.craftVariants.len()) {
               this.craftVariants = null;
               this.craftSprite = null;
            }

            return false;
         } else {
            throw new IllegalArgumentException("Invalid BuildingCraft sprite variant");
         }
      } else if (this.craftFamily > this.buildCraftList.len()) {
         return true;
      } else if (++this.craftVisits > 262144) {
         throw new IllegalArgumentException("BuildingCraft traversal limit");
      } else if (!(this.buildCraftList.rawget((double)this.craftFamily) instanceof KahluaTable var24)) {
         this.craftFamily++;
         this.craftCategory = this.craftItem = 1;
         return false;
      } else if (!(var24.rawget("subBuildData") instanceof KahluaTable var27 && this.craftCategory <= var27.len())) {
         this.craftFamily++;
         this.craftCategory = this.craftItem = 1;
         return false;
      } else if (!(var27.rawget((double)this.craftCategory) instanceof KahluaTable var6)) {
         this.craftCategory++;
         this.craftItem = 1;
         return false;
      } else if (!(var6.rawget("ItemDate") instanceof KahluaTable var8 && this.craftItem <= var8.len())) {
         this.craftCategory++;
         this.craftItem = 1;
         return false;
      } else if (var8.rawget((double)(this.craftItem++)) instanceof KahluaTable var10) {
         Object var11 = var10.rawget("Sprite");
         if (!(var11 instanceof KahluaTable)) {
            var11 = var10.rawget("Default") instanceof KahluaTable var13 ? var13.rawget("Sprite") : null;
         }

         if (var11 instanceof KahluaTable var30 && var30.len() != 0 && var30.len() <= 16) {
            String var31 = null;

            for (int var14 = 1; var14 <= var30.len(); var14++) {
               if (var30.rawget((double)var14) instanceof String var15 && !var15.isEmpty()) {
                  var31 = var15;
                  break;
               }
            }

            if (var31 == null) {
               return false;
            }

            Object var32 = var24.rawget("TabName");
            Object var33 = var6.rawget("TypeName");
            String var17 = var10.rawget("Name") instanceof String var18 && !var18.isEmpty()
               ? var18
               : Translator.getTextOrNull("Tooltip_" + var31, new Object[0]);
            if (var17 == null || var17.isEmpty()) {
               IsoSprite var35 = (IsoSprite)IsoSpriteManager.instance.namedMap.get(var31);
               PropertyContainer var19 = var35 == null ? null : var35.getProperties();
               String var20 = var19 == null ? null : var19.get(IsoPropertyType.CUSTOM_NAME);
               if (var20 != null && !var20.isEmpty()) {
                  String var21 = var19.get(IsoPropertyType.GROUP_NAME);
                  var17 = Translator.getMoveableDisplayName(var21 != null && !var21.isEmpty() ? var21 + " " + var20 : var20);
               }
            }

            if (var17 == null || var17.isEmpty()) {
               var17 = var31;
            }

            Object var37 = (Boolean.TRUE.equals(var10.rawget("IsDefault")) ? var10.rawget("Default") : var10) instanceof KahluaTable var38
               ? var38.rawget("Func")
               : null;
            this.columns
               .row(
                  16,
                  var31,
                  var17,
                  var32 instanceof String var39 ? var39 : "BuildingCraft",
                  var33 instanceof String var40 ? var40 : "Objects",
                  this.craftFamily,
                  this.craftCategory,
                  this.craftItem - 1,
                  callable(var37) ? 1 : 0
               );
            this.craftVariants = var30;
            this.craftSprite = var31;
            this.craftVariant = 1;
            return false;
         } else {
            return false;
         }
      } else {
         return false;
      }
   }

   private static boolean callable(Object var0) {
      return var0 instanceof LuaClosure || var0 instanceof JavaFunction;
   }

   @Override
   public void run() {
      if (!this.isDone()) {
         try {
            if (this.stopped || CatalogEpoch.stamp() != this.stamp) {
               this.set(null);
               this.release();
               return;
            }

            if (GameWindow.states.current instanceof GameLoadingState
               || LuaManager.thread == null
               || LuaManager.env == null
               || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
               this.waiting = true;
               return;
            }

            int var1 = 256;
            if (this.domain == 2) {
               while (var1-- > 0) {
                  if (this.buildStep()) {
                     if (CatalogEpoch.stamp() == this.stamp && !this.stopped) {
                        this.set(this.columns);
                     } else {
                        this.set(null);
                     }

                     this.release();
                     return;
                  }
               }

               if (!this.stopped && CatalogEpoch.stamp() == this.stamp) {
                  this.waiting = true;
               } else {
                  this.set(null);
                  this.release();
               }

               return;
            }

            while (var1 > 0) {
               int var5 = this.domain == 1 && this.phase == 0 ? 2 : 1;
               if (var1 < var5) {
                  break;
               }

               var1 -= var5;
               if (this.boosts != null && this.boosts.hasNext()) {
                  Entry var3 = this.boosts.next();
                  this.columns.row(2, this.profession, ((Perk)var3.getKey()).getId(), "", "", (Integer)var3.getValue(), 0, 0, 0);
               } else {
                  this.boosts = null;
                  if (this.traits != null && this.traits.hasNext()) {
                     this.columns.row(3, this.profession, this.traits.next().toString(), "", "", 0, 0, 0, 0);
                  } else {
                     this.traits = null;
                     if (this.source == null) {
                        this.source = this.source(this.phase);
                        this.cursor = 0;
                     }

                     if (this.cursor == this.source.size()) {
                        this.source = null;
                        if (++this.phase == (this.domain == 1 ? 10 : 1)) {
                           if (CatalogEpoch.stamp() == this.stamp && !this.stopped) {
                              this.set(this.columns);
                           } else {
                              this.set(null);
                           }

                           this.release();
                           return;
                        }
                     } else {
                        this.row(this.source.get(this.cursor++));
                     }
                  }
               }
            }

            if (!this.stopped && CatalogEpoch.stamp() == this.stamp) {
               this.waiting = true;
            } else {
               this.set(null);
               this.release();
            }
         } catch (Throwable var4) {
            this.setException(var4);
            this.release();
            String var2 = (this.domain == 1 ? "character" : (this.domain == 2 ? "build" : "item")) + " phase " + this.phase + ": " + var4;
            if (!var2.equals(lastFailure)) {
               lastFailure = var2;
               DebugLog.log("[PienZ] Catalog capture failed: " + var2);
            }
         }
      }
   }
}
