package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.util.ArrayDeque;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import zombie.ZomboidFileSystem;
import zombie.core.Translator;
import zombie.core.properties.IsoPropertyType;
import zombie.core.properties.PropertyContainer;
import zombie.gameStates.ChooseGameInfo;
import zombie.gameStates.ChooseGameInfo.Mod;
import zombie.gameStates.ChooseGameInfo.TileDef;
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

   BuildTileCatalog(CatalogColumns var1) {
      this.columns = var1;
      this.origins = origins();
   }

   private static Map<Integer, String> origins() {
      HashMap<Integer, String> var0 = new HashMap<>();

      for (int var4 : new int[]{1, 2, 4, 5, 6, 8}) {
         var0.put(var4, "pz-vanilla");
      }

      if (GameClient.client && GameClient.instance != null) {
         List var9 = ZomboidFileSystem.instance.getModIDs();
         ArrayDeque var10 = new ArrayDeque(GameClient.instance.serverMods);
         HashSet var11 = new HashSet();

         while (!var10.isEmpty()) {
            String var12 = (String)var10.removeFirst();
            if (var11.add(var12) && var9.contains(var12)) {
               Mod var5 = ChooseGameInfo.getModDetails(var12);
               if (var5 != null) {
                  if (var5.getRequire() != null) {
                     var10.addAll(var5.getRequire());
                  }

                  for (TileDef var7 : var5.getTileDefs()) {
                     if (var7.fileNumber >= 100 && var7.fileNumber <= 8189) {
                        String var8 = var0.putIfAbsent(var7.fileNumber, var12);
                        if (var8 != null && !var8.equals(var12)) {
                           var0.put(var7.fileNumber, "");
                        }
                     }
                  }
               }
            }
         }

         return var0;
      } else {
         return var0;
      }
   }

   static boolean matchesSource(String var0, String[] var1) {
      if (var0 != null && !var0.isEmpty()) {
         Map var2 = origins();

         for (String var6 : var1) {
            if (!var0.equals(sourceMod(named(var6), var2))) {
               return false;
            }
         }

         return true;
      } else {
         return true;
      }
   }

   private static String sourceMod(IsoSprite var0, Map<Integer, String> var1) {
      if (var0 != null
         && var0.name != null
         && !var0.name.isEmpty()
         && var0.id >= 0
         && IsoSpriteManager.instance.namedMap.get(var0.name) == var0
         && IsoSpriteManager.instance.intMap.get(var0.id) == var0) {
         int var2 = var0.id < 1048576 ? 1 : (var0.id - 1048576) / 262144 + 2;
         String var3 = (String)var1.get(var2);
         return var3 != null && !var3.isEmpty() ? var3 : null;
      } else {
         return null;
      }
   }

   private String sameSource(String var1, IsoSprite... var2) {
      for (IsoSprite var6 : var2) {
         if (!var1.equals(sourceMod(var6, this.origins)) || var6.hasNoTextures() || var6.getTextureForCurrentFrame(IsoDirections.N) == null) {
            return null;
         }
      }

      return var1;
   }

   private static IsoSprite named(String var0) {
      return var0 == null ? null : (IsoSprite)IsoSpriteManager.instance.namedMap.get(var0);
   }

   private static IsoSprite offset(IsoSprite var0, int var1) {
      return var0.tilesetName == null ? null : named(var0.tilesetName + "_" + (var0.tileSheetIndex + var1));
   }

   private static String label(IsoSprite var0) {
      PropertyContainer var1 = var0.getProperties();
      String var2 = var1.get(IsoPropertyType.CUSTOM_NAME);
      if (var2 != null && !var2.isBlank()) {
         String var3 = var1.get(IsoPropertyType.GROUP_NAME);
         String var4 = var3 != null && !var3.isBlank() ? var3 + " " + var2 : var2;
         String var5 = Translator.getMoveableDisplayNameOrNull(var4);
         return var5 != null && !var5.isBlank() ? var5 : var4;
      } else {
         return var0.name;
      }
   }

   private void add(int var1, String var2, String var3, String var4, IsoSprite... var5) {
      if (this.sameSource(var4, var5) != null) {
         String var6 = "tile:" + var5[0].name;
         String var7 = "pz-vanilla".equals(var4) ? "" : var4;
         if (!var7.isEmpty()) {
            Mod var8 = ChooseGameInfo.getModDetails(var4);
            if (var8 != null && var8.getName() != null) {
               var7 = var8.getName();
            }
         }

         this.columns.row(20, var6, label(var5[0]), var2, var3, var1, 0, 0, 0);

         for (int var9 = 0; var9 < var5.length; var9++) {
            this.columns.row(21, var6, var5[var9].name, var4, var7, var9 + 1, 0, 0, 0);
         }
      }
   }

   private static boolean ordinary(IsoSprite var0) {
      if (var0 != null && var0.getSpriteGrid() == null) {
         PropertyContainer var1 = var0.getProperties();
         return !var1.has(IsoPropertyType.ENTITY_SCRIPT_NAME)
            && !var1.has(IsoFlagType.SpriteConfig)
            && !var1.has(IsoFlagType.EntityScript)
            && !var1.has(IsoPropertyType.IS_FRIDGE)
            && !var1.has(IsoPropertyType.TV)
            && !var1.has(IsoPropertyType.BED)
            && !var1.has(IsoPropertyType.BED_TYPE)
            && !var1.has(IsoPropertyType.SINK_TYPE)
            && !var1.has(IsoPropertyType.MICROWAVE)
            && !var1.has(IsoPropertyType.IS_WATER_COLLECTOR)
            && !var1.has(IsoPropertyType.MAXIMUM_WATER_AMOUNT)
            && !var1.has(IsoPropertyType.FUEL_AMOUNT)
            && !var1.has(IsoPropertyType.LIGHT_RADIUS)
            && !var1.has(IsoPropertyType.GARAGE_DOOR)
            && !var1.has(IsoPropertyType.DOUBLE_DOOR)
            && !var1.has(IsoPropertyType.SIGNAL)
            && !var1.has(IsoPropertyType.AMBIENT_SOUND)
            && !var1.has(IsoPropertyType.GENERATOR_SOUND)
            && !var1.has(IsoPropertyType.IS_TRASH_CAN)
            && !var1.has(IsoPropertyType.WHEELIE_BIN)
            && !var1.has(IsoFlagType.waterPiped);
      } else {
         return false;
      }
   }

   private static boolean matching(IsoSprite var0, IsoSprite var1) {
      if (ordinary(var0) && ordinary(var1) && var0.tilesetName != null && var0.tilesetName.equals(var1.tilesetName)) {
         PropertyContainer var2 = var0.getProperties();
         PropertyContainer var3 = var1.getProperties();
         return Objects.equals(var2.get(IsoPropertyType.CUSTOM_NAME), var3.get(IsoPropertyType.CUSTOM_NAME))
            && Objects.equals(var2.get(IsoPropertyType.GROUP_NAME), var3.get(IsoPropertyType.GROUP_NAME))
            && Objects.equals(var2.get(IsoPropertyType.MATERIAL_TYPE), var3.get(IsoPropertyType.MATERIAL_TYPE));
      } else {
         return false;
      }
   }

   void accept(IsoSprite var1) {
      String var2 = sourceMod(var1, this.origins);
      if (var2 != null && ordinary(var1)) {
         PropertyContainer var3 = var1.getProperties();
         if (var1.solidfloor
            && var3.has(IsoPropertyType.SOLID_FLOOR)
            && !var3.has("FloorOverlay")
            && !var3.has("WallOverlay")
            && !var3.has(IsoFlagType.doorN)
            && !var3.has(IsoFlagType.doorW)
            && !var3.has("stairsN")
            && !var3.has("stairsW")
            && !var3.has("stairsMN")
            && !var3.has("stairsMW")
            && !var3.has(IsoFlagType.cutN)
            && !var3.has(IsoFlagType.cutW)) {
            this.add(1, "Floor", "Floors", var2, var1, var1);
         } else {
            String var4 = var3.get(IsoPropertyType.CORNER_WEST_WALL);
            String var5 = var3.get(IsoPropertyType.CORNER_NORTH_WALL);
            if (var4 != null && var5 != null) {
               IsoSprite var13 = named(var4);
               IsoSprite var15 = named(var5);
               if (matching(var13, var15) && var13.getProperties().has("WallW") && var15.getProperties().has("WallN")) {
                  this.add(2, "Wall", "Walls", var2, var13, var15);
               }
            } else if (var3.has(IsoPropertyType.DOOR_WALL_W)) {
               IsoSprite var12 = offset(var1, 1);
               if (matching(var1, var12) && var12.getProperties().has(IsoPropertyType.DOOR_WALL_N)) {
                  this.add(3, "Door", "Frames", var2, var1, var12);
               }
            } else if (var3.has(IsoFlagType.doorW) && !var3.has(IsoFlagType.open)) {
               IsoSprite var11 = offset(var1, 1);
               IsoSprite var14 = offset(var1, 2);
               IsoSprite var16 = offset(var1, 3);
               if (matching(var1, var11)
                  && matching(var1, var14)
                  && matching(var1, var16)
                  && var11.getProperties().has(IsoFlagType.doorN)
                  && var14.getProperties().has(IsoFlagType.doorW)
                  && var14.getProperties().has(IsoFlagType.open)
                  && var16.getProperties().has(IsoFlagType.doorN)
                  && var16.getProperties().has(IsoFlagType.open)) {
                  this.add(4, "Door", "Doors", var2, var1, var11, var14, var16);
               }
            } else {
               String var6 = var3.get(IsoPropertyType.FACING);
               if (var3.has(IsoPropertyType.IS_MOVE_ABLE)
                  && ("W".equals(var6) || "S".equals(var6))
                  && var3.get(IsoPropertyType.CUSTOM_NAME) != null
                  && var3.has(IsoPropertyType.GROUP_NAME)
                  && (
                     var1.getTileType() == IsoObjectType.MAX
                        || var1.getTileType() == IsoObjectType.normal
                        || var1.getTileType() == IsoObjectType.isMoveAbleObject
                  )) {
                  if (!"S".equals(var6) || var3.get("Woffset") == null) {
                     String var7 = var3.get("W".equals(var6) ? "Noffset" : "Eoffset");
                     if (var7 != null) {
                        try {
                           IsoSprite var8 = offset(var1, Integer.parseInt(var7));
                           if (!matching(var1, var8) || !("W".equals(var6) ? "N" : "E").equals(var8.getProperties().get(IsoPropertyType.FACING))) {
                              return;
                           }

                           boolean var9 = var3.has(IsoPropertyType.CONTAINER);
                           if (var9 != var8.getProperties().has(IsoPropertyType.CONTAINER)) {
                              return;
                           }

                           this.add(var9 ? 7 : 5, var9 ? "Storage" : "Furniture", var9 ? "Containers" : "Objects", var2, var1, var8);
                        } catch (NumberFormatException var10) {
                        }
                     }
                  }
               }
            }
         }
      }
   }
}
