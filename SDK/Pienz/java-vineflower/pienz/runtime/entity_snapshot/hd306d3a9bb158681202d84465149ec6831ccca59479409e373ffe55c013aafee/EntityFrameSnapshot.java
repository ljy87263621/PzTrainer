package pienz.runtime.entity_snapshot.hd306d3a9bb158681202d84465149ec6831ccca59479409e373ffe55c013aafee;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.ConcurrentModificationException;
import java.util.IdentityHashMap;
import java.util.List;
import org.joml.Vector3f;
import org.lwjgl.util.vector.Matrix4f;
import zombie.characters.IsoGameCharacter;
import zombie.characters.IsoPlayer;
import zombie.characters.IsoZombie;
import zombie.characters.animals.IsoAnimal;
import zombie.core.SpriteRenderer;
import zombie.core.skinnedmodel.animation.AnimationPlayer;
import zombie.core.skinnedmodel.model.ModelMesh;
import zombie.core.skinnedmodel.model.ModelSlotRenderData;
import zombie.core.sprite.SpriteRenderState;
import zombie.core.textures.TextureDraw;
import zombie.iso.IsoCell;
import zombie.iso.IsoMovingObject;
import zombie.iso.IsoWorld;
import zombie.network.GameClient;
import zombie.pathfind.VehiclePoly;
import zombie.scripting.objects.VehicleScript;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehicleManager;

public final class EntityFrameSnapshot {
   public static final int ABI = 4;
   private static final int ZOMBIES = 1;
   private static final int PLAYERS = 2;
   private static final int ANIMALS = 4;
   private static final int VEHICLES = 8;
   private static final int FLOAT_STRIDE = 14;
   private static final int INT_STRIDE = 3;
   private static final int MAX_PER_KIND = 65535;
   private static final int VALID = 1;
   private static final int LOCAL = 2;
   private static final int TARGETS_PLAYER = 4;
   private static final int RUNNING = 8;
   private static final int SITTING = 16;
   private static final int INVISIBLE = 32;
   private static final int POLYGON = 64;
   private static final int HEIGHT = 128;
   private static final int CRAWLING = 256;
   private static final int SCRIPT = 512;
   private static final VarHandle ANIMALS_WITH_MODEL = field(IsoWorld.class, "animalWithModel", ArrayList.class);
   private static final VarHandle ANIMALS_WITHOUT_MODEL = field(IsoWorld.class, "animalWithoutModel", ArrayList.class);
   private final Object[][] objects = new Object[][]{new Object[256], new Object[256], new Object[256], new Object[256]};
   private final int[] counts = new int[4];
   private int activeCategory;
   private int categoryUsed;
   private float[] floats = new float[3584];
   private int[] integers = new int[768];
   private final float[] geometryOutput = new float[6];
   private final float[] vehicleOutput = new float[14];
   private final IdentityHashMap<ModelMesh, float[]> meshBounds = new IdentityHashMap<>();
   private final ArrayList<float[]> meshStorage = new ArrayList<>();
   private int usedMeshBounds;
   private int used;
   private int capturedMask;

   private static VarHandle field(Class<?> var0, String var1, Class<?> var2) {
      try {
         return MethodHandles.privateLookupIn(var0, MethodHandles.lookup()).findVarHandle(var0, var1, var2);
      } catch (ReflectiveOperationException | RuntimeException | Error var4) {
         return null;
      }
   }

   private void ensure(int var1) {
      int var2 = this.floats.length / 14;
      if (var1 > var2) {
         int var3 = 262140;
         if (var1 > var3) {
            throw new IllegalStateException("entity transfer limit");
         }

         var2 = Math.min(var3, Math.max(var1, var2 + (var2 >> 1)));
         float[] var4 = Arrays.copyOf(this.floats, var2 * 14);
         int[] var5 = Arrays.copyOf(this.integers, var2 * 3);
         this.floats = var4;
         this.integers = var5;
      }
   }

   private void append(IsoMovingObject var1, IsoPlayer var2) {
      if (this.categoryUsed == 65535) {
         throw new IllegalStateException("entity category exceeds transfer limit");
      }

      this.ensure(this.used + 1);
      Object[] var3 = this.objects[this.activeCategory];
      if (this.categoryUsed == var3.length) {
         var3 = Arrays.copyOf(var3, Math.min(65535, var3.length + (var3.length >> 1)));
         this.objects[this.activeCategory] = var3;
      }

      int var4 = this.used++;
      var3[this.categoryUsed++] = var1;
      int var5 = var4 * 14;
      int var6 = var4 * 3;
      this.floats[var5] = var1.getX();
      this.floats[var5 + 1] = var1.getY();
      this.floats[var5 + 2] = var1.getZ();
      this.floats[var5 + 3] = var1 instanceof IsoGameCharacter var7 ? var7.getHealth() : 0.0F;
      this.floats[var5 + 4] = var1 instanceof IsoAnimal var16 ? var16.getAnimalSize() : 0.0F;
      Arrays.fill(this.floats, var5 + 5, var5 + 14, Float.NaN);
      short var17 = 1;
      int var8 = var1.getID();
      if (var1 instanceof IsoZombie var9) {
         if (var9.isCrawling()) {
            var17 |= 256;
         }

         this.floats[var5 + 5] = var9.offsetX;
         this.floats[var5 + 6] = var9.offsetY;
         if (var9.isLocal()) {
            var17 |= 2;
         }

         if (var9.getTarget() == var2) {
            var17 |= 4;
            if (var9.isRunning()) {
               var17 |= 8;
            }
         }
      } else if (var1 instanceof IsoPlayer var10) {
         var8 = var10.getOnlineID();
         if (var10.isInvisible()) {
            var17 |= 32;
         }
      } else if (var1 instanceof IsoAnimal var11) {
         var8 = var11.getOnlineID();
         if (var11.isAnimalSitting()) {
            var17 |= 16;
         }
      } else if (var1 instanceof BaseVehicle var12) {
         var8 = var12.getId();
         VehiclePoly var13 = var12.getPoly();
         if (var13 != null) {
            var17 |= 64;
            this.floats[var5 + 5] = var13.x1;
            this.floats[var5 + 6] = var13.y1;
            this.floats[var5 + 7] = var13.x2;
            this.floats[var5 + 8] = var13.y2;
            this.floats[var5 + 9] = var13.x3;
            this.floats[var5 + 10] = var13.y3;
            this.floats[var5 + 11] = var13.x4;
            this.floats[var5 + 12] = var13.y4;
            this.floats[var5 + 13] = var13.z;
         }

         VehicleScript var14 = var12.getScript();
         if (var14 != null) {
            var17 |= 512;
         }

         Vector3f var15 = var14 == null ? null : var14.getExtents();
         if (var15 != null && Float.isFinite(var15.y) && var15.y > 0.0F) {
            var17 |= 128;
            this.floats[var5 + 4] = var15.y;
         }
      }

      this.integers[var6] = var17;
      this.integers[var6 + 1] = var8;
      this.integers[var6 + 2] = System.identityHashCode(var1);
   }

   private int appendList(List<? extends IsoMovingObject> var1, IsoPlayer var2) {
      int var3 = var1.size();
      if (var3 > 65535) {
         throw new IllegalStateException("entity category exceeds transfer limit");
      }

      for (IsoMovingObject var5 : var1) {
         if (var5 != null && var5 != var2) {
            this.append(var5, var2);
         }
      }

      if (var3 != var1.size()) {
         throw new ConcurrentModificationException();
      } else {
         return this.used;
      }
   }

   private int appendAnimals(IsoWorld var1, IsoCell var2, IsoPlayer var3) {
      if (ANIMALS_WITH_MODEL != null && ANIMALS_WITHOUT_MODEL != null) {
         ArrayList var4 = null;
         ArrayList var5 = null;

         try {
            var4 = (ArrayList)ANIMALS_WITH_MODEL.get((IsoWorld)var1);
            var5 = (ArrayList)ANIMALS_WITHOUT_MODEL.get((IsoWorld)var1);
         } catch (RuntimeException | LinkageError var7) {
         }

         if (var4 != null && var5 != null) {
            this.appendList(var4, var3);
            return this.appendList(var5, var3);
         }
      }

      return this.appendList(var2.getAnimals(), var3);
   }

   public long capture(IsoPlayer var1, GameClient var2, IsoWorld var3, IsoCell var4, int var5) {
      this.used = 0;
      this.capturedMask = 0;
      long var6 = 0L;
      if (var1 != null && var4 != null && (var5 & -16) == 0) {
         for (int var8 = 0; var8 < this.counts.length; var8++) {
            int var9 = 1 << var8;
            if ((var5 & var9) != 0) {
               int var10 = this.counts[var8];
               int var11 = this.used;
               this.activeCategory = var8;
               this.categoryUsed = 0;
               this.counts[var8] = 0;

               try {
                  switch (var9) {
                     case 1:
                        this.appendList(var4.getZombieList(), var1);
                        break;
                     case 2:
                        if (var2 == null) {
                           throw new IllegalStateException("player collection unavailable");
                        }

                        this.appendList(var2.getPlayers(), var1);
                        break;
                     case 3:
                     case 5:
                     case 6:
                     case 7:
                     default:
                        throw new IllegalArgumentException("unknown entity category");
                     case 4:
                        if (var3 == null) {
                           throw new IllegalStateException("animal collection unavailable");
                        }

                        this.appendAnimals(var3, var4, var1);
                        break;
                     case 8:
                        if (VehicleManager.instance != null) {
                           this.appendList(VehicleManager.instance.getVehicles(), var1);
                        }
                  }

                  Arrays.fill(this.objects[var8], this.categoryUsed, Math.max(this.categoryUsed, var10), null);
                  this.counts[var8] = this.categoryUsed;
                  this.capturedMask |= var9;
                  var6 |= (long)this.categoryUsed << var8 * 16;
               } catch (RuntimeException | LinkageError | OutOfMemoryError var13) {
                  Arrays.fill(this.objects[var8], 0, Math.max(this.categoryUsed, var10), null);
                  this.used = var11;
               }
            }
         }

         return var6;
      } else {
         this.capturedMask = -1;
         return 0L;
      }
   }

   public float[] floats() {
      return this.floats;
   }

   public int[] integers() {
      return this.integers;
   }

   public int validMask() {
      return this.capturedMask;
   }

   public Object object(int var1) {
      int var2 = var1 >>> 16;
      int var3 = var1 & 65535;
      return var2 < this.counts.length && var3 < this.counts[var2] ? this.objects[var2][var3] : null;
   }

   public float[] renderedVehicle(BaseVehicle var1) {
      VehicleScript var2 = var1 == null ? null : var1.getScript();
      if (var2 == null) {
         return null;
      }

      Vector3f var3 = var2.getExtents();
      Vector3f var4 = var2.getCenterOfMassOffset();
      if (var3 != null
         && var4 != null
         && Float.isFinite(var3.x)
         && Float.isFinite(var3.y)
         && Float.isFinite(var3.z)
         && Float.isFinite(var4.x)
         && Float.isFinite(var4.z)
         && !(var3.x <= 0.0F)
         && !(var3.y <= 0.0F)
         && !(var3.z <= 0.0F)) {
         SpriteRenderState var5 = SpriteRenderer.instance.getRenderingState();

         for (TextureDraw var7 : var5.postRender) {
            if (var7 != null && var7.drawer instanceof ModelSlotRenderData var8 && var8.object == var1 && !var8.renderToTexture) {
               float var20 = -var8.vehicleTransform.m20();
               float var10 = var8.vehicleTransform.m22();
               float var11 = (float)Math.hypot(var20, var10);
               if (Float.isFinite(var8.x) && Float.isFinite(var8.y) && Float.isFinite(var8.z) && Float.isFinite(var11) && !(var11 < 1.0E-4F)) {
                  var20 /= var11;
                  var10 /= var11;
                  float var12 = var10;
                  float var13 = -var20;
                  float var14 = var8.x + var12 * var4.x + var20 * var4.z;
                  float var15 = var8.y + var13 * var4.x + var10 * var4.z;
                  this.vehicleOutput[0] = var8.x;
                  this.vehicleOutput[1] = var8.y;
                  this.vehicleOutput[2] = this.vehicleOutput[13] = var8.z;
                  this.vehicleOutput[3] = 0.0F;
                  this.vehicleOutput[4] = var3.y;

                  for (int var16 = 0; var16 < 4; var16++) {
                     float var17 = (var16 != 0 && var16 != 3 ? 1.0F : -1.0F) * var3.x * 0.5F;
                     float var18 = (var16 < 2 ? 1.0F : -1.0F) * var3.z * 0.5F;
                     this.vehicleOutput[5 + var16 * 2] = var14 + var12 * var17 + var20 * var18;
                     this.vehicleOutput[6 + var16 * 2] = var15 + var13 * var17 + var10 * var18;
                  }

                  for (float var19 : this.vehicleOutput) {
                     if (!Float.isFinite(var19)) {
                        return null;
                     }
                  }

                  return this.vehicleOutput;
               }

               return null;
            }
         }

         return null;
      } else {
         return null;
      }
   }

   public float[] mesh(ModelMesh var1) {
      float[] var2 = this.meshBounds.get(var1);
      if (var2 != null) {
         return var2;
      }

      Vector3f var3 = var1.minXyz;
      Vector3f var4 = var1.maxXyz;
      if (var3 != null && var4 != null) {
         this.geometryOutput[0] = var3.x;
         this.geometryOutput[1] = var3.y;
         this.geometryOutput[2] = var3.z;
         this.geometryOutput[3] = var4.x;
         this.geometryOutput[4] = var4.y;
         this.geometryOutput[5] = var4.z;

         try {
            if (this.usedMeshBounds == this.meshStorage.size()) {
               this.meshStorage.add(new float[6]);
            }

            float[] var5 = this.meshStorage.get(this.usedMeshBounds++);
            System.arraycopy(this.geometryOutput, 0, var5, 0, 6);
            this.meshBounds.put(var1, var5);
            return var5;
         } catch (OutOfMemoryError var6) {
            return this.geometryOutput;
         }
      } else {
         return null;
      }
   }

   public float[] animation(AnimationPlayer var1, float var2) {
      try {
         try {
            if (var1.isBoneTransformsNeedFirstFrame()) {
               return null;
            }
         } catch (NoSuchMethodError var18) {
         }

         int var3 = var1.getModelTransformsCount();
         if (var3 > 0 && var3 <= 256) {
            int var4 = -1;

            try {
               var4 = var1.getSkinningBoneIndex("Translation_Data", -1);
            } catch (RuntimeException | LinkageError var17) {
            }

            float var5 = Float.POSITIVE_INFINITY;
            float var6 = var5;
            float var7 = var5;
            float var8 = Float.NEGATIVE_INFINITY;
            float var9 = var8;
            float var10 = var8;
            boolean var11 = false;

            for (int var12 = 0; var12 < var3; var12++) {
               if (var12 != var4) {
                  Matrix4f var13 = var1.getModelTransformAt(var12);
                  if (var13 != null) {
                     float var14 = var13.m03 * var2;
                     float var15 = var13.m13 * var2;
                     float var16 = var13.m23 * var2;
                     if (!Float.isFinite(var14) || !Float.isFinite(var15) || !Float.isFinite(var16)) {
                        return null;
                     }

                     if (var14 < var5) {
                        var5 = var14;
                     }

                     if (var15 < var6) {
                        var6 = var15;
                     }

                     if (var16 < var7) {
                        var7 = var16;
                     }

                     if (var14 > var8) {
                        var8 = var14;
                     }

                     if (var15 > var9) {
                        var9 = var15;
                     }

                     if (var16 > var10) {
                        var10 = var16;
                     }

                     var11 = true;
                  }
               }
            }

            if (!var11) {
               return null;
            }

            this.geometryOutput[0] = var5;
            this.geometryOutput[1] = var6;
            this.geometryOutput[2] = var7;
            this.geometryOutput[3] = var8;
            this.geometryOutput[4] = var9;
            this.geometryOutput[5] = var10;
            return this.geometryOutput;
         } else {
            return null;
         }
      } catch (NoSuchMethodError | NoSuchFieldError var19) {
         return null;
      }
   }

   public void clearGeometry() {
      this.meshBounds.clear();
      this.usedMeshBounds = 0;
   }

   public String label(int var1) {
      return switch (this.object(var1)) {
         case null -> null;
         case IsoAnimal var4 -> {
            String var7 = var4.getCustomName();
            if (var7 == null || var7.isEmpty()) {
               var7 = var4.getFullName();
            }

            if (var7 == null || var7.isEmpty()) {
               var7 = var4.getTypeAndBreed();
            }

            yield var7 != null && !var7.isEmpty() ? var7 : "Animal";
         }
         case IsoPlayer var5 -> var5.getUsername();
         case BaseVehicle var6 -> var6.getScriptName();
         default -> null;
      };
   }

   public String secondaryLabel(int var1) {
      return this.object(var1) instanceof IsoAnimal var2 ? var2.getTypeAndBreed() : null;
   }

   public void clear() {
      for (int var1 = 0; var1 < this.counts.length; var1++) {
         Arrays.fill(this.objects[var1], 0, this.counts[var1], null);
         this.counts[var1] = 0;
      }

      this.used = 0;
      this.capturedMask = 0;
      this.clearGeometry();
   }
}
