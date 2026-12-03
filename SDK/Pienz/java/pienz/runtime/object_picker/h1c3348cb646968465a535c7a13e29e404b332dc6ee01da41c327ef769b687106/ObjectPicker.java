/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.MainThread
 *  zombie.core.Core
 *  zombie.core.skinnedmodel.model.WorldItemAtlas$ItemTexture
 *  zombie.core.textures.Texture
 *  zombie.debug.DebugOptions
 *  zombie.inventory.InventoryItem
 *  zombie.iso.IsoButcherHook
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoChunk
 *  zombie.iso.IsoChunkMap
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoObject
 *  zombie.iso.IsoWorld
 *  zombie.iso.SpriteDetails.IsoFlagType
 *  zombie.iso.fboRenderChunk.FBORenderChunk
 *  zombie.iso.fboRenderChunk.FBORenderLevels
 *  zombie.iso.fboRenderChunk.FBORenderObjectOutline
 *  zombie.iso.fboRenderChunk.ObjectRenderInfo
 *  zombie.iso.objects.IsoBarricade
 *  zombie.iso.objects.IsoCarBatteryCharger
 *  zombie.iso.objects.IsoCurtain
 *  zombie.iso.objects.IsoDoor
 *  zombie.iso.objects.IsoGenerator
 *  zombie.iso.objects.IsoHutch
 *  zombie.iso.objects.IsoLightSwitch
 *  zombie.iso.objects.IsoStove
 *  zombie.iso.objects.IsoThumpable
 *  zombie.iso.objects.IsoWindow
 *  zombie.iso.objects.IsoWorldInventoryObject
 *  zombie.iso.sprite.IsoDirectionFrame
 *  zombie.iso.sprite.IsoSprite
 *  zombie.iso.sprite.IsoSpriteInstance
 *  zombie.util.list.PZArrayList
 */
package pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.util.Arrays;
import java.util.IdentityHashMap;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.FutureTask;
import pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106.ObjectMembership;
import zombie.MainThread;
import zombie.core.Core;
import zombie.core.skinnedmodel.model.WorldItemAtlas;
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
import zombie.util.list.PZArrayList;

public final class ObjectPicker
implements Runnable {
    public static final int ABI = 5;
    private static final VarHandle INFO = ObjectPicker.field(IsoObject.class, "renderInfo", ObjectRenderInfo[].class);
    private static final VarHandle LEVELS = ObjectPicker.field(IsoChunk.class, "renderLevels", FBORenderLevels[].class);
    private static final VarHandle RENDERER = ObjectPicker.field(FBORenderObjectOutline.class, "instance", FBORenderObjectOutline.class);
    private static final VarHandle FLIP = ObjectPicker.field(IsoDirectionFrame.class, "doFlip", Boolean.TYPE);
    private static final VarHandle HIGHLIGHT = ObjectPicker.field(IsoObject.class, "isOutlineHighlight", Byte.TYPE);
    private static final IdentityHashMap<Class<?>, Integer> TYPES = new IdentityHashMap();
    private static final Class<?>[] CLASSES = new Class[]{IsoBarricade.class, IsoButcherHook.class, IsoCarBatteryCharger.class, IsoCurtain.class, IsoDoor.class, IsoGenerator.class, IsoHutch.class, IsoLightSwitch.class, null, IsoStove.class, IsoThumpable.class, IsoWindow.class, IsoWorldInventoryObject.class};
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
    private final IdentityHashMap<IsoGridSquare, ObjectMembership> membership = new IdentityHashMap();
    private final IdentityHashMap<IsoGridSquare, Boolean> visited = new IdentityHashMap();
    private final IdentityHashMap<IsoObject, Integer> slots = new IdentityHashMap();
    private final IdentityHashMap<IsoObject, Integer> candidateSlots = new IdentityHashMap();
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

    public ObjectPicker(long l) {
        if (l >>> CLASSES.length != 0L || (l & 0x100L) != 0L) {
            throw new IllegalArgumentException("Unsupported object types");
        }
        this.supportedTypes = l;
    }

    private boolean supported(int n) {
        return n >= 0 && n < CLASSES.length && (this.supportedTypes & 1L << n) != 0L;
    }

    private static VarHandle field(Class<?> clazz, String string, Class<?> clazz2) {
        try {
            MethodHandles.Lookup lookup = MethodHandles.privateLookupIn(clazz, MethodHandles.lookup());
            return string.equals("instance") ? lookup.findStaticVarHandle(clazz, string, clazz2) : lookup.findVarHandle(clazz, string, clazz2);
        }
        catch (ReflectiveOperationException reflectiveOperationException) {
            throw new ExceptionInInitializerError(reflectiveOperationException);
        }
    }

    public static int classify(IsoObject isoObject) {
        if (isoObject == null) {
            return -1;
        }
        Class<?> clazz = isoObject.getClass();
        Integer n = TYPES.get(clazz);
        if (n != null) {
            return n;
        }
        int n2 = -1;
        for (int i = 0; i < CLASSES.length; ++i) {
            if (CLASSES[i] == null || !CLASSES[i].isAssignableFrom(clazz)) continue;
            n2 = i;
            break;
        }
        TYPES.put(clazz, n2);
        return n2;
    }

    private int candidate(IsoObject isoObject, int n, int n2, boolean bl) {
        if (isoObject == null || !this.supported(n)) {
            return -1;
        }
        Integer n3 = this.candidateSlots.get(isoObject);
        if (n3 != null) {
            if (bl) {
                this.candidateData[n3.intValue() * 5 + 2] = 1;
            }
            return n3;
        }
        if (this.candidateCount == this.candidates.length) {
            this.candidates = Arrays.copyOf(this.candidates, this.candidateCount * 2);
            this.candidateData = Arrays.copyOf(this.candidateData, this.candidateCount * 5 * 2);
        }
        int n4 = this.candidateCount++;
        int n5 = this.track(isoObject, n, n2);
        this.candidates[n4] = isoObject;
        this.candidateSlots.put(isoObject, n4);
        this.candidateData[n4 * 5 + 0] = this.data[n5 * 8 + 0];
        this.candidateData[n4 * 5 + 1] = n;
        this.candidateData[n4 * 5 + 2] = bl ? 1 : 0;
        this.candidateData[n4 * 5 + 3] = n5;
        this.candidateData[n4 * 5 + 4] = n == 9 || n == 7 && (((IsoLightSwitch)isoObject).lightRoom || ((IsoLightSwitch)isoObject).streetLight) ? 1 : 0;
        return n4;
    }

    private int track(IsoObject isoObject, int n, int n2) {
        Object object;
        int n3;
        Integer n4 = this.slots.get(isoObject);
        if (n4 != null) {
            if (this.data[n4 * 8 + 2] == n2) {
                return n4;
            }
            for (n3 = 0; n3 < this.size; ++n3) {
                if (this.objects[n3] != isoObject || this.data[n3 * 8 + 2] != n2) continue;
                return n3;
            }
        }
        if (this.size == this.objects.length) {
            IsoObject[] isoObjectArray = Arrays.copyOf(this.objects, this.size * 2);
            int[] nArray = Arrays.copyOf(this.data, this.size * 8 * 2);
            object = Arrays.copyOf(this.times, this.size * 4);
            this.objects = isoObjectArray;
            this.data = nArray;
            this.times = object;
        }
        n3 = this.size;
        int n5 = n3 * 8;
        this.data[n5 + 1] = n;
        this.data[n5 + 2] = n2;
        this.data[n5 + 3] = isoObject.getOutlineHighlightCol(n2);
        this.data[n5 + 4] = ((HIGHLIGHT.get(isoObject) & 1 << n2) != 0 ? 1 : 0) | (isoObject.isOutlineHlAttached(n2) ? 2 : 0) | (isoObject.isOutlineHlBlink(n2) ? 4 : 0);
        object = RENDERER.get();
        this.times[n3 * 2] = object == null ? 0L : object.getDuringUIRenderTime(n2, isoObject);
        this.times[n3 * 2 + 1] = object == null ? 0L : object.getDuringUIUpdateTime(n2, isoObject);
        this.data[n5 + 0] = Math.incrementExact(this.serial);
        this.serial = this.data[n5 + 0];
        this.data[n5 + 7] = 0;
        this.data[n5 + 6] = 0;
        this.data[n5 + 5] = 0;
        this.slots.putIfAbsent(isoObject, n3);
        this.objects[n3] = isoObject;
        ++this.size;
        return n3;
    }

    private boolean poll() throws InterruptedException {
        if (this.task == null) {
            return true;
        }
        if (this.enqueuePending) {
            try {
                MainThread.queueInvokeOnMainThread(this.task);
                this.enqueuePending = false;
            }
            catch (RuntimeException runtimeException) {
                return false;
            }
        }
        if (!this.task.isDone()) {
            return false;
        }
        boolean bl = true;
        try {
            this.task.get();
        }
        catch (ExecutionException executionException) {
            bl = false;
        }
        for (int i = 0; i < this.size; ++i) {
            int n = i * 8;
            if (this.data[n + 7] != this.data[n + 5]) {
                this.data[n + 5] = bl ? this.data[n + 7] : 3;
            }
            this.data[n + 7] = this.data[n + 5];
        }
        Arrays.fill(this.batch, 0, this.batchSize, null);
        this.task = null;
        return true;
    }

    private void compact() {
        int n;
        if (this.task != null) {
            return;
        }
        boolean bl = false;
        for (n = 0; n < this.size; ++n) {
            bl |= this.data[n * 8 + 6] == 0 && this.data[n * 8 + 5] == 0;
        }
        if (!bl) {
            return;
        }
        n = 0;
        this.slots.clear();
        for (int i = 0; i < this.size; ++i) {
            int n2 = i * 8;
            if (this.data[n2 + 6] == 0 && this.data[n2 + 5] == 0) continue;
            this.objects[n] = this.objects[i];
            if (n != i) {
                System.arraycopy(this.data, n2, this.data, n * 8, 8);
                System.arraycopy(this.times, i * 2, this.times, n * 2, 2);
            }
            this.slots.putIfAbsent(this.objects[n], n);
            ++n;
        }
        Arrays.fill(this.objects, n, this.size, null);
        this.size = n;
    }

    private boolean submit() throws InterruptedException {
        int n;
        if (!this.poll()) {
            return false;
        }
        int n2 = 0;
        for (n = 0; n < this.size; ++n) {
            if (this.data[n * 8 + 5] == this.data[n * 8 + 6]) continue;
            ++n2;
        }
        if (n2 == 0) {
            return true;
        }
        if (!MainThread.isRunning()) {
            return false;
        }
        if (this.batch.length < n2) {
            IsoObject[] isoObjectArray = new IsoObject[n2];
            int[] nArray = new int[n2 * 8];
            long[] lArray = new long[n2 * 2];
            this.batch = isoObjectArray;
            this.batchData = nArray;
            this.batchTimes = lArray;
        }
        this.batchSize = 0;
        for (n = 0; n < this.size; ++n) {
            int n3 = n * 8;
            if (this.data[n3 + 5] == this.data[n3 + 6]) continue;
            this.batch[this.batchSize] = this.objects[n];
            System.arraycopy(this.data, n3, this.batchData, this.batchSize * 8, 8);
            System.arraycopy(this.times, n * 2, this.batchTimes, this.batchSize * 2, 2);
            ++this.batchSize;
        }
        this.task = new FutureTask<Object>(this, null);
        for (n = 0; n < this.size; ++n) {
            this.data[n * 8 + 7] = this.data[n * 8 + 6];
        }
        this.enqueuePending = true;
        try {
            MainThread.queueInvokeOnMainThread(this.task);
            this.enqueuePending = false;
        }
        catch (RuntimeException runtimeException) {
            // empty catch block
        }
        return false;
    }

    @Override
    public void run() {
        for (int i = 0; i < this.batchSize; ++i) {
            FBORenderObjectOutline fBORenderObjectOutline;
            int n = i * 8;
            int n2 = this.batchData[n + 2];
            int n3 = this.batchData[n + 3];
            int n4 = this.batchData[n + 4];
            boolean bl = this.batchData[n + 6] == 0;
            IsoObject isoObject = this.batch[i];
            isoObject.setOutlineHighlightCol(n2, bl ? (float)(n3 & 0xFF) / 255.0f : 1.0f, bl ? (float)(n3 >>> 8 & 0xFF) / 255.0f : 1.0f, bl ? (float)(n3 >>> 16 & 0xFF) / 255.0f : (this.batchData[n + 6] == 2 ? 0.0f : 1.0f), bl ? (float)(n3 >>> 24 & 0xFF) / 255.0f : 1.0f);
            isoObject.setOutlineHlAttached(n2, !bl || (n4 & 2) != 0);
            isoObject.setOutlineHlBlink(n2, bl && (n4 & 4) != 0);
            isoObject.setOutlineHighlight(n2, !bl || (n4 & 1) != 0);
            if (!bl || (fBORenderObjectOutline = RENDERER.get()) == null) continue;
            fBORenderObjectOutline.setDuringUIRenderTime(n2, isoObject, this.batchTimes[i * 2]);
            fBORenderObjectOutline.setDuringUIUpdateTime(n2, isoObject, this.batchTimes[i * 2 + 1]);
        }
    }

    public boolean restore() throws InterruptedException {
        for (int i = 0; i < this.size; ++i) {
            this.data[i * 8 + 6] = 0;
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

    public void applyOutlines(int n, int n2, IsoObject isoObject) throws InterruptedException {
        int n3;
        if (n < 0 || n != this.candidateCount || n > this.candidates.length || n > this.candidateData.length / 5) {
            throw new IllegalArgumentException("Stale object candidate rows");
        }
        for (n3 = 0; n3 < this.size; ++n3) {
            this.data[n3 * 8 + 6] = 0;
        }
        for (n3 = 0; n3 < this.candidateCount; ++n3) {
            int n4 = n3 * 5;
            if (this.candidateData[n4 + 2] != 0) {
                int n5 = this.candidateData[n4 + 3];
                int n6 = this.data[n5 * 8 + 6] = this.candidates[n3] == isoObject ? 2 : 1;
            }
            if (this.candidateData[n4 + 0] != n2) continue;
            this.data[this.candidateData[n4 + 3] * 8 + 6] = 2;
        }
        this.submit();
    }

    public IsoObject hover(int n) throws InterruptedException {
        IsoObject isoObject = null;
        for (int i = 0; i < this.candidateCount; ++i) {
            if (this.candidateData[i * 5 + 0] != n) continue;
            int n2 = this.candidateData[i * 5 + 3];
            if (this.data[n2 * 8 + 6] == 0) break;
            isoObject = this.objects[n2];
            break;
        }
        return isoObject;
    }

    private static boolean spriteHit(IsoObject isoObject, int n, int n2) {
        boolean bl;
        IsoSprite isoSprite = isoObject.sprite;
        if (isoSprite == null) {
            return false;
        }
        IsoSpriteInstance isoSpriteInstance = isoSprite.def;
        boolean bl2 = bl = isoSpriteInstance != null && isoSpriteInstance.flip;
        if (bl && isoSprite.hasAnimation()) {
            if (!Float.isFinite(isoSpriteInstance.frame) || isoSpriteInstance.frame >= 2.1474836E9f || isoSpriteInstance.frame < -2.1474836E9f) {
                return false;
            }
            IsoDirectionFrame isoDirectionFrame = isoSprite.getAnimFrame((int)isoSpriteInstance.frame);
            if (isoDirectionFrame != null) {
                bl = FLIP.get(isoDirectionFrame);
            }
        }
        return isoObject.isMaskClicked(n, n2, bl);
    }

    private static boolean eligible(IsoObject isoObject, IsoGridSquare isoGridSquare, ObjectRenderInfo objectRenderInfo, int n) {
        boolean bl;
        boolean bl2 = bl = n == 4 || n == 10 && ((IsoThumpable)isoObject).isDoor();
        if (!(!objectRenderInfo.cutaway || bl || n == 10 && ((IsoThumpable)isoObject).isWindow() && isoGridSquare.getWindow(((IsoThumpable)isoObject).getGridSquareEdgeFacingDirection()) == null)) {
            return false;
        }
        IsoSprite isoSprite = isoObject.sprite;
        return !(objectRenderInfo.targetAlpha < 1.0f) || bl || n == 11 || isoSprite == null || !isoSprite.hasProperty(IsoFlagType.cutW) && !isoSprite.hasProperty(IsoFlagType.cutN);
    }

    public int scan(int n, int n2, int n3, int n4, int n5, int n6, float f, float f2, float f3, float f4, float f5, float f6, float f7, float f8, boolean bl) throws InterruptedException {
        IsoChunkMap isoChunkMap;
        if (n < 0 || n >= 4) {
            return -1;
        }
        if (this.poll()) {
            this.compact();
        }
        for (int i = 0; i < this.size; ++i) {
            this.data[i * 8 + 6] = 0;
        }
        Arrays.fill(this.candidates, 0, this.candidateCount, null);
        this.candidateSlots.clear();
        this.candidateCount = 0;
        this.hitCount = 0;
        IsoWorld isoWorld = IsoWorld.instance;
        IsoCell isoCell = isoWorld == null ? null : isoWorld.getCell();
        IsoChunkMap isoChunkMap2 = isoChunkMap = isoCell == null ? null : isoCell.getChunkMap(n);
        if (isoChunkMap == null) {
            this.membership.clear();
            this.visited.clear();
            return -1;
        }
        this.visited.clear();
        DebugOptions debugOptions = DebugOptions.instance;
        boolean bl2 = debugOptions.fboRenderChunk.combinedFbo.getValue();
        Core core = Core.getInstance();
        boolean bl3 = core.isOption3DGroundItem() && debugOptions.worldItemAtlas.enable.getValue();
        boolean bl4 = !core.getOptionHighResPlacedItems() || f4 >= 0.75f;
        float f9 = (float)n5 * f4;
        float f10 = (float)n6 * f4;
        for (int i = 0; i < IsoChunkMap.chunkGridWidth; ++i) {
            for (int j = 0; j < IsoChunkMap.chunkGridWidth; ++j) {
                FBORenderLevels[] fBORenderLevelsArray;
                FBORenderLevels fBORenderLevels;
                IsoChunk isoChunk = isoChunkMap.getChunk(j, i);
                if (isoChunk == null || (fBORenderLevels = (fBORenderLevelsArray = LEVELS.get(isoChunk))[n]) == null || fBORenderLevels.prevMinZ > fBORenderLevels.prevMaxZ) continue;
                IsoGridSquare[][] isoGridSquareArray = isoChunk.squares;
                for (int k = 0; k < isoGridSquareArray.length; ++k) {
                    IsoGridSquare[] isoGridSquareArray2;
                    FBORenderChunk fBORenderChunk;
                    int n7 = isoChunk.minLevel + k;
                    if (n7 < fBORenderLevels.prevMinZ || n7 > fBORenderLevels.prevMaxZ || n7 < -32 || n7 > 31 || (fBORenderChunk = fBORenderLevels.getFBOForLevel(n7, f4)) == null) continue;
                    float f11 = bl2 ? 1.0f : f4;
                    float f12 = fBORenderChunk.renderX * f11;
                    float f13 = fBORenderChunk.renderY * f11;
                    if (f12 + fBORenderChunk.renderW * f11 <= 0.0f || f13 + fBORenderChunk.renderH * f11 <= 0.0f || f12 >= f9 || f13 >= f10 || (isoGridSquareArray2 = isoGridSquareArray[k]) == null) continue;
                    for (IsoGridSquare isoGridSquare2 : isoGridSquareArray2) {
                        if (isoGridSquare2 == null) continue;
                        ObjectMembership objectMembership = this.membership.get(isoGridSquare2);
                        if (objectMembership == null) {
                            objectMembership = new ObjectMembership();
                            this.membership.put(isoGridSquare2, objectMembership);
                        }
                        objectMembership.refresh((PZArrayList<IsoObject>)isoGridSquare2.getObjects());
                        this.visited.put(isoGridSquare2, Boolean.TRUE);
                        int n8 = objectMembership.objects.length;
                        for (int i2 = 0; i2 < n8; ++i2) {
                            int n9;
                            boolean bl5;
                            float f14;
                            float f15;
                            int n10;
                            ObjectRenderInfo objectRenderInfo;
                            int n11;
                            IsoObject isoObject = objectMembership.objects[i2];
                            if (isoObject == null || !this.supported(n11 = objectMembership.types[i2]) && (isoObject.rerouteMask == null || !this.supported(ObjectPicker.classify(isoObject.rerouteMask))) || n11 != 7 && i2 > 127 || i2 > Short.MAX_VALUE) continue;
                            ObjectRenderInfo[] objectRenderInfoArray = INFO.get(isoObject);
                            ObjectRenderInfo objectRenderInfo2 = objectRenderInfo = objectRenderInfoArray == null ? null : objectRenderInfoArray[n];
                            if (objectRenderInfo == null || (n10 = objectRenderInfo.layer.ordinal()) <= 0 || n10 > 9 || !(objectRenderInfo.targetAlpha > 0.0f) || !ObjectPicker.eligible(isoObject, isoGridSquare2, objectRenderInfo, n11)) continue;
                            float f16 = objectRenderInfo.renderX;
                            float f17 = objectRenderInfo.renderY;
                            float f18 = objectRenderInfo.renderWidth;
                            float f19 = objectRenderInfo.renderHeight;
                            float f20 = objectRenderInfo.renderScaleX;
                            float f21 = objectRenderInfo.renderScaleY;
                            float f22 = objectRenderInfo.renderAlpha;
                            if (n10 < 7) {
                                f16 += f12;
                                f17 += f13;
                            }
                            Texture texture = null;
                            if (n11 == 12 && bl3) {
                                IsoWorldInventoryObject isoWorldInventoryObject = (IsoWorldInventoryObject)isoObject;
                                InventoryItem inventoryItem = isoWorldInventoryObject.getItem();
                                WorldItemAtlas.ItemTexture itemTexture = inventoryItem.atlasTexture;
                                if (itemTexture != null && itemTexture.isStillValid(inventoryItem, bl4) && itemTexture.isRenderMainOK() && (texture = itemTexture.getTexture()) != null) {
                                    float f23 = isoWorldInventoryObject.getWorldPosX();
                                    float f24 = isoWorldInventoryObject.getWorldPosY();
                                    float f25 = isoWorldInventoryObject.getWorldPosZ();
                                    if (!(Float.isFinite(f23) && Float.isFinite(f24) && Float.isFinite(f25))) {
                                        return -1;
                                    }
                                    f15 = 0.0f;
                                    f15 += (f23 += f5) * (float)(32 * n2);
                                    f15 -= (f24 += f6) * (float)(32 * n2);
                                    f14 = 0.0f;
                                    f14 += f24 * (float)(16 * n2);
                                    f14 += f23 * (float)(16 * n2);
                                    f14 += (0.0f - f25) * (float)(96 * n2);
                                    f15 = (f15 - f) / f3;
                                    f14 = (f14 - f2) / f3;
                                    f16 = itemTexture.getRenderX(((float)n3 + f15 - (float)n3) * f3);
                                    f17 = itemTexture.getRenderY(((float)n4 + f14 - (float)n4) * f3);
                                    f18 = itemTexture.getRenderWidth();
                                    f19 = itemTexture.getRenderHeight();
                                    f21 = 1.0f;
                                    f20 = 1.0f;
                                    f22 = IsoWorldInventoryObject.getSurfaceAlpha((IsoGridSquare)isoGridSquare2, (float)(f25 - (float)n7));
                                }
                            }
                            if (!Float.isFinite(f16) || !Float.isFinite(f17) || !Float.isFinite(f18) || !Float.isFinite(f19) || !Float.isFinite(f20) || !Float.isFinite(f21) || !(f22 > 0.0f) || f18 <= 0.0f || f19 <= 0.0f || f20 <= 0.0f || f21 <= 0.0f || f16 + f18 <= 0.0f || f17 + f19 <= 0.0f || f16 >= f9 || f17 >= f10) continue;
                            int n12 = this.candidate(isoObject, n11, n, true);
                            if (!(bl && f7 > f16 && f8 > f17 && f7 <= f16 + f18 && f8 <= f17 + f19)) continue;
                            float f26 = (f7 - f16) / f20;
                            float f27 = (f8 - f17) / f21;
                            if (f26 >= 2.1474836E9f || f27 >= 2.1474836E9f) continue;
                            if (texture == null) {
                                bl5 = ObjectPicker.spriteHit(isoObject, (int)f26, (int)f27);
                            } else {
                                int n13 = texture.getWidth();
                                int n14 = texture.getHeight();
                                f15 = f26 / f18 * (float)n13 + texture.getOffsetX();
                                f14 = f27 / f19 * (float)n14 + texture.getOffsetY();
                                boolean bl6 = bl5 = n13 > 0 && n14 > 0 && Float.isFinite(f15) && Float.isFinite(f14) && f15 >= -2.1474836E9f && f15 < 2.1474836E9f && f14 >= -2.1474836E9f && f14 < 2.1474836E9f && texture.isMaskSet((int)f15, (int)f14);
                            }
                            if (!bl5) continue;
                            IsoObject isoObject2 = isoObject.rerouteMask;
                            int n15 = 0;
                            if (isoObject2 != null && (n9 = this.candidate(isoObject2, ObjectPicker.classify(isoObject2), n, false)) >= 0) {
                                n15 = this.candidateData[n9 * 5 + 0];
                            }
                            if (this.hitCount + 7 > this.hits.length) {
                                this.hits = Arrays.copyOf(this.hits, this.hits.length * 2);
                            }
                            this.hits[this.hitCount++] = n12 >= 0 ? this.candidateData[n12 * 5 + 0] : 0;
                            this.hits[this.hitCount++] = n15;
                            this.hits[this.hitCount++] = n7;
                            this.hits[this.hitCount++] = LAYERS[n10];
                            this.hits[this.hitCount++] = isoGridSquare2.y;
                            this.hits[this.hitCount++] = isoGridSquare2.x;
                            this.hits[this.hitCount++] = i2;
                        }
                    }
                }
            }
        }
        this.membership.keySet().removeIf(isoGridSquare -> !this.visited.containsKey(isoGridSquare));
        return this.hitCount;
    }
}

