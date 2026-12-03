/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  org.joml.Vector3f
 *  org.lwjgl.util.vector.Matrix4f
 *  zombie.characters.IsoGameCharacter
 *  zombie.characters.IsoPlayer
 *  zombie.characters.IsoZombie
 *  zombie.characters.animals.IsoAnimal
 *  zombie.core.SpriteRenderer
 *  zombie.core.skinnedmodel.animation.AnimationPlayer
 *  zombie.core.skinnedmodel.model.ModelMesh
 *  zombie.core.skinnedmodel.model.ModelSlotRenderData
 *  zombie.core.sprite.SpriteRenderState
 *  zombie.core.textures.TextureDraw
 *  zombie.core.textures.TextureDraw$GenericDrawer
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoMovingObject
 *  zombie.iso.IsoWorld
 *  zombie.network.GameClient
 *  zombie.pathfind.VehiclePoly
 *  zombie.scripting.objects.VehicleScript
 *  zombie.vehicles.BaseVehicle
 *  zombie.vehicles.VehicleManager
 */
package pienz.runtime.entity_snapshot.hd306d3a9bb158681202d84465149ec6831ccca59479409e373ffe55c013aafee;

import java.lang.invoke.MethodHandles;
import java.lang.invoke.VarHandle;
import java.lang.runtime.SwitchBootstraps;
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
    private static final VarHandle ANIMALS_WITH_MODEL = EntityFrameSnapshot.field(IsoWorld.class, "animalWithModel", ArrayList.class);
    private static final VarHandle ANIMALS_WITHOUT_MODEL = EntityFrameSnapshot.field(IsoWorld.class, "animalWithoutModel", ArrayList.class);
    private final Object[][] objects = new Object[][]{new Object[256], new Object[256], new Object[256], new Object[256]};
    private final int[] counts = new int[4];
    private int activeCategory;
    private int categoryUsed;
    private float[] floats = new float[3584];
    private int[] integers = new int[768];
    private final float[] geometryOutput = new float[6];
    private final float[] vehicleOutput = new float[14];
    private final IdentityHashMap<ModelMesh, float[]> meshBounds = new IdentityHashMap();
    private final ArrayList<float[]> meshStorage = new ArrayList();
    private int usedMeshBounds;
    private int used;
    private int capturedMask;

    private static VarHandle field(Class<?> clazz, String string, Class<?> clazz2) {
        try {
            return MethodHandles.privateLookupIn(clazz, MethodHandles.lookup()).findVarHandle(clazz, string, clazz2);
        }
        catch (Error | ReflectiveOperationException | RuntimeException throwable) {
            return null;
        }
    }

    private void ensure(int n) {
        int n2 = this.floats.length / 14;
        if (n <= n2) {
            return;
        }
        int n3 = 262140;
        if (n > n3) {
            throw new IllegalStateException("entity transfer limit");
        }
        n2 = Math.min(n3, Math.max(n, n2 + (n2 >> 1)));
        float[] fArray = Arrays.copyOf(this.floats, n2 * 14);
        int[] nArray = Arrays.copyOf(this.integers, n2 * 3);
        this.floats = fArray;
        this.integers = nArray;
    }

    private void append(IsoMovingObject isoMovingObject, IsoPlayer isoPlayer) {
        float f;
        IsoGameCharacter isoGameCharacter;
        if (this.categoryUsed == 65535) {
            throw new IllegalStateException("entity category exceeds transfer limit");
        }
        this.ensure(this.used + 1);
        Object[] objectArray = this.objects[this.activeCategory];
        if (this.categoryUsed == objectArray.length) {
            objectArray = Arrays.copyOf(objectArray, Math.min(65535, objectArray.length + (objectArray.length >> 1)));
            this.objects[this.activeCategory] = objectArray;
        }
        int n = this.used++;
        objectArray[this.categoryUsed++] = isoMovingObject;
        int n2 = n * 14;
        int n3 = n * 3;
        this.floats[n2] = isoMovingObject.getX();
        this.floats[n2 + 1] = isoMovingObject.getY();
        this.floats[n2 + 2] = isoMovingObject.getZ();
        if (isoMovingObject instanceof IsoGameCharacter) {
            isoGameCharacter = (IsoGameCharacter)isoMovingObject;
            v0 = isoGameCharacter.getHealth();
        } else {
            v0 = this.floats[n2 + 3] = 0.0f;
        }
        if (isoMovingObject instanceof IsoAnimal) {
            isoGameCharacter = (IsoAnimal)isoMovingObject;
            f = isoGameCharacter.getAnimalSize();
        } else {
            f = 0.0f;
        }
        this.floats[n2 + 4] = f;
        Arrays.fill(this.floats, n2 + 5, n2 + 14, Float.NaN);
        int n4 = 1;
        int n5 = isoMovingObject.getID();
        if (isoMovingObject instanceof IsoZombie) {
            IsoZombie isoZombie = (IsoZombie)isoMovingObject;
            if (isoZombie.isCrawling()) {
                n4 |= 0x100;
            }
            this.floats[n2 + 5] = isoZombie.offsetX;
            this.floats[n2 + 6] = isoZombie.offsetY;
            if (isoZombie.isLocal()) {
                n4 |= 2;
            }
            if (isoZombie.getTarget() == isoPlayer) {
                n4 |= 4;
                if (isoZombie.isRunning()) {
                    n4 |= 8;
                }
            }
        } else if (isoMovingObject instanceof IsoPlayer) {
            IsoPlayer isoPlayer2 = (IsoPlayer)isoMovingObject;
            n5 = isoPlayer2.getOnlineID();
            if (isoPlayer2.isInvisible()) {
                n4 |= 0x20;
            }
        } else if (isoMovingObject instanceof IsoAnimal) {
            IsoAnimal isoAnimal = (IsoAnimal)isoMovingObject;
            n5 = isoAnimal.getOnlineID();
            if (isoAnimal.isAnimalSitting()) {
                n4 |= 0x10;
            }
        } else if (isoMovingObject instanceof BaseVehicle) {
            Vector3f vector3f;
            VehicleScript vehicleScript;
            BaseVehicle baseVehicle = (BaseVehicle)isoMovingObject;
            n5 = baseVehicle.getId();
            VehiclePoly vehiclePoly = baseVehicle.getPoly();
            if (vehiclePoly != null) {
                n4 |= 0x40;
                this.floats[n2 + 5] = vehiclePoly.x1;
                this.floats[n2 + 6] = vehiclePoly.y1;
                this.floats[n2 + 7] = vehiclePoly.x2;
                this.floats[n2 + 8] = vehiclePoly.y2;
                this.floats[n2 + 9] = vehiclePoly.x3;
                this.floats[n2 + 10] = vehiclePoly.y3;
                this.floats[n2 + 11] = vehiclePoly.x4;
                this.floats[n2 + 12] = vehiclePoly.y4;
                this.floats[n2 + 13] = vehiclePoly.z;
            }
            if ((vehicleScript = baseVehicle.getScript()) != null) {
                n4 |= 0x200;
            }
            Vector3f vector3f2 = vector3f = vehicleScript == null ? null : vehicleScript.getExtents();
            if (vector3f != null && Float.isFinite(vector3f.y) && vector3f.y > 0.0f) {
                n4 |= 0x80;
                this.floats[n2 + 4] = vector3f.y;
            }
        }
        this.integers[n3] = n4;
        this.integers[n3 + 1] = n5;
        this.integers[n3 + 2] = System.identityHashCode(isoMovingObject);
    }

    private int appendList(List<? extends IsoMovingObject> list, IsoPlayer isoPlayer) {
        int n = list.size();
        if (n > 65535) {
            throw new IllegalStateException("entity category exceeds transfer limit");
        }
        for (IsoMovingObject isoMovingObject : list) {
            if (isoMovingObject == null || isoMovingObject == isoPlayer) continue;
            this.append(isoMovingObject, isoPlayer);
        }
        if (n != list.size()) {
            throw new ConcurrentModificationException();
        }
        return this.used;
    }

    private int appendAnimals(IsoWorld isoWorld, IsoCell isoCell, IsoPlayer isoPlayer) {
        if (ANIMALS_WITH_MODEL != null && ANIMALS_WITHOUT_MODEL != null) {
            ArrayList arrayList = null;
            ArrayList arrayList2 = null;
            try {
                arrayList = ANIMALS_WITH_MODEL.get(isoWorld);
                arrayList2 = ANIMALS_WITHOUT_MODEL.get(isoWorld);
            }
            catch (LinkageError | RuntimeException throwable) {
                // empty catch block
            }
            if (arrayList != null && arrayList2 != null) {
                this.appendList(arrayList, isoPlayer);
                return this.appendList(arrayList2, isoPlayer);
            }
        }
        return this.appendList(isoCell.getAnimals(), isoPlayer);
    }

    public long capture(IsoPlayer isoPlayer, GameClient gameClient, IsoWorld isoWorld, IsoCell isoCell, int n) {
        this.used = 0;
        this.capturedMask = 0;
        long l = 0L;
        if (isoPlayer == null || isoCell == null || (n & 0xFFFFFFF0) != 0) {
            this.capturedMask = -1;
            return 0L;
        }
        for (int i = 0; i < this.counts.length; ++i) {
            int n2 = 1 << i;
            if ((n & n2) == 0) continue;
            int n3 = this.counts[i];
            int n4 = this.used;
            this.activeCategory = i;
            this.categoryUsed = 0;
            this.counts[i] = 0;
            try {
                switch (n2) {
                    case 1: {
                        this.appendList(isoCell.getZombieList(), isoPlayer);
                        break;
                    }
                    case 2: {
                        if (gameClient == null) {
                            throw new IllegalStateException("player collection unavailable");
                        }
                        this.appendList(gameClient.getPlayers(), isoPlayer);
                        break;
                    }
                    case 4: {
                        if (isoWorld == null) {
                            throw new IllegalStateException("animal collection unavailable");
                        }
                        this.appendAnimals(isoWorld, isoCell, isoPlayer);
                        break;
                    }
                    case 8: {
                        if (VehicleManager.instance == null) break;
                        this.appendList(VehicleManager.instance.getVehicles(), isoPlayer);
                        break;
                    }
                    default: {
                        throw new IllegalArgumentException("unknown entity category");
                    }
                }
                Arrays.fill(this.objects[i], this.categoryUsed, Math.max(this.categoryUsed, n3), null);
                this.counts[i] = this.categoryUsed;
                this.capturedMask |= n2;
                l |= (long)this.categoryUsed << i * 16;
                continue;
            }
            catch (LinkageError | OutOfMemoryError | RuntimeException throwable) {
                Arrays.fill(this.objects[i], 0, Math.max(this.categoryUsed, n3), null);
                this.used = n4;
            }
        }
        return l;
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

    public Object object(int n) {
        int n2 = n >>> 16;
        int n3 = n & 0xFFFF;
        return n2 < this.counts.length && n3 < this.counts[n2] ? this.objects[n2][n3] : null;
    }

    public float[] renderedVehicle(BaseVehicle baseVehicle) {
        VehicleScript vehicleScript;
        VehicleScript vehicleScript2 = vehicleScript = baseVehicle == null ? null : baseVehicle.getScript();
        if (vehicleScript == null) {
            return null;
        }
        Vector3f vector3f = vehicleScript.getExtents();
        Vector3f vector3f2 = vehicleScript.getCenterOfMassOffset();
        if (vector3f == null || vector3f2 == null || !Float.isFinite(vector3f.x) || !Float.isFinite(vector3f.y) || !Float.isFinite(vector3f.z) || !Float.isFinite(vector3f2.x) || !Float.isFinite(vector3f2.z) || vector3f.x <= 0.0f || vector3f.y <= 0.0f || vector3f.z <= 0.0f) {
            return null;
        }
        SpriteRenderState spriteRenderState = SpriteRenderer.instance.getRenderingState();
        for (TextureDraw textureDraw : spriteRenderState.postRender) {
            TextureDraw.GenericDrawer genericDrawer;
            if (textureDraw == null || !((genericDrawer = textureDraw.drawer) instanceof ModelSlotRenderData)) continue;
            ModelSlotRenderData modelSlotRenderData = (ModelSlotRenderData)genericDrawer;
            if (modelSlotRenderData.object != baseVehicle || modelSlotRenderData.renderToTexture) continue;
            float f = -modelSlotRenderData.vehicleTransform.m20();
            float f2 = modelSlotRenderData.vehicleTransform.m22();
            float f3 = (float)Math.hypot(f, f2);
            if (!(Float.isFinite(modelSlotRenderData.x) && Float.isFinite(modelSlotRenderData.y) && Float.isFinite(modelSlotRenderData.z) && Float.isFinite(f3) && !(f3 < 1.0E-4f))) {
                return null;
            }
            float f4 = f2 /= f3;
            float f5 = -(f /= f3);
            float f6 = modelSlotRenderData.x + f4 * vector3f2.x + f * vector3f2.z;
            float f7 = modelSlotRenderData.y + f5 * vector3f2.x + f2 * vector3f2.z;
            this.vehicleOutput[0] = modelSlotRenderData.x;
            this.vehicleOutput[1] = modelSlotRenderData.y;
            this.vehicleOutput[2] = this.vehicleOutput[13] = modelSlotRenderData.z;
            this.vehicleOutput[3] = 0.0f;
            this.vehicleOutput[4] = vector3f.y;
            for (int i = 0; i < 4; ++i) {
                float f8 = (i == 0 || i == 3 ? -1.0f : 1.0f) * vector3f.x * 0.5f;
                float f9 = (i < 2 ? 1.0f : -1.0f) * vector3f.z * 0.5f;
                this.vehicleOutput[5 + i * 2] = f6 + f4 * f8 + f * f9;
                this.vehicleOutput[6 + i * 2] = f7 + f5 * f8 + f2 * f9;
            }
            for (float f10 : this.vehicleOutput) {
                if (Float.isFinite(f10)) continue;
                return null;
            }
            return this.vehicleOutput;
        }
        return null;
    }

    public float[] mesh(ModelMesh modelMesh) {
        float[] fArray = this.meshBounds.get(modelMesh);
        if (fArray != null) {
            return fArray;
        }
        Vector3f vector3f = modelMesh.minXyz;
        Vector3f vector3f2 = modelMesh.maxXyz;
        if (vector3f == null || vector3f2 == null) {
            return null;
        }
        this.geometryOutput[0] = vector3f.x;
        this.geometryOutput[1] = vector3f.y;
        this.geometryOutput[2] = vector3f.z;
        this.geometryOutput[3] = vector3f2.x;
        this.geometryOutput[4] = vector3f2.y;
        this.geometryOutput[5] = vector3f2.z;
        try {
            if (this.usedMeshBounds == this.meshStorage.size()) {
                this.meshStorage.add(new float[6]);
            }
            float[] fArray2 = this.meshStorage.get(this.usedMeshBounds++);
            System.arraycopy(this.geometryOutput, 0, fArray2, 0, 6);
            this.meshBounds.put(modelMesh, fArray2);
            return fArray2;
        }
        catch (OutOfMemoryError outOfMemoryError) {
            return this.geometryOutput;
        }
    }

    public float[] animation(AnimationPlayer animationPlayer, float f) {
        try {
            float f2;
            float f3;
            try {
                if (animationPlayer.isBoneTransformsNeedFirstFrame()) {
                    return null;
                }
            }
            catch (NoSuchMethodError noSuchMethodError) {
                // empty catch block
            }
            int n = animationPlayer.getModelTransformsCount();
            if (n <= 0 || n > 256) {
                return null;
            }
            int n2 = -1;
            try {
                n2 = animationPlayer.getSkinningBoneIndex("Translation_Data", -1);
            }
            catch (LinkageError | RuntimeException throwable) {
                // empty catch block
            }
            float f4 = f3 = Float.POSITIVE_INFINITY;
            float f5 = f3;
            float f6 = f2 = Float.NEGATIVE_INFINITY;
            float f7 = f2;
            boolean bl = false;
            for (int i = 0; i < n; ++i) {
                Matrix4f matrix4f;
                if (i == n2 || (matrix4f = animationPlayer.getModelTransformAt(i)) == null) continue;
                float f8 = matrix4f.m03 * f;
                float f9 = matrix4f.m13 * f;
                float f10 = matrix4f.m23 * f;
                if (!(Float.isFinite(f8) && Float.isFinite(f9) && Float.isFinite(f10))) {
                    return null;
                }
                if (f8 < f3) {
                    f3 = f8;
                }
                if (f9 < f4) {
                    f4 = f9;
                }
                if (f10 < f5) {
                    f5 = f10;
                }
                if (f8 > f2) {
                    f2 = f8;
                }
                if (f9 > f6) {
                    f6 = f9;
                }
                if (f10 > f7) {
                    f7 = f10;
                }
                bl = true;
            }
            if (!bl) {
                return null;
            }
            this.geometryOutput[0] = f3;
            this.geometryOutput[1] = f4;
            this.geometryOutput[2] = f5;
            this.geometryOutput[3] = f2;
            this.geometryOutput[4] = f6;
            this.geometryOutput[5] = f7;
            return this.geometryOutput;
        }
        catch (NoSuchFieldError | NoSuchMethodError incompatibleClassChangeError) {
            return null;
        }
    }

    public void clearGeometry() {
        this.meshBounds.clear();
        this.usedMeshBounds = 0;
    }

    public String label(int n) {
        Object object = this.object(n);
        int n2 = 0;
        return switch (SwitchBootstraps.typeSwitch("typeSwitch", new Object[]{IsoAnimal.class, IsoPlayer.class, BaseVehicle.class}, (Object)object, n2)) {
            case 0 -> {
                IsoAnimal var4_4 = (IsoAnimal)object;
                String var5_5 = var4_4.getCustomName();
                if (var5_5 == null || var5_5.isEmpty()) {
                    var5_5 = var4_4.getFullName();
                }
                if (var5_5 == null || var5_5.isEmpty()) {
                    var5_5 = var4_4.getTypeAndBreed();
                }
                if (var5_5 == null || var5_5.isEmpty()) {
                    yield "Animal";
                }
                yield var5_5;
            }
            case 1 -> {
                IsoPlayer var5_6 = (IsoPlayer)object;
                yield var5_6.getUsername();
            }
            case 2 -> {
                BaseVehicle var6_7 = (BaseVehicle)object;
                yield var6_7.getScriptName();
            }
            case -1 -> null;
            default -> null;
        };
    }

    public String secondaryLabel(int n) {
        String string;
        Object object = this.object(n);
        if (object instanceof IsoAnimal) {
            IsoAnimal isoAnimal = (IsoAnimal)object;
            string = isoAnimal.getTypeAndBreed();
        } else {
            string = null;
        }
        return string;
    }

    public void clear() {
        for (int i = 0; i < this.counts.length; ++i) {
            Arrays.fill(this.objects[i], 0, this.counts[i], null);
            this.counts[i] = 0;
        }
        this.used = 0;
        this.capturedMask = 0;
        this.clearGeometry();
    }
}

