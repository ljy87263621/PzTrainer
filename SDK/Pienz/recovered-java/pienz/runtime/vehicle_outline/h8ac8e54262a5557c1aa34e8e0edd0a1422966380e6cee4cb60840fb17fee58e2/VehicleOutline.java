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
import zombie.debug.options.Model.RenderOG;
import zombie.vehicles.BaseVehicle;
import zombie.vehicles.VehicleModelCamera;

public final class VehicleOutline {
   public static final int ABI = 1;

   private static void restore(MatrixStack var0, Matrix4f var1) {
      while (var0.peek() != var1 && !var0.isEmpty()) {
         var0.pop();
      }
   }

   public static boolean renderMask(BaseVehicle var0, int var1) {
      if (var0 == null) {
         return false;
      }

      SpriteRenderer var2 = SpriteRenderer.instance;
      SpriteRenderState var3 = var2.getRenderingState();
      if (var1 >= 0 && var1 < var3.playerCamera.length) {
         VehicleModelCamera var4 = VehicleModelCamera.instance;
         Core var5 = Core.getInstance();
         Matrix4f var6 = var5.modelViewMatrixStack.peek();
         Matrix4f var7 = var5.projectionMatrixStack.peek();
         ModelCamera var8 = ModelCamera.instance;
         float var9 = var4.x;
         float var10 = var4.y;
         float var11 = var4.z;
         float var12 = var4.useAngle;
         boolean var13 = var4.useWorldIso;
         boolean var14 = var4.inVehicle;
         boolean var15 = var4.depthMask;
         RenderOG var16 = DebugOptions.instance.model.render;
         boolean var17 = var16.wireframe.getValue();
         boolean var18 = var16.lights.getValue();
         int var19 = var3.playerIndex;
         int var20 = Texture.lastTextureID;

         try {
            var16.wireframe.setValue(false);
            var16.lights.setValue(false);
            var2.setRenderingPlayerIndex(var1);
            Texture.lastTextureID = -1;

            for (int var21 = 0; var21 < var3.postRender.size(); var21++) {
               TextureDraw var22 = (TextureDraw)var3.postRender.get(var21);
               if (var22 != null
                  && var22.drawer instanceof ModelSlotRenderData var23
                  && var23.object == var0
                  && !var23.renderToTexture
                  && !var23.modelData.isEmpty()) {
                  var4.x = var23.x;
                  var4.y = var23.y;
                  var4.z = var23.z;
                  var4.useAngle = 0.0F;
                  var4.useWorldIso = true;
                  var4.inVehicle = false;
                  var4.depthMask = true;
                  ModelCamera.instance = var4;

                  for (int var40 = 0; var40 < var23.modelData.size(); var40++) {
                     ModelInstanceRenderData var25 = (ModelInstanceRenderData)var23.modelData.get(var40);
                     ModelInstance var26 = var25.modelInstance;
                     float var27 = var26.targetDepth;
                     float var28 = var25.tintR;
                     float var29 = var25.tintG;
                     float var30 = var25.tintB;
                     Texture var31 = var25.tex;

                     try {
                        var25.RenderVehicle(var23);
                     } finally {
                        var26.targetDepth = var27;
                        var25.tintR = var28;
                        var25.tintG = var29;
                        var25.tintB = var30;
                        var25.tex = var31;
                     }
                  }

                  return true;
               }
            }

            return false;
         } finally {
            var16.wireframe.setValue(var17);
            var16.lights.setValue(var18);
            restore(var5.modelViewMatrixStack, var6);
            restore(var5.projectionMatrixStack, var7);
            var4.x = var9;
            var4.y = var10;
            var4.z = var11;
            var4.useAngle = var12;
            var4.useWorldIso = var13;
            var4.inVehicle = var14;
            var4.depthMask = var15;
            ModelCamera.instance = var8;
            var2.setRenderingPlayerIndex(var19);
            Texture.lastTextureID = var20;
            SpriteRenderer.ringBuffer.restoreBoundTextures = true;
            SpriteRenderer.ringBuffer.restoreVbos = true;
            GLStateRenderThread.startFrame();
         }
      } else {
         return false;
      }
   }
}
