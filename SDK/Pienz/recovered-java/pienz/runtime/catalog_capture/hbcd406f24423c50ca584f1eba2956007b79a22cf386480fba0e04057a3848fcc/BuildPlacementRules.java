package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.textures.Texture;
import zombie.iso.IsoCell;
import zombie.iso.IsoDirections;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.iso.areas.SafeHouse;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;
import zombie.network.GameClient;

final class BuildPlacementRules {
   public static final int ABI = 3;
   static final JavaFunction FREE_MATERIALS = (var0, var1) -> {
      var0.push(Boolean.TRUE);
      return 1;
   };

   private BuildPlacementRules() {
   }

   static BuildPrepared prepare(long var0, int var2, String var3, String var4, String[] var5, int var6, int var7, int var8, boolean var9) {
      if (var0 != 0L
         && CatalogEpoch.stamp() == var0
         && LuaManager.env != null
         && LuaManager.thread != null
         && LuaManager.thread.debugOwnerThread == Thread.currentThread()
         && var8 >= -32
         && var8 <= 31
         && IsoWorld.instance != null
         && IsoWorld.instance.currentCell != null
         && var5 != null
         && BuildTileCatalog.matchesSource(var4, var5)) {
         IsoPlayer var10 = IsoPlayer.getInstance();
         if (!SessionReadiness.ready(var10, GameClient.connection)) {
            return null;
         }

         byte var11 = switch (var2) {
            case 1, 2, 3, 4, 5, 7 -> 1;
            case 6 -> 2;
            case 8 -> 3;
            case 9 -> 4;
            default -> 0;
         };

         byte var12 = switch (var2) {
            case 1, 2, 3, 5, 7 -> 2;
            case 4, 6 -> 4;
            case 8, 9 -> 8;
            default -> 0;
         };
         if (var11 != 0 && var5.length == var12) {
            String[] var13 = var5;
            int var14 = var13.length;
            int var15 = 0;

            while (var15 < var14) {
               String var16 = var13[var15];
               if (var16 != null && !var16.isEmpty()) {
                  IsoSprite var17 = (IsoSprite)IsoSpriteManager.instance.namedMap.get(var16);
                  Texture var18 = var17 == null ? null : var17.getTextureForCurrentFrame(IsoDirections.N);
                  if (var18 != null && !var18.isDestroyed() && var18.isValid() && var18.isReady() && var18.getID() > 0) {
                     var15++;
                     continue;
                  }

                  return null;
               }

               return null;
            }

            IsoCell var25 = IsoWorld.instance.currentCell;
            IsoGridSquare[] var26 = new IsoGridSquare[var11];
            var15 = 0;

            while (var15 < var11) {
               long var30 = (long)var6 + (var15 == 0 ? 0 : (var2 == 9 ? (var9 ? var15 : 0) : (var9 ? 0 : -var15)));
               long var33 = (long)var7 + (var15 == 0 ? 0 : (var2 == 9 ? (var9 ? 0 : -var15) : (var9 ? -var15 : 0)));
               if (var30 >= -2147483648L && var30 <= 2147483647L && var33 >= -2147483648L && var33 <= 2147483647L) {
                  IsoGridSquare var34 = var25.getGridSquare((int)var30, (int)var33, var8);
                  if (var34 != null && !var34.isVehicleIntersecting() && SafeHouse.isSafeHouse(var34, var10.getUsername(), true) == null) {
                     var26[var15] = var34;
                     var15++;
                     continue;
                  }

                  return null;
               }

               return null;
            }
            String var28 = switch (var2) {
               case 1 -> "ISWoodenFloor";
               case 2 -> "ISWoodenWall";
               case 3 -> "ISWoodenDoorFrame";
               case 4 -> "ISWoodenDoor";
               case 5 -> "ISSimpleFurniture";
               case 6 -> "ISDoubleTileFurniture";
               case 7 -> "ISWoodenContainer";
               case 8 -> "ISWoodenStairs";
               case 9 -> "ISDoubleDoor";
               default -> null;
            };
            if (var28 == null) {
               return null;
            }

            Object var29 = LuaManager.get(var28);
            Object var31 = LuaManager.getFunctionObject(var28 + ".new");
            Object var32 = LuaManager.getFunctionObject(var28 + ".isValid");
            if (var29 instanceof KahluaTable && var31 != null && var32 != null) {
               Object[] var19 = switch (var2) {
                  case 1, 7 -> new Object[]{var29, var5[0], var5[1]};
                  case 2, 3 -> new Object[]{var29, var5[0], var5[1], null};
                  case 4 -> new Object[]{var29, var5[0], var5[1], var5[2], var5[3]};
                  case 5 -> new Object[]{var29, var3, var5[0], var5[1]};
                  case 6 -> new Object[]{var29, var3, var5[0], var5[1], var5[2], var5[3]};
                  case 8 -> new Object[]{var29, var5[0], var5[1], var5[2], var5[3], var5[4], var5[5], var5[6], var5[7]};
                  case 9 -> doubleDoorArguments(var29, var5);
                  default -> null;
               };
               if (var19 == null) {
                  return null;
               }

               LuaReturn var20 = LuaManager.caller.protectedCall(LuaManager.thread, var31, var19);
               if (var20.isSuccess() && var20.getFirst() instanceof KahluaTable var21) {
                  var21.rawset("player", 0.0);
                  var21.rawset("character", var10);
                  var21.rawset("nSprite", var9 ? 2.0 : 1.0);
                  var21.rawset("north", var9);
                  if (var2 == 9) {
                     var21.rawset("name", var3);
                  }

                  var21.rawset("haveMaterial", FREE_MATERIALS);
                  if (!LuaManager.caller.protectedCallBoolean(LuaManager.thread, var32, var21, var26[0])) {
                     return null;
                  }

                  byte var10001;
                  if (var9 && var2 != 1) {
                     switch (var2) {
                        case 6:
                           var10001 = 2;
                           break;
                        case 7:
                        default:
                           var10001 = 1;
                           break;
                        case 8:
                           var10001 = 3;
                           break;
                        case 9:
                           var10001 = 4;
                     }
                  } else {
                     var10001 = 0;
                  }

                  String var35 = var5[var10001];
                  String[] var23 = new String[var11];
                  byte var39;
                  if (var9) {
                     switch (var2) {
                        case 1:
                           var39 = 0;
                           break;
                        case 2:
                        case 3:
                        case 4:
                        case 5:
                        case 7:
                        default:
                           var39 = 1;
                           break;
                        case 6:
                           var39 = 2;
                           break;
                        case 8:
                           var39 = 3;
                           break;
                        case 9:
                           var39 = 4;
                     }
                  } else {
                     var39 = 0;
                  }

                  byte var24 = var39;
                  System.arraycopy(var5, var24, var23, 0, var11);
                  return new BuildPrepared(var21, var10, GameClient.connection, var26, var23, var35);
               } else {
                  return null;
               }
            } else {
               return null;
            }
         } else {
            return null;
         }
      } else {
         return null;
      }
   }

   private static Object[] doubleDoorArguments(Object var0, String[] var1) {
      String var2 = var1[0];
      int var3 = var2.lastIndexOf(95) + 1;
      if (var3 > 0 && var3 < var2.length()) {
         try {
            int var4 = Integer.parseInt(var2.substring(var3));
            int[] var5 = new int[]{0, 1, -8, -7, -6, -5, 2, 3};
            String var6 = var2.substring(0, var3);

            for (int var7 = 0; var7 < var5.length; var7++) {
               if (!var1[var7].equals(var6 + (var4 + var5[var7]))) {
                  return null;
               }
            }

            return new Object[]{var0, var6, (double)var4};
         } catch (NumberFormatException var8) {
            return null;
         }
      } else {
         return null;
      }
   }
}
