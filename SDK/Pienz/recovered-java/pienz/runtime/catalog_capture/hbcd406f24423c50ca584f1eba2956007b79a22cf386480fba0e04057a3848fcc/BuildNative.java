package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.io.IOException;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.luaj.compiler.LuaCompiler;
import se.krka.kahlua.vm.KahluaTable;
import se.krka.kahlua.vm.LuaClosure;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.iso.areas.SafeHouse;
import zombie.network.GameClient;
import zombie.network.PZNetKahluaNull;

final class BuildNative {
   public static final int ABI = 3;
   private static KahluaTable environment;
   private static KahluaTable api;
   private static KahluaTable cached;
   private static IsoPlayer cachedPlayer;
   private static UdpConnection cachedConnection;
   private static IsoCell cachedCell;
   private static int cachedKind;
   private static int cachedOrientation;
   private static String cachedDefinition;
   private static final String SOURCE = "local api = {}\nlocal ordinals = {\"Second\", \"Third\", \"Fourth\", \"Fifth\", \"Sixth\"}\nfunction api.item(kind, definition, orientation)\n    local player = getSpecificPlayer(0)\n    if kind ~= 10 or not player or player:getVehicle() or getCell():getDrag(0) then return nil end\n    local f,c,i = string.match(definition, \"^(%d+):(%d+):(%d+)$\")\n    f,c,i = tonumber(f),tonumber(c),tonumber(i)\n    local family = Building_Data and Building_Data.BuildingList and Building_Data.BuildingList[f]\n    local category = family and family.subBuildData[c]\n    local entry = category and category.ItemDate[i]\n    local data = entry and (entry.IsDefault and entry.Default or entry)\n    local sprites = entry and (entry.Sprite or data.Sprite)\n    if not data or not data.Func or not sprites then return nil end\n    local arguments = {}\n    for n=1,16 do arguments[\"sprite\"..n] = sprites[n] or sprites[1] end\n    local ok, failure = pcall(data.Func, f,c,i,arguments,0,3)\n    local item = getCell():getDrag(0)\n    if item then getCell():setDrag(nil,0) end\n    if not ok then error(failure) end\n    if not item or not item.isBetterBuilding then return nil end\n    item.character = player\n    item.haveMaterial = function() return true end\n    if item.northStartSprite then item.northSprite=item.northStartSprite end\n    item.nSprite = orientation + 1\n    item.north = orientation % 2 == 1\n    local sprite = item:getSprite()\n    for n=1,4 do\n        if sprite and sprite ~= \"\" then break end\n        item.nSprite = item.nSprite % 4 + 1\n        sprite = item:getSprite()\n    end\n    return sprite and sprite ~= \"\" and item or nil\nend\nfunction api.parts(item,x,y,z)\n    local result = {}\n    local function add(px,py,pz,sprite)\n        if not px or not py or not pz or pz < -32 or pz > 31 or math.abs(px) > 16777216 or math.abs(py) > 16777216\n            or math.floor(px)~=px or math.floor(py)~=py or math.floor(pz)~=pz then error(\"Invalid native build footprint\") end\n        for _,part in ipairs(result) do if part[1]==px and part[2]==py and part[3]==pz then return end end\n        table.insert(result,{px,py,pz,sprite or \"\"})\n    end\n    add(x,y,z,item:getSprite())\n    for _,ordinal in ipairs(ordinals) do\n        local pos, sprite = item[\"get\"..ordinal..\"SquarePos\"], item[\"get\"..ordinal..\"Sprite\"]\n        if pos then\n            local px,py,pz = pos(item,x,y,z,item.north)\n            add(px,py,pz or z,sprite and sprite(item,item.north))\n        end\n    end\n    local square = getCell():getGridSquare(x,y,z)\n    for n=2,4 do\n        local pos = item[\"getSquare\"..n..\"Pos\"]\n        if pos and square then\n            local px,py,pz = pos(item,square,item.north)\n            add(px,py,pz or z,item[item.north and \"northSprite\"..n or \"sprite\"..n])\n        end\n    end\n    if item.getTopSquarePos then\n        local px,py,pz = item:getTopSquarePos(x,y,z)\n        if item.buildTopFloor then add(px,py,pz,\"carpentry_02_57\") end\n    end\n    if item.getSquareOffset and item.getSpriteForPart then\n        for n=1,item.gridCount do\n            local px,py = item:getSquareOffset(x,y,n,item.north)\n            if n==1 then result[1][4]=item:getSpriteForPart(n,item.north)\n            else add(px,py,z,item:getSpriteForPart(n,item.north)) end\n        end\n    end\n    if item.columnSprite then\n        result[1][4] = item.columnSprite\n        add(x,y,z+1,item:getSprite())\n    end\n    return result\nend\nfunction api.valid(item,x,y,z)\n    local square = getCell():getGridSquare(x,y,z)\n    if getCell():getDrag(0) then return false end\n    return square and item:isValid(square,item.north) or false\nend\nfunction api.sprite(item)\n    return item:getSprite()\nend\nfunction api.render(item,x,y,z)\n    local square = getCell():getGridSquare(x,y,z)\n    if square then item:render(x,y,z,square) end\nend\nreturn api\n";

   private BuildNative() {
   }

   private static KahluaTable api() {
      if (LuaManager.env == null || LuaManager.thread == null || LuaManager.caller == null || LuaManager.thread.debugOwnerThread != Thread.currentThread()) {
         return null;
      }

      if (environment == LuaManager.env && api != null) {
         return api;
      }

      reset();

      try {
         LuaClosure var0 = LuaCompiler.loadstring(
            "local api = {}\nlocal ordinals = {\"Second\", \"Third\", \"Fourth\", \"Fifth\", \"Sixth\"}\nfunction api.item(kind, definition, orientation)\n    local player = getSpecificPlayer(0)\n    if kind ~= 10 or not player or player:getVehicle() or getCell():getDrag(0) then return nil end\n    local f,c,i = string.match(definition, \"^(%d+):(%d+):(%d+)$\")\n    f,c,i = tonumber(f),tonumber(c),tonumber(i)\n    local family = Building_Data and Building_Data.BuildingList and Building_Data.BuildingList[f]\n    local category = family and family.subBuildData[c]\n    local entry = category and category.ItemDate[i]\n    local data = entry and (entry.IsDefault and entry.Default or entry)\n    local sprites = entry and (entry.Sprite or data.Sprite)\n    if not data or not data.Func or not sprites then return nil end\n    local arguments = {}\n    for n=1,16 do arguments[\"sprite\"..n] = sprites[n] or sprites[1] end\n    local ok, failure = pcall(data.Func, f,c,i,arguments,0,3)\n    local item = getCell():getDrag(0)\n    if item then getCell():setDrag(nil,0) end\n    if not ok then error(failure) end\n    if not item or not item.isBetterBuilding then return nil end\n    item.character = player\n    item.haveMaterial = function() return true end\n    if item.northStartSprite then item.northSprite=item.northStartSprite end\n    item.nSprite = orientation + 1\n    item.north = orientation % 2 == 1\n    local sprite = item:getSprite()\n    for n=1,4 do\n        if sprite and sprite ~= \"\" then break end\n        item.nSprite = item.nSprite % 4 + 1\n        sprite = item:getSprite()\n    end\n    return sprite and sprite ~= \"\" and item or nil\nend\nfunction api.parts(item,x,y,z)\n    local result = {}\n    local function add(px,py,pz,sprite)\n        if not px or not py or not pz or pz < -32 or pz > 31 or math.abs(px) > 16777216 or math.abs(py) > 16777216\n            or math.floor(px)~=px or math.floor(py)~=py or math.floor(pz)~=pz then error(\"Invalid native build footprint\") end\n        for _,part in ipairs(result) do if part[1]==px and part[2]==py and part[3]==pz then return end end\n        table.insert(result,{px,py,pz,sprite or \"\"})\n    end\n    add(x,y,z,item:getSprite())\n    for _,ordinal in ipairs(ordinals) do\n        local pos, sprite = item[\"get\"..ordinal..\"SquarePos\"], item[\"get\"..ordinal..\"Sprite\"]\n        if pos then\n            local px,py,pz = pos(item,x,y,z,item.north)\n            add(px,py,pz or z,sprite and sprite(item,item.north))\n        end\n    end\n    local square = getCell():getGridSquare(x,y,z)\n    for n=2,4 do\n        local pos = item[\"getSquare\"..n..\"Pos\"]\n        if pos and square then\n            local px,py,pz = pos(item,square,item.north)\n            add(px,py,pz or z,item[item.north and \"northSprite\"..n or \"sprite\"..n])\n        end\n    end\n    if item.getTopSquarePos then\n        local px,py,pz = item:getTopSquarePos(x,y,z)\n        if item.buildTopFloor then add(px,py,pz,\"carpentry_02_57\") end\n    end\n    if item.getSquareOffset and item.getSpriteForPart then\n        for n=1,item.gridCount do\n            local px,py = item:getSquareOffset(x,y,n,item.north)\n            if n==1 then result[1][4]=item:getSpriteForPart(n,item.north)\n            else add(px,py,z,item:getSpriteForPart(n,item.north)) end\n        end\n    end\n    if item.columnSprite then\n        result[1][4] = item.columnSprite\n        add(x,y,z+1,item:getSprite())\n    end\n    return result\nend\nfunction api.valid(item,x,y,z)\n    local square = getCell():getGridSquare(x,y,z)\n    if getCell():getDrag(0) then return false end\n    return square and item:isValid(square,item.north) or false\nend\nfunction api.sprite(item)\n    return item:getSprite()\nend\nfunction api.render(item,x,y,z)\n    local square = getCell():getGridSquare(x,y,z)\n    if square then item:render(x,y,z,square) end\nend\nreturn api\n",
            "PienZ native building",
            LuaManager.env
         );
         LuaReturn var1 = LuaManager.caller.protectedCall(LuaManager.thread, var0, new Object[0]);
         if (var1.isSuccess() && var1.getFirst() instanceof KahluaTable var2) {
            environment = LuaManager.env;
            api = var2;
         }
      } catch (IOException var4) {
         throw new IllegalStateException(var4);
      }

      return api;
   }

   static Object call(String var0, Object... var1) {
      KahluaTable var2 = api();
      if (var2 == null) {
         return null;
      } else {
         LuaReturn var3 = LuaManager.caller.protectedCall(LuaManager.thread, var2.rawget(var0), var1);
         if (!var3.isSuccess()) {
            throw new IllegalStateException("Native build " + var0 + ": " + var3.getErrorString());
         } else {
            return var3.getFirst();
         }
      }
   }

   static KahluaTable item(int var0, String var1, int var2) {
      IsoPlayer var3 = IsoPlayer.getInstance();
      UdpConnection var4 = GameClient.connection;
      if (var0 == 10
         && var1 != null
         && GameClient.instance != null
         && GameClient.instance.serverMods.contains("BuildingCraft")
         && SessionReadiness.ready(var3, var4)) {
         api();
         IsoCell var5 = IsoWorld.instance.currentCell;
         if (cached != null
            && cachedPlayer == var3
            && cachedConnection == var4
            && cachedCell == var5
            && cachedKind == var0
            && cachedOrientation == var2
            && var1.equals(cachedDefinition)) {
            return cached;
         }

         cached = call("item", (double)var0, var1, (double)var2) instanceof KahluaTable var7 ? var7 : null;
         cachedPlayer = var3;
         cachedConnection = var4;
         cachedCell = var5;
         cachedKind = var0;
         cachedDefinition = var1;
         cachedOrientation = var2;
         return cached;
      } else {
         cached = null;
         return null;
      }
   }

   static BuildPrepared prepare(BuildActionRequest var0) {
      if (var0.kind() == 10 && CatalogEpoch.stamp() == var0.stamp()) {
         KahluaTable var1 = item(var0.kind(), var0.definition(), var0.orientation());
         if (var1 != null && Boolean.TRUE.equals(call("valid", var1, (double)var0.x(), (double)var0.y(), (double)var0.z()))) {
            KahluaTable var2 = packetCopy(var1);
            if (var2 == null) {
               return null;
            }

            if (call("parts", var1, (double)var0.x(), (double)var0.y(), (double)var0.z()) instanceof KahluaTable var4 && var4.len() != 0 && var4.len() <= 4096) {
               IsoCell var5 = var0.cell();
               IsoGridSquare[] var6 = new IsoGridSquare[var4.len()];
               String[] var7 = new String[var4.len()];
               boolean var8 = false;
               int var9 = 1;

               while (var9 <= var4.len()) {
                  if (!(var4.rawget((double)var9) instanceof KahluaTable var10)) {
                     return null;
                  }

                  int[] var17 = new int[3];

                  for (int var12 = 1; var12 <= 3; var12++) {
                     if (!(var10.rawget((double)var12) instanceof Number var14)
                        || !Double.isFinite(var14.doubleValue())
                        || var14.doubleValue() != var14.intValue()) {
                        return null;
                     }

                     var17[var12 - 1] = var14.intValue();
                  }

                  if (var17[2] >= -32 && var17[2] <= 31 && Math.abs((long)var17[0]) <= 16777216L && Math.abs((long)var17[1]) <= 16777216L) {
                     IsoGridSquare var18 = var5.getGridSquare(var17[0], var17[1], var17[2]);
                     if (var18 != null && !var18.isVehicleIntersecting() && SafeHouse.isSafeHouse(var18, var0.player().getUsername(), true) == null) {
                        if (!(var10.rawget(4.0) instanceof String var20)) {
                           return null;
                        }

                        var6[var9 - 1] = var18;
                        var7[var9 - 1] = var20;
                        var8 |= !var20.isEmpty();
                        var9++;
                        continue;
                     }

                     return null;
                  }

                  return null;
               }

               return var8 && call("sprite", var1) instanceof String var16 && !var16.isEmpty()
                  ? new BuildPrepared(var2, var0.player(), var0.connection(), var6, var7, var16)
                  : null;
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

   static KahluaTable packetCopy(KahluaTable var0) {
      if (var0 != null
         && var0.getMetatable() != null
         && var0.getMetatable().rawget("new") instanceof LuaClosure var1
         && var0.rawget("tabindex") instanceof Number) {
         KahluaTable var7 = LuaManager.platform.newTable();
         var7.setMetatable(var0.getMetatable());
         boolean var3 = false;

         for (int var4 = 1; var4 < var1.prototype.numParams; var4++) {
            String var5 = var1.prototype.locvars[var4];
            Object var6 = var0.rawget(var5);
            if (var6 == null) {
               var6 = PZNetKahluaNull.instance;
            }

            if ("tabindex".equals(var5)) {
               var6 = 0.0;
               var3 = true;
            }

            var7.rawset(var5, var6);
         }

         if (!var3) {
            return null;
         }

         if (var0.rawget("name") instanceof String var8) {
            var7.rawset("name", var8);
         }

         return var7;
      } else {
         return null;
      }
   }

   static void reset() {
      environment = null;
      api = null;
      cached = null;
      cachedDefinition = null;
      cachedPlayer = null;
      cachedConnection = null;
      cachedCell = null;
   }
}
