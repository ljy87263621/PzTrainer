package pienz.runtime.corpse_removal.hd69e42faa635d15f9acd919013bff2896fe66836406489ee1fe342717669abbf;

import java.util.ArrayList;
import java.util.IdentityHashMap;
import zombie.iso.IsoCell;
import zombie.iso.IsoChunk;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.iso.objects.IsoDeadBody;

public final class CorpseRemoval {
   public static final int ABI = 1;

   public static long[] remove() {
      IsoWorld var0 = IsoWorld.instance;
      if (var0 != null && var0.currentCell != null) {
         IsoCell var1 = var0.currentCell;
         ArrayList var2 = new ArrayList(512);
         IdentityHashMap var3 = new IdentityHashMap();

         for (IsoChunkMap var7 : var1.chunkMap) {
            if (var7 != null && !var7.ignore) {
               IsoChunk[] var8 = var7.getChunks();
               if (var8 != null) {
                  for (IsoChunk var12 : var8) {
                     if (var12 != null && var12.loaded && var12.squares != null) {
                        for (IsoGridSquare[] var16 : var12.squares) {
                           if (var16 != null) {
                              for (IsoGridSquare var20 : var16) {
                                 if (var20 != null) {
                                    ArrayList var21 = var20.getStaticMovingObjects();
                                    if (var21 != null) {
                                       int var23 = 0;

                                       for (int var24 = var21.size(); var23 < var24; var23++) {
                                          if (var21.get(var23) instanceof IsoDeadBody var22 && var22.isZombie() && !var3.containsKey(var22)) {
                                             var2.add(var22);
                                             var3.put(var22, var20);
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
            }
         }

         long var27 = 0L;
         long var28 = 0L;

         for (int var29 = 0; var29 < var2.size(); var29++) {
            IsoDeadBody var30 = (IsoDeadBody)var2.get(var29);
            IsoGridSquare var31 = (IsoGridSquare)var3.get(var30);

            try {
               boolean var32 = false;
               if (var1.getGridSquare(var31.x, var31.y, var31.z) == var31) {
                  ArrayList var33 = var31.getStaticMovingObjects();
                  if (var33 != null) {
                     int var34 = 0;

                     for (int var35 = var33.size(); var34 < var35; var34++) {
                        if (var33.get(var34) == var30) {
                           var32 = true;
                           break;
                        }
                     }
                  }
               }

               if (var32 && var30.getSquare() == var31) {
                  var31.removeCorpse(var30, false);
                  var27++;
               } else {
                  var28++;
               }
            } catch (RuntimeException | Error var26) {
               var28++;
            }
         }

         return new long[]{var2.isEmpty() ? 2L : (var28 == 0L ? 1L : (var27 != 0L ? 5L : 6L)), var2.size(), var27, var28};
      } else {
         return new long[]{3L, 0L, 0L, 0L};
      }
   }
}
