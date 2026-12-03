/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  org.joml.Matrix4f
 *  zombie.core.Core
 *  zombie.core.SpriteRenderer
 *  zombie.core.opengl.GLStateRenderThread
 *  zombie.core.opengl.MatrixStack
 *  zombie.core.skinnedmodel.ModelCamera
 *  zombie.core.skinnedmodel.model.ModelInstance
 *  zombie.core.skinnedmodel.model.ModelInstanceRenderData
 *  zombie.core.skinnedmodel.model.ModelSlotRenderData
 *  zombie.core.sprite.SpriteRenderState
 *  zombie.core.textures.Texture
 *  zombie.core.textures.TextureDraw
 *  zombie.core.textures.TextureDraw$GenericDrawer
 *  zombie.debug.DebugOptions
 *  zombie.debug.options.Model$RenderOG
 *  zombie.vehicles.BaseVehicle
 *  zombie.vehicles.VehicleModelCamera
 */
package pienz.runtime.vehicle_outline.h8ac8e54262a5557c1aa34e8e0edd0a1422966380e6cee4cb60840fb17fee58e2;

import org.joml.Matrix4f;
import zombie.core.Core;
import zombie.core.SpriteRenderer;
import zombie.core.opengl.GLStateRenderThread;
import zombie.core.opengl.MatrixStack;
import zombie.core.skinnedmodel.ModelCamera;
import zombie.core.skinnedmodel.model.ModelInstance;
import zombie.core.skinnedmodel.model.ModelInstanceRenderData;
import zombie.core.skinnedmodel.model.ModelSlotRenderData;
import zombie.core.sprite.SpriteRenderState;
import zombie.core.textures.Texture;
import zombie.core.textures.TextureDraw;
import zombie.debug.DebugOptions;
import zombie.debug.options.Model;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehicleModelCamera;

public final class VehicleOutline {
    public static final int ABI = 1;

    private static void restore(MatrixStack matrixStack, Matrix4f matrix4f) {
        while (matrixStack.peek() != matrix4f && !matrixStack.isEmpty()) {
            matrixStack.pop();
        }
    }

    /*
     * WARNING - Removed try catching itself - possible behaviour change.
     */
    public static boolean renderMask(BaseVehicle baseVehicle, int n) {
        if (baseVehicle == null) {
            return false;
        }
        SpriteRenderer spriteRenderer = SpriteRenderer.instance;
        SpriteRenderState spriteRenderState = spriteRenderer.getRenderingState();
        if (n < 0 || n >= spriteRenderState.playerCamera.length) {
            return false;
        }
        VehicleModelCamera vehicleModelCamera = VehicleModelCamera.instance;
        Core core = Core.getInstance();
        Matrix4f matrix4f = core.modelViewMatrixStack.peek();
        Matrix4f matrix4f2 = core.projectionMatrixStack.peek();
        ModelCamera modelCamera = ModelCamera.instance;
        float f = vehicleModelCamera.x;
        float f2 = vehicleModelCamera.y;
        float f3 = vehicleModelCamera.z;
        float f4 = vehicleModelCamera.useAngle;
        boolean bl = vehicleModelCamera.useWorldIso;
        boolean bl2 = vehicleModelCamera.inVehicle;
        boolean bl3 = vehicleModelCamera.depthMask;
        Model.RenderOG renderOG = DebugOptions.instance.model.render;
        boolean bl4 = renderOG.wireframe.getValue();
        boolean bl5 = renderOG.lights.getValue();
        int n2 = spriteRenderState.playerIndex;
        int n3 = Texture.lastTextureID;
        try {
            int n4;
            renderOG.wireframe.setValue(false);
            renderOG.lights.setValue(false);
            spriteRenderer.setRenderingPlayerIndex(n);
            Texture.lastTextureID = -1;
            for (n4 = 0; n4 < spriteRenderState.postRender.size(); n4 += 1) {
                int n5;
                TextureDraw.GenericDrawer genericDrawer;
                TextureDraw textureDraw = (TextureDraw)spriteRenderState.postRender.get(n4);
                if (textureDraw == null || !((genericDrawer = textureDraw.drawer) instanceof ModelSlotRenderData)) continue;
                ModelSlotRenderData modelSlotRenderData = (ModelSlotRenderData)genericDrawer;
                if (modelSlotRenderData.object != baseVehicle || modelSlotRenderData.renderToTexture || modelSlotRenderData.modelData.isEmpty()) continue;
                vehicleModelCamera.x = modelSlotRenderData.x;
                vehicleModelCamera.y = modelSlotRenderData.y;
                vehicleModelCamera.z = modelSlotRenderData.z;
                vehicleModelCamera.useAngle = 0.0f;
                vehicleModelCamera.useWorldIso = true;
                vehicleModelCamera.inVehicle = false;
                vehicleModelCamera.depthMask = true;
                ModelCamera.instance = vehicleModelCamera;
                for (n5 = 0; n5 < modelSlotRenderData.modelData.size(); n5 += 1) {
                    ModelInstanceRenderData modelInstanceRenderData = (ModelInstanceRenderData)modelSlotRenderData.modelData.get(n5);
                    ModelInstance modelInstance = modelInstanceRenderData.modelInstance;
                    float f5 = modelInstance.targetDepth;
                    float f6 = modelInstanceRenderData.tintR;
                    float f7 = modelInstanceRenderData.tintG;
                    float f8 = modelInstanceRenderData.tintB;
                    Texture texture = modelInstanceRenderData.tex;
                    try {
                        modelInstanceRenderData.RenderVehicle(modelSlotRenderData);
                        continue;
                    }
                    finally {
                        modelInstance.targetDepth = f5;
                        modelInstanceRenderData.tintR = f6;
                        modelInstanceRenderData.tintG = f7;
                        modelInstanceRenderData.tintB = f8;
                        modelInstanceRenderData.tex = texture;
                    }
                }
                n5 = 1;
                return n5 != 0;
            }
            n4 = 0;
            return n4 != 0;
        }
        finally {
            renderOG.wireframe.setValue(bl4);
            renderOG.lights.setValue(bl5);
            VehicleOutline.restore(core.modelViewMatrixStack, matrix4f);
            VehicleOutline.restore(core.projectionMatrixStack, matrix4f2);
            vehicleModelCamera.x = f;
            vehicleModelCamera.y = f2;
            vehicleModelCamera.z = f3;
            vehicleModelCamera.useAngle = f4;
            vehicleModelCamera.useWorldIso = bl;
            vehicleModelCamera.inVehicle = bl2;
            vehicleModelCamera.depthMask = bl3;
            ModelCamera.instance = modelCamera;
            spriteRenderer.setRenderingPlayerIndex(n2);
            Texture.lastTextureID = n3;
            SpriteRenderer.ringBuffer.restoreBoundTextures = true;
            SpriteRenderer.ringBuffer.restoreVbos = true;
            GLStateRenderThread.startFrame();
        }
    }
}

