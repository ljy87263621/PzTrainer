package pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.lang.invoke.MethodHandles.Lookup;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import zombie.MainThread;
import zombie.core.Core;
import zombie.core.skinnedmodel.model.WorldItemAtlas.ItemTexture;
import zombie.core.textures.Texture;
import zombie.debug.DebugOptions;
import zombie.inventory.InventoryItem;
import zombie.iso.IsoButcherHook;
import zombie.iso.IsoCell;
import zombie.iso.IsoChunk;
import zombie.iso.IsoChunkMap;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoObject;
import zombie.iso.IsoWorld;
import zombie.iso.SpriteDetails.IsoFlagType;
import zombie.iso.fboRenderChunk.FBORenderChunk;
import zombie.iso.fboRenderChunk.FBORenderLevels;
import zombie.iso.fboRenderChunk.FBORenderObjectOutline;
import zombie.iso.fboRenderChunk.ObjectRenderInfo;
import zombie.iso.objects.IsoBarricade;
import zombie.iso.objects.IsoCarBatteryCharger;
import zombie.iso.objects.IsoCurtain;
import zombie.iso.objects.IsoDoor;
import zombie.iso.objects.IsoGenerator;
import zombie.iso.objects.IsoHutch;
import zombie.iso.objects.IsoLightSwitch;
import zombie.iso.objects.IsoStove;
import zombie.iso.objects.IsoThumpable;
import zombie.iso.objects.IsoWindow;
import zombie.iso.objects.IsoWorldInventoryObject;
import zombie.iso.sprite.IsoDirectionFrame;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteInstance;

public final class ObjectPicker implements Runnable {
   public static final int ABI = 5;
   private static final VarHandle INFO = field(IsoObject.class, "renderInfo", ObjectRenderInfo[].class);
   private static final VarHandle LEVELS = field(IsoChunk.class, "renderLevels", FBORenderLevels[].class);
   private static final VarHandle RENDERER = field(FBORenderObjectOutline.class, "instance", FBORenderObjectOutline.class);
   private static final VarHandle FLIP = field(IsoDirectionFrame.class, "doFlip", boolean.class);
   private static final VarHandle HIGHLIGHT = field(IsoObject.class, "isOutlineHighlight", byte.class);
   private static final IdentityHashMap<Class<?>, Integer> TYPES = new IdentityHashMap<>();
   private static final Class<?>[] CLASSES = new Class[]{
      IsoBarricade.class,
      IsoButcherHook.class,
      IsoCarBatteryCharger.class,
      IsoCurtain.class,
      IsoDoor.class,
      IsoGenerator.class,
      IsoHutch.class,
      IsoLightSwitch.class,
      null,
      IsoStove.class,
      IsoThumpable.class,
      IsoWindow.class,
      IsoWorldInventoryObject.class
   };
   private static final int ORIGINAL = 0;
   private static final int WHITE = 1;
   private static final int YELLOW = 2;
   private static final int UNKNOWN = 3;
   private static final int STRIDE = 8;
   private static final int TOKEN = 0;
   private static final int TYPE = 1;
   private static final int PLAYER = 2;
   private static final int COLOR = 3;
   private static final int FLAGS = 4;
   private static final int APPLIED = 5;
   private static final int DESIRED = 6;
   private static final int QUEUED = 7;
   private static final int CANDIDATE_STRIDE = 5;
   private static final int CANDIDATE_TOKEN = 0;
   private static final int CANDIDATE_TYPE = 1;
   private static final int CANDIDATE_VISIBLE = 2;
   private static final int CANDIDATE_SLOT = 3;
   private static final int CANDIDATE_ELECTRICITY = 4;
   private static final int HIT_STRIDE = 7;
   private static final int[] LAYERS = new int[]{0, 0, 1, 2, 3, 5, 4, 3, 0, 5};
   private final long supportedTypes;
   private final IdentityHashMap<IsoGridSquare, ObjectMembership> membership = new IdentityHashMap<>();
   private final IdentityHashMap<IsoGridSquare, Boolean> visited = new IdentityHashMap<>();
   private final IdentityHashMap<IsoObject, Integer> slots = new IdentityHashMap<>();
   private final IdentityHashMap<IsoObject, Integer> candidateSlots = new IdentityHashMap<>();
   private IsoObject[] objects = new IsoObject[64];
   private int[] data = new int[512];
   private long[] times = new long[128];
   private int size;
   private int serial;
   public int[] hits = new int[128];
   private IsoObject[] candidates = new IsoObject[64];
   public int[] candidateData = new int[320];
   public int candidateCount;
   private int hitCount;
   private IsoObject[] batch = new IsoObject[64];
   private int[] batchData = new int[512];
   private long[] batchTimes = new long[128];
   private int batchSize;
   private FutureTask<Void> task;
   private boolean enqueuePending;

   public ObjectPicker(long var1) {
      if (var1 >>> CLASSES.length == 0L && (var1 & 256L) == 0L) {
         this.supportedTypes = var1;
      } else {
         throw new IllegalArgumentException("Unsupported object types");
      }
   }

   private boolean supported(int var1) {
      return var1 >= 0 && var1 < CLASSES.length && (this.supportedTypes & 1L << var1) != 0L;
   }

   private static VarHandle field(Class<?> var0, String var1, Class<?> var2) {
      try {
         Lookup var3 = MethodHandles.privateLookupIn(var0, MethodHandles.lookup());
         return var1.equals("instance") ? var3.findStaticVarHandle(var0, var1, var2) : var3.findVarHandle(var0, var1, var2);
      } catch (ReflectiveOperationException var4) {
         throw new ExceptionInInitializerError(var4);
      }
   }

   public static int classify(IsoObject var0) {
      if (var0 == null) {
         return -1;
      }

      Class var1 = var0.getClass();
      Integer var2 = TYPES.get(var1);
      if (var2 != null) {
         return var2;
      }

      int var3 = -1;

      for (int var4 = 0; var4 < CLASSES.length; var4++) {
         if (CLASSES[var4] != null && CLASSES[var4].isAssignableFrom(var1)) {
            var3 = var4;
            break;
         }
      }

      TYPES.put(var1, var3);
      return var3;
   }

   private int candidate(IsoObject var1, int var2, int var3, boolean var4) {
      if (var1 != null && this.supported(var2)) {
         Integer var5 = this.candidateSlots.get(var1);
         if (var5 != null) {
            if (var4) {
               this.candidateData[var5 * 5 + 2] = 1;
            }

            return var5;
         } else {
            if (this.candidateCount == this.candidates.length) {
               this.candidates = Arrays.copyOf(this.candidates, this.candidateCount * 2);
               this.candidateData = Arrays.copyOf(this.candidateData, this.candidateCount * 5 * 2);
            }

            int var6 = this.candidateCount++;
            int var7 = this.track(var1, var2, var3);
            this.candidates[var6] = var1;
            this.candidateSlots.put(var1, var6);
            this.candidateData[var6 * 5 + 0] = this.data[var7 * 8 + 0];
            this.candidateData[var6 * 5 + 1] = var2;
            this.candidateData[var6 * 5 + 2] = var4 ? 1 : 0;
            this.candidateData[var6 * 5 + 3] = var7;
            this.candidateData[var6 * 5 + 4] = var2 != 9 && (var2 != 7 || !((IsoLightSwitch)var1).lightRoom && !((IsoLightSwitch)var1).streetLight) ? 0 : 1;
            return var6;
         }
      } else {
         return -1;
      }
   }

   private int track(IsoObject var1, int var2, int var3) {
      Integer var4 = this.slots.get(var1);
      if (var4 != null) {
         if (this.data[var4 * 8 + 2] == var3) {
            return var4;
         }

         for (int var5 = 0; var5 < this.size; var5++) {
            if (this.objects[var5] == var1 && this.data[var5 * 8 + 2] == var3) {
               return var5;
            }
         }
      }

      if (this.size == this.objects.length) {
         IsoObject[] var8 = Arrays.copyOf(this.objects, this.size * 2);
         int[] var6 = Arrays.copyOf(this.data, this.size * 8 * 2);
         long[] var7 = Arrays.copyOf(this.times, this.size * 4);
         this.objects = var8;
         this.data = var6;
         this.times = var7;
      }

      int var9 = this.size;
      int var10 = var9 * 8;
      this.data[var10 + 1] = var2;
      this.data[var10 + 2] = var3;
      this.data[var10 + 3] = var1.getOutlineHighlightCol(var3);
      this.data[var10 + 4] = (((byte)HIGHLIGHT.get((IsoObject)var1) & 1 << var3) != 0 ? 1 : 0)
         | (var1.isOutlineHlAttached(var3) ? 2 : 0)
         | (var1.isOutlineHlBlink(var3) ? 4 : 0);
      FBORenderObjectOutline var11 = (FBORenderObjectOutline)RENDERER.get();
      this.times[var9 * 2] = var11 == null ? 0L : var11.getDuringUIRenderTime(var3, var1);
      this.times[var9 * 2 + 1] = var11 == null ? 0L : var11.getDuringUIUpdateTime(var3, var1);
      this.data[var10 + 0] = Math.incrementExact(this.serial);
      this.serial = this.data[var10 + 0];
      this.data[var10 + 5] = this.data[var10 + 6] = this.data[var10 + 7] = 0;
      this.slots.putIfAbsent(var1, var9);
      this.objects[var9] = var1;
      this.size++;
      return var9;
   }

   private boolean poll() throws InterruptedException {
      if (this.task == null) {
         return true;
      }

      if (this.enqueuePending) {
         try {
            MainThread.queueInvokeOnMainThread(this.task);
            this.enqueuePending = false;
         } catch (RuntimeException var5) {
            return false;
         }
      }

      if (!this.task.isDone()) {
         return false;
      }

      boolean var1 = true;

      try {
         this.task.get();
      } catch (ExecutionException var4) {
         var1 = false;
      }

      for (int var2 = 0; var2 < this.size; var2++) {
         int var3 = var2 * 8;
         if (this.data[var3 + 7] != this.data[var3 + 5]) {
            this.data[var3 + 5] = var1 ? this.data[var3 + 7] : 3;
         }

         this.data[var3 + 7] = this.data[var3 + 5];
      }

      Arrays.fill(this.batch, 0, this.batchSize, null);
      this.task = null;
      return true;
   }

   private void compact() {
      if (this.task == null) {
         boolean var1 = false;

         for (int var2 = 0; var2 < this.size; var2++) {
            var1 |= this.data[var2 * 8 + 6] == 0 && this.data[var2 * 8 + 5] == 0;
         }

         if (var1) {
            int var5 = 0;
            this.slots.clear();

            for (int var3 = 0; var3 < this.size; var3++) {
               int var4 = var3 * 8;
               if (this.data[var4 + 6] != 0 || this.data[var4 + 5] != 0) {
                  this.objects[var5] = this.objects[var3];
                  if (var5 != var3) {
                     System.arraycopy(this.data, var4, this.data, var5 * 8, 8);
                     System.arraycopy(this.times, var3 * 2, this.times, var5 * 2, 2);
                  }

                  this.slots.putIfAbsent(this.objects[var5], var5);
                  var5++;
               }
            }

            Arrays.fill(this.objects, var5, this.size, null);
            this.size = var5;
         }
      }
   }

   private boolean submit() throws InterruptedException {
      if (!this.poll()) {
         return false;
      }

      int var1 = 0;

      for (int var2 = 0; var2 < this.size; var2++) {
         if (this.data[var2 * 8 + 5] != this.data[var2 * 8 + 6]) {
            var1++;
         }
      }

      if (var1 == 0) {
         return true;
      }

      if (!MainThread.isRunning()) {
         return false;
      }

      if (this.batch.length < var1) {
         IsoObject[] var6 = new IsoObject[var1];
         int[] var3 = new int[var1 * 8];
         long[] var4 = new long[var1 * 2];
         this.batch = var6;
         this.batchData = var3;
         this.batchTimes = var4;
      }

      this.batchSize = 0;

      for (int var7 = 0; var7 < this.size; var7++) {
         int var9 = var7 * 8;
         if (this.data[var9 + 5] != this.data[var9 + 6]) {
            this.batch[this.batchSize] = this.objects[var7];
            System.arraycopy(this.data, var9, this.batchData, this.batchSize * 8, 8);
            System.arraycopy(this.times, var7 * 2, this.batchTimes, this.batchSize * 2, 2);
            this.batchSize++;
         }
      }

      this.task = new FutureTask<>(this, null);

      for (int var8 = 0; var8 < this.size; var8++) {
         this.data[var8 * 8 + 7] = this.data[var8 * 8 + 6];
      }

      this.enqueuePending = true;

      try {
         MainThread.queueInvokeOnMainThread(this.task);
         this.enqueuePending = false;
      } catch (RuntimeException var5) {
      }

      return false;
   }

   @Override
   public void run() {
      for (int var1 = 0; var1 < this.batchSize; var1++) {
         int var2 = var1 * 8;
         int var3 = this.batchData[var2 + 2];
         int var4 = this.batchData[var2 + 3];
         int var5 = this.batchData[var2 + 4];
         boolean var6 = this.batchData[var2 + 6] == 0;
         IsoObject var7 = this.batch[var1];
         var7.setOutlineHighlightCol(
            var3,
            var6 ? (var4 & 0xFF) / 255.0F : 1.0F,
            var6 ? (var4 >>> 8 & 0xFF) / 255.0F : 1.0F,
            var6 ? (var4 >>> 16 & 0xFF) / 255.0F : (this.batchData[var2 + 6] == 2 ? 0.0F : 1.0F),
            var6 ? (var4 >>> 24 & 0xFF) / 255.0F : 1.0F
         );
         var7.setOutlineHlAttached(var3, !var6 || (var5 & 2) != 0);
         var7.setOutlineHlBlink(var3, var6 && (var5 & 4) != 0);
         var7.setOutlineHighlight(var3, !var6 || (var5 & 1) != 0);
         if (var6) {
            FBORenderObjectOutline var8 = (FBORenderObjectOutline)RENDERER.get();
            if (var8 != null) {
               var8.setDuringUIRenderTime(var3, var7, this.batchTimes[var1 * 2]);
               var8.setDuringUIUpdateTime(var3, var7, this.batchTimes[var1 * 2 + 1]);
            }
         }
      }
   }

   public boolean restore() throws InterruptedException {
      for (int var1 = 0; var1 < this.size; var1++) {
         this.data[var1 * 8 + 6] = 0;
      }

      this.hitCount = 0;
      if (!this.submit()) {
         return false;
      }

      this.compact();
      Arrays.fill(this.candidates, 0, this.candidateCount, null);
      this.candidateSlots.clear();
      this.candidateCount = 0;
      this.membership.clear();
      this.visited.clear();
      TYPES.clear();
      return true;
   }

   public void applyOutlines(int var1, int var2, IsoObject var3) throws InterruptedException {
      if (var1 >= 0 && var1 == this.candidateCount && var1 <= this.candidates.length && var1 <= this.candidateData.length / 5) {
         for (int var4 = 0; var4 < this.size; var4++) {
            this.data[var4 * 8 + 6] = 0;
         }

         for (int var7 = 0; var7 < this.candidateCount; var7++) {
            int var5 = var7 * 5;
            if (this.candidateData[var5 + 2] != 0) {
               int var6 = this.candidateData[var5 + 3];
               this.data[var6 * 8 + 6] = this.candidates[var7] == var3 ? 2 : 1;
            }

            if (this.candidateData[var5 + 0] == var2) {
               this.data[this.candidateData[var5 + 3] * 8 + 6] = 2;
            }
         }

         this.submit();
      } else {
         throw new IllegalArgumentException("Stale object candidate rows");
      }
   }

   public IsoObject hover(int var1) throws InterruptedException {
      IsoObject var2 = null;

      for (int var3 = 0; var3 < this.candidateCount; var3++) {
         if (this.candidateData[var3 * 5 + 0] == var1) {
            int var4 = this.candidateData[var3 * 5 + 3];
            if (this.data[var4 * 8 + 6] != 0) {
               var2 = this.objects[var4];
            }
            break;
         }
      }

      return var2;
   }

   private static boolean spriteHit(IsoObject var0, int var1, int var2) {
      IsoSprite var3 = var0.sprite;
      if (var3 == null) {
         return false;
      }

      IsoSpriteInstance var4 = var3.def;
      boolean var5 = var4 != null && var4.flip;
      if (var5 && var3.hasAnimation()) {
         if (!Float.isFinite(var4.frame) || var4.frame >= 2.1474836E9F || var4.frame < -2.1474836E9F) {
            return false;
         }

         IsoDirectionFrame var6 = var3.getAnimFrame((int)var4.frame);
         if (var6 != null) {
            var5 = (boolean)FLIP.get((IsoDirectionFrame)var6);
         }
      }

      return var0.isMaskClicked(var1, var2, var5);
   }

   private static boolean eligible(IsoObject var0, IsoGridSquare var1, ObjectRenderInfo var2, int var3) {
      boolean var4 = var3 == 4 || var3 == 10 && ((IsoThumpable)var0).isDoor();
      if (!var2.cutaway
         || var4
         || var3 == 10 && ((IsoThumpable)var0).isWindow() && var1.getWindow(((IsoThumpable)var0).getGridSquareEdgeFacingDirection()) == null) {
         IsoSprite var5 = var0.sprite;
         return !(var2.targetAlpha < 1.0F) || var4 || var3 == 11 || var5 == null || !var5.hasProperty(IsoFlagType.cutW) && !var5.hasProperty(IsoFlagType.cutN);
      } else {
         return false;
      }
   }

   public int scan(
      int var1,
      int var2,
      int var3,
      int var4,
      int var5,
      int var6,
      float var7,
      float var8,
      float var9,
      float var10,
      float var11,
      float var12,
      float var13,
      float var14,
      boolean var15
   ) throws InterruptedException {
      if (var1 >= 0 && var1 < 4) {
         if (this.poll()) {
            this.compact();
         }

         for (int var16 = 0; var16 < this.size; var16++) {
            this.data[var16 * 8 + 6] = 0;
         }

         Arrays.fill(this.candidates, 0, this.candidateCount, null);
         this.candidateSlots.clear();
         this.candidateCount = 0;
         this.hitCount = 0;
         IsoWorld var67 = IsoWorld.instance;
         IsoCell var17 = var67 == null ? null : var67.getCell();
         IsoChunkMap var18 = var17 == null ? null : var17.getChunkMap(var1);
         if (var18 == null) {
            this.membership.clear();
            this.visited.clear();
            return -1;
         }

         this.visited.clear();
         DebugOptions var19 = DebugOptions.instance;
         boolean var20 = var19.fboRenderChunk.combinedFbo.getValue();
         Core var21 = Core.getInstance();
         boolean var22 = var21.isOption3DGroundItem() && var19.worldItemAtlas.enable.getValue();
         boolean var23 = !var21.getOptionHighResPlacedItems() || var10 >= 0.75F;
         float var24 = var5 * var10;
         float var25 = var6 * var10;

         for (int var26 = 0; var26 < IsoChunkMap.chunkGridWidth; var26++) {
            for (int var27 = 0; var27 < IsoChunkMap.chunkGridWidth; var27++) {
               IsoChunk var28 = var18.getChunk(var27, var26);
               if (var28 != null) {
                  FBORenderLevels[] var29 = (FBORenderLevels[])LEVELS.get((IsoChunk)var28);
                  FBORenderLevels var30 = var29[var1];
                  if (var30 != null && var30.prevMinZ <= var30.prevMaxZ) {
                     IsoGridSquare[][] var31 = var28.squares;

                     for (int var32 = 0; var32 < var31.length; var32++) {
                        int var33 = var28.minLevel + var32;
                        if (var33 >= var30.prevMinZ && var33 <= var30.prevMaxZ && var33 >= -32 && var33 <= 31) {
                           FBORenderChunk var34 = var30.getFBOForLevel(var33, var10);
                           if (var34 != null) {
                              float var35 = var20 ? 1.0F : var10;
                              float var36 = var34.renderX * var35;
                              float var37 = var34.renderY * var35;
                              if (!(var36 + var34.renderW * var35 <= 0.0F)
                                 && !(var37 + var34.renderH * var35 <= 0.0F)
                                 && !(var36 >= var24)
                                 && !(var37 >= var25)) {
                                 IsoGridSquare[] var38 = var31[var32];
                                 if (var38 != null) {
                                    for (IsoGridSquare var42 : var38) {
                                       if (var42 != null) {
                                          ObjectMembership var43 = this.membership.get(var42);
                                          if (var43 == null) {
                                             var43 = new ObjectMembership();
                                             this.membership.put(var42, var43);
                                          }

                                          var43.refresh(var42.getObjects());
                                          this.visited.put(var42, Boolean.TRUE);
                                          int var44 = 0;

                                          for (int var45 = var43.objects.length; var44 < var45; var44++) {
                                             IsoObject var46 = var43.objects[var44];
                                             if (var46 != null) {
                                                int var47 = var43.types[var44];
                                                if ((this.supported(var47) || var46.rerouteMask != null && this.supported(classify(var46.rerouteMask)))
                                                   && (var47 == 7 || var44 <= 127)
                                                   && var44 <= 32767) {
                                                   ObjectRenderInfo[] var48 = (ObjectRenderInfo[])INFO.get((IsoObject)var46);
                                                   ObjectRenderInfo var49 = var48 == null ? null : var48[var1];
                                                   if (var49 != null) {
                                                      int var50 = var49.layer.ordinal();
                                                      if (var50 > 0 && var50 <= 9 && var49.targetAlpha > 0.0F && eligible(var46, var42, var49, var47)) {
                                                         float var51 = var49.renderX;
                                                         float var52 = var49.renderY;
                                                         float var53 = var49.renderWidth;
                                                         float var54 = var49.renderHeight;
                                                         float var55 = var49.renderScaleX;
                                                         float var56 = var49.renderScaleY;
                                                         float var57 = var49.renderAlpha;
                                                         if (var50 < 7) {
                                                            var51 += var36;
                                                            var52 += var37;
                                                         }

                                                         Texture var58 = null;
                                                         if (var47 == 12 && var22) {
                                                            IsoWorldInventoryObject var59 = (IsoWorldInventoryObject)var46;
                                                            InventoryItem var60 = var59.getItem();
                                                            ItemTexture var61 = var60.atlasTexture;
                                                            if (var61 != null && var61.isStillValid(var60, var23) && var61.isRenderMainOK()) {
                                                               var58 = var61.getTexture();
                                                               if (var58 != null) {
                                                                  float var62 = var59.getWorldPosX();
                                                                  float var63 = var59.getWorldPosY();
                                                                  float var64 = var59.getWorldPosZ();
                                                                  if (!Float.isFinite(var62) || !Float.isFinite(var63) || !Float.isFinite(var64)) {
                                                                     return -1;
                                                                  }

                                                                  var62 += var11;
                                                                  var63 += var12;
                                                                  float var65 = 0.0F;
                                                                  var65 += var62 * (32 * var2);
                                                                  var65 -= var63 * (32 * var2);
                                                                  float var66 = 0.0F;
                                                                  var66 += var63 * (16 * var2);
                                                                  var66 += var62 * (16 * var2);
                                                                  var66 += (0.0F - var64) * (96 * var2);
                                                                  var65 = (var65 - var7) / var9;
                                                                  var66 = (var66 - var8) / var9;
                                                                  var51 = var61.getRenderX((var3 + var65 - var3) * var9);
                                                                  var52 = var61.getRenderY((var4 + var66 - var4) * var9);
                                                                  var53 = var61.getRenderWidth();
                                                                  var54 = var61.getRenderHeight();
                                                                  var56 = 1.0F;
                                                                  var55 = 1.0F;
                                                                  var57 = IsoWorldInventoryObject.getSurfaceAlpha(var42, var64 - var33);
                                                               }
                                                            }
                                                         }

                                                         if (Float.isFinite(var51)
                                                            && Float.isFinite(var52)
                                                            && Float.isFinite(var53)
                                                            && Float.isFinite(var54)
                                                            && Float.isFinite(var55)
                                                            && Float.isFinite(var56)
                                                            && var57 > 0.0F
                                                            && !(var53 <= 0.0F)
                                                            && !(var54 <= 0.0F)
                                                            && !(var55 <= 0.0F)
                                                            && !(var56 <= 0.0F)
                                                            && !(var51 + var53 <= 0.0F)
                                                            && !(var52 + var54 <= 0.0F)
                                                            && !(var51 >= var24)
                                                            && !(var52 >= var25)) {
                                                            int var68 = this.candidate(var46, var47, var1, true);
                                                            if (var15 && var13 > var51 && var14 > var52 && var13 <= var51 + var53 && var14 <= var52 + var54) {
                                                               float var69 = (var13 - var51) / var55;
                                                               float var70 = (var14 - var52) / var56;
                                                               if (!(var69 >= 2.1474836E9F) && !(var70 >= 2.1474836E9F)) {
                                                                  boolean var72;
                                                                  if (var58 == null) {
                                                                     var72 = spriteHit(var46, (int)var69, (int)var70);
                                                                  } else {
                                                                     int var74 = var58.getWidth();
                                                                     int var76 = var58.getHeight();
                                                                     float var81 = var69 / var53 * var74 + var58.getOffsetX();
                                                                     float var87 = var70 / var54 * var76 + var58.getOffsetY();
                                                                     var72 = var74 > 0
                                                                        && var76 > 0
                                                                        && Float.isFinite(var81)
                                                                        && Float.isFinite(var87)
                                                                        && var81 >= -2.1474836E9F
                                                                        && var81 < 2.1474836E9F
                                                                        && var87 >= -2.1474836E9F
                                                                        && var87 < 2.1474836E9F
                                                                        && var58.isMaskSet((int)var81, (int)var87);
                                                                  }

                                                                  if (var72) {
                                                                     IsoObject var75 = var46.rerouteMask;
                                                                     int var77 = 0;
                                                                     if (var75 != null) {
                                                                        int var82 = this.candidate(var75, classify(var75), var1, false);
                                                                        if (var82 >= 0) {
                                                                           var77 = this.candidateData[var82 * 5 + 0];
                                                                        }
                                                                     }

                                                                     if (this.hitCount + 7 > this.hits.length) {
                                                                        this.hits = Arrays.copyOf(this.hits, this.hits.length * 2);
                                                                     }

                                                                     this.hits[this.hitCount++] = var68 >= 0 ? this.candidateData[var68 * 5 + 0] : 0;
                                                                     this.hits[this.hitCount++] = var77;
                                                                     this.hits[this.hitCount++] = var33;
                                                                     this.hits[this.hitCount++] = LAYERS[var50];
                                                                     this.hits[this.hitCount++] = var42.y;
                                                                     this.hits[this.hitCount++] = var42.x;
                                                                     this.hits[this.hitCount++] = var44;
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
                              }
                           }
                        }
                     }
                  }
               }
            }
         }

         this.membership.keySet().removeIf(var1x -> !this.visited.containsKey(var1x));
         return this.hitCount;
      } else {
         return -1;
      }
   }
}
