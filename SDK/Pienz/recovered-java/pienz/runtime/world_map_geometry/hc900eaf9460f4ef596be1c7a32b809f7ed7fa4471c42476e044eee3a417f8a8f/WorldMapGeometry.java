package pienz.runtime.world_map_geometry.hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.IdentityHashMap;
import zombie.characters.Capability;
import zombie.characters.Faction;
import zombie.characters.IsoPlayer;
import zombie.characters.Role;
import zombie.iso.areas.SafeHouse;
import zombie.network.GameClient;
import zombie.network.ServerOptions;
import zombie.network.GameServer.MapRemotePlayerVisibility;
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
   private final IdentityHashMap<UIElement, MapGeometryNode> nodes = new IdentityHashMap<>();
   private final ArrayList<MapGeometryNode> pool = new ArrayList<>();
   private final ArrayList<UIElement> roots = new ArrayList<>();
   private final MapGeometryNode[] visible = new MapGeometryNode[8];
   private int used;
   private int selectedCount;
   private final int[] selected = new int[8];

   private static boolean spottedByVanilla(WorldMapRemotePlayer var0) {
      String var1 = var0.getUsername();
      ArrayList var2 = GameClient.instance.getPlayers();
      int var3 = 0;

      for (int var4 = var2.size(); var3 < var4; var3++) {
         IsoPlayer var5 = (IsoPlayer)var2.get(var3);
         if (var5 != null && var5.spottedByPlayer && var5.getUsername().equals(var1)) {
            return true;
         }
      }

      return false;
   }

   private static boolean alwaysVisible(WorldMapRemotePlayer var0, int var1, int var2, boolean var3, boolean var4) {
      if (!var0.hasFullData()) {
         return false;
      }

      if (var2 >= var0.getRolePower()) {
         return true;
      }

      if (var0.isInvisible()) {
         return false;
      }

      if (var1 == MapRemotePlayerVisibility.ALL.value) {
         return var4 || var3 && var0.canSeeInvisiblePlayer();
      }

      if (var1 != MapRemotePlayerVisibility.FACTION_ONLY.value && var1 != MapRemotePlayerVisibility.FACTION_AND_VISIBLE_ONLY.value) {
         return false;
      }

      String var5 = var0.getUsername();

      for (int var6 = 0; var6 < IsoPlayer.numPlayers; var6++) {
         IsoPlayer var7 = IsoPlayer.players[var6];
         if (var7 != null && (Faction.isInSameFaction(var7, var5) || SafeHouse.isInSameSafehouse(var7.getUsername(), var5))) {
            return true;
         }
      }

      return var1 == MapRemotePlayerVisibility.FACTION_AND_VISIBLE_ONLY.value && spottedByVanilla(var0);
   }

   private int vanillaPlayers() {
      try {
         int var1 = ServerOptions.getInstance().mapRemotePlayerVisibility.getValue();
         ArrayList var2 = WorldMapRemotePlayers.instance.getPlayers();
         int var3 = var2.size();
         int var4 = 0;
         if (this.vanillaPlayers.length < var3) {
            this.vanillaPlayers = Arrays.copyOf(this.vanillaPlayers, Math.max(var3, Math.max(16, this.vanillaPlayers.length * 2)));
         }

         int var5 = -1;
         boolean var6 = false;
         boolean var7 = false;

         for (int var8 = 0; var8 < IsoPlayer.numPlayers; var8++) {
            IsoPlayer var9 = IsoPlayer.players[var8];
            if (var9 != null) {
               var6 = true;
               var7 |= !var9.isInvisible();
               Role var10 = var9.getRole();
               if (var10.hasCapability(Capability.CanSeeAll)) {
                  var5 = Math.max(var5, var10.getCapabilities().size());
               }
            }
         }

         for (int var12 = 0; var12 < var3; var12++) {
            WorldMapRemotePlayer var13 = (WorldMapRemotePlayer)var2.get(var12);
            if (var13 != null && Float.isFinite(var13.getX()) && Float.isFinite(var13.getY()) && alwaysVisible(var13, var1, var5, var6, var7)) {
               this.vanillaPlayers[var4++] = var13.getOnlineID();
            }
         }

         Arrays.sort(this.vanillaPlayers, 0, var4);
         return var4;
      } catch (RuntimeException | Error var11) {
         return 0;
      }
   }

   private MapGeometryNode node(UIElement var1) {
      MapGeometryNode var2 = this.nodes.get(var1);
      if (var2 != null) {
         return var2;
      }

      if (this.used == this.pool.size()) {
         this.pool.add(new MapGeometryNode());
      }

      var2 = this.pool.get(this.used++);
      this.nodes.put(var1, var2);
      return var2;
   }

   private MapGeometryNode bounds(UIElement var1) {
      if (var1 == null) {
         return null;
      }

      MapGeometryNode var2 = this.node(var1);
      if (!var2.boundsRead) {
         var2.boundsRead = true;

         try {
            if (!var1.isReallyVisible()) {
               return null;
            }

            double var3 = var1.getAbsoluteX();
            double var5 = var1.getAbsoluteY();
            double var7 = var1.getWidth();
            double var9 = var1.getHeight();
            if (var1.maxDrawHeight >= 0) {
               var9 = Math.min(var9, var1.maxDrawHeight);
            }

            if (!Double.isFinite(var3) || !Double.isFinite(var5) || !Double.isFinite(var7) || !Double.isFinite(var9) || var7 <= 0.0 || var9 <= 0.0) {
               return null;
            }

            var2.bounds[0] = (float)var3;
            var2.bounds[1] = (float)var5;
            var2.bounds[2] = (float)(var3 + var7);
            var2.bounds[3] = (float)(var5 + var9);
            var2.visible = true;
         } catch (RuntimeException | Error var11) {
            return null;
         }
      }

      return var2.visible ? var2 : null;
   }

   private ArrayList<UIElement> children(UIElement var1) {
      MapGeometryNode var2 = this.node(var1);
      if (!var2.childrenRead) {
         var2.childrenRead = true;

         try {
            ArrayList var3 = var1.getControls();
            int var4 = 0;

            for (int var5 = var3.size(); var4 < var5; var4++) {
               var2.children.add((UIElement)var3.get(var4));
            }

            var2.childrenValid = true;
         } catch (RuntimeException | Error var6) {
            var2.children.clear();
         }
      }

      return var2.childrenValid ? var2.children : null;
   }

   private void addMap(UIWorldMap var1) {
      for (int var2 = 0; var2 < this.mapCount; var2++) {
         if (this.maps[var2] == var1) {
            return;
         }
      }

      if (this.mapCount < this.maps.length) {
         this.maps[this.mapCount++] = var1;
      }
   }

   private boolean snapshot(ArrayList<?> var1) {
      int var2 = var1.size();
      if (this.uiEntries.length < var2) {
         this.uiEntries = Arrays.copyOf(this.uiEntries, Math.max(var2, Math.multiplyExact(this.uiEntries.length, 2)));
      }

      boolean var3 = this.ui != var1 || this.uiSize != var2;

      for (int var4 = 0; var4 < var2; var4++) {
         Object var5 = var1.get(var4);
         var3 |= this.uiEntries[var4] != var5;
         this.uiEntries[var4] = var5;
         if (var5 instanceof UIElement var6) {
            this.roots.add(var6);
         }
      }

      if (var2 < this.uiSize) {
         Arrays.fill(this.uiEntries, var2, this.uiSize, null);
      }

      this.ui = var1;
      this.uiSize = var2;
      return var3;
   }

   private void discover(boolean var1) {
      if (!this.discovered || var1) {
         Arrays.fill(this.maps, null);
         this.mapCount = 0;

         for (int var2 = 0; var2 < this.roots.size(); var2++) {
            UIElement var3 = this.roots.get(var2);
            if (var3 instanceof UIWorldMap var4) {
               this.addMap(var4);
            } else if (var3 != null) {
               ArrayList var5 = this.children(var3);
               if (var5 != null) {
                  for (int var7 = 0; var7 < var5.size(); var7++) {
                     if (var5.get(var7) instanceof UIWorldMap var6) {
                        this.addMap(var6);
                     }
                  }
               }
            }
         }

         this.discovered = true;
      }
   }

   private static int identityIndex(ArrayList<UIElement> var0, UIElement var1) {
      for (int var2 = 0; var2 < var0.size(); var2++) {
         if (var0.get(var2) == var1) {
            return var2;
         }
      }

      return -1;
   }

   private boolean append(ArrayList<UIElement> var1, int var2, float[] var3, int var4) {
      if (var1 == null) {
         return false;
      }

      int var5 = (int)this.output[var4 + 13];

      for (int var6 = var2; var6 < var1.size(); var6++) {
         MapGeometryNode var7 = this.bounds((UIElement)var1.get(var6));
         if (var7 != null) {
            float[] var8 = var7.bounds;
            if (var8[0] < var3[2] && var8[2] > var3[0] && var8[1] < var3[3] && var8[3] > var3[1]) {
               if (var5 == 96) {
                  return false;
               }

               System.arraycopy(var8, 0, this.output, var4 + 15 + var5++ * 4, 4);
            }
         }
      }

      this.output[var4 + 13] = var5;
      return true;
   }

   private boolean occluders(UIWorldMap var1, float[] var2, int var3) {
      this.output[var3 + 13] = 0.0F;
      if (!this.append(this.children(var1), 0, var2, var3)) {
         return false;
      }

      UIElement var4 = var1;
      int var5 = 0;

      while (var5 <= 32) {
         MapGeometryNode var6 = this.node((UIElement)var4);
         if (!var6.parentRead) {
            var6.parentRead = true;

            try {
               var6.parent = var4.getParent();
               var6.parentValid = true;
            } catch (RuntimeException | Error var9) {
               return false;
            }
         }

         if (!var6.parentValid) {
            return false;
         }

         if (var6.parent != null) {
            ArrayList var7 = this.children(var6.parent);
            int var8 = var7 == null ? -1 : identityIndex(var7, (UIElement)var4);
            if (var8 >= 0 && this.append(var7, var8 + 1, var2, var3) && var5 != 32) {
               var4 = var6.parent;
               var5++;
               continue;
            }

            return false;
         }
         break;
      }

      var5 = identityIndex(this.roots, (UIElement)var4);
      return var5 >= 0 && this.append(this.roots, var5 + 1, var2, var3);
   }

   public int scan() {
      this.selectedCount = 0;
      int var1 = 0;

      try {
         ArrayList var2 = UIManager.getUI();
         if (var2 == null) {
            return 0;
         }

         this.discover(this.snapshot(var2));
         double var3 = 0.0;

         for (int var5 = 0; var5 < this.mapCount; var5++) {
            MapGeometryNode var6 = this.visible[var5] = this.bounds(this.maps[var5]);
            if (var6 != null) {
               var1++;
               var3 = Math.max(var3, (double)(var6.bounds[2] - var6.bounds[0]) * (var6.bounds[3] - var6.bounds[1]));
            }
         }

         for (int var14 = 0; var14 < this.mapCount; var14++) {
            MapGeometryNode var15 = this.visible[var14];
            if (var15 != null && !((double)(var15.bounds[2] - var15.bounds[0]) * (var15.bounds[3] - var15.bounds[1]) < var3 * 0.9)) {
               int var7 = this.selectedCount * 399;
               if (this.occluders(this.maps[var14], var15.bounds, var7)) {
                  System.arraycopy(var15.bounds, 0, this.output, var7, 4);
                  this.selected[this.selectedCount++] = var14;
               }
            }
         }

         return var1;
      } catch (RuntimeException | Error var12) {
         Arrays.fill(this.maps, null);
         Arrays.fill(this.uiEntries, null);
         this.ui = null;
         this.uiSize = this.mapCount = 0;
         this.discovered = false;
         this.selectedCount = 0;
         return 0;
      } finally {
         this.nodes.clear();
         this.roots.clear();
         Arrays.fill(this.visible, null);

         for (int var9 = 0; var9 < this.used; var9++) {
            this.pool.get(var9).clear();
         }

         this.used = 0;
      }
   }

   public int project(float var1, float var2) {
      int var3 = 0;
      int var4 = -1;

      for (int var5 = 0; var5 < this.selectedCount; var5++) {
         UIWorldMap var6 = this.maps[this.selected[var5]];
         int var7 = var5 * 399;

         try {
            UIWorldMapV1 var8 = var6.getAPIv1();
            if (var8 != null) {
               int var9 = 0;
               int var10 = 0;
               boolean var11 = false;
               boolean var12 = false;

               try {
                  var9 = var8.getDataCount();
                  var11 = true;
               } catch (RuntimeException | Error var23) {
               }

               try {
                  var10 = var8.getImagesCount();
                  var12 = true;
               } catch (RuntimeException | Error var22) {
               }

               if (!var11 || !var12 || var9 > 0 || var10 > 0) {
                  boolean var13 = false;

                  try {
                     var13 = var8.getBoolean("PlayerNames");
                  } catch (RuntimeException | Error var21) {
                  }

                  double var14 = var6.getXScroll();
                  double var16 = var6.getYScroll();
                  if (Double.isFinite(var14) && Double.isFinite(var16)) {
                     this.output[var7 + 4] = var8.worldToUIX(var1, var2);
                     this.output[var7 + 5] = var8.worldToUIY(var1, var2);
                     this.output[var7 + 6] = var8.worldToUIX(var1 + 256.0F, var2);
                     this.output[var7 + 7] = var8.worldToUIY(var1 + 256.0F, var2);
                     this.output[var7 + 8] = var8.worldToUIX(var1, var2 + 256.0F);
                     this.output[var7 + 9] = var8.worldToUIY(var1, var2 + 256.0F);
                     boolean var18 = true;

                     for (int var19 = 4; var19 < 10; var19++) {
                        var18 &= Float.isFinite(this.output[var7 + var19]);
                     }

                     if (var18) {
                        this.output[var7 + 10] = (float)var14;
                        this.output[var7 + 11] = (float)var16;
                        this.output[var7 + 12] = var13 ? 1.0F : 0.0F;
                        this.output[var7 + 14] = 0.0F;

                        try {
                           if (GameClient.client && var8.getBoolean("Players") && var8.getBoolean("RemotePlayers")) {
                              if (var4 < 0) {
                                 var4 = this.vanillaPlayers();
                              }

                              this.output[var7 + 14] = var4;
                           }
                        } catch (RuntimeException | Error var20) {
                        }

                        if (var5 != var3) {
                           System.arraycopy(this.output, var7, this.output, var3 * 399, 399);
                        }

                        var3++;
                     }
                  }
               }
            }
         } catch (RuntimeException | Error var24) {
         }
      }

      return var3;
   }
}
