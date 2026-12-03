/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.luaj.compiler.LuaCompiler
 *  se.krka.kahlua.vm.KahluaTable
 *  se.krka.kahlua.vm.LuaClosure
 *  zombie.Lua.LuaManager
 *  zombie.characters.IsoPlayer
 *  zombie.core.raknet.UdpConnection
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoWorld
 *  zombie.iso.areas.SafeHouse
 *  zombie.network.GameClient
 *  zombie.network.PZNetKahluaNull
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.io.IOException;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionRequest;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildPrepared;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.SessionReadiness;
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
        BuildNative.reset();
        try {
            Object object;
            LuaClosure luaClosure = LuaCompiler.loadstring((String)SOURCE, (String)"PienZ native building", (KahluaTable)LuaManager.env);
            LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, (Object)luaClosure, new Object[0]);
            if (luaReturn.isSuccess() && (object = luaReturn.getFirst()) instanceof KahluaTable) {
                KahluaTable kahluaTable = (KahluaTable)object;
                environment = LuaManager.env;
                api = kahluaTable;
            }
        }
        catch (IOException iOException) {
            throw new IllegalStateException(iOException);
        }
        return api;
    }

    static Object call(String string, Object ... objectArray) {
        KahluaTable kahluaTable = BuildNative.api();
        if (kahluaTable == null) {
            return null;
        }
        LuaReturn luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, kahluaTable.rawget((Object)string), objectArray);
        if (!luaReturn.isSuccess()) {
            throw new IllegalStateException("Native build " + string + ": " + luaReturn.getErrorString());
        }
        return luaReturn.getFirst();
    }

    static KahluaTable item(int n, String string, int n2) {
        KahluaTable kahluaTable;
        IsoPlayer isoPlayer = IsoPlayer.getInstance();
        UdpConnection udpConnection = GameClient.connection;
        if (n != 10 || string == null || GameClient.instance == null || !GameClient.instance.serverMods.contains("BuildingCraft") || !SessionReadiness.ready(isoPlayer, udpConnection)) {
            cached = null;
            return null;
        }
        BuildNative.api();
        IsoCell isoCell = IsoWorld.instance.currentCell;
        if (cached != null && cachedPlayer == isoPlayer && cachedConnection == udpConnection && cachedCell == isoCell && cachedKind == n && cachedOrientation == n2 && string.equals(cachedDefinition)) {
            return cached;
        }
        Object object = BuildNative.call("item", n, string, n2);
        cached = object instanceof KahluaTable ? (kahluaTable = (KahluaTable)object) : null;
        cachedPlayer = isoPlayer;
        cachedConnection = udpConnection;
        cachedCell = isoCell;
        cachedKind = n;
        cachedDefinition = string;
        cachedOrientation = n2;
        return cached;
    }

    static BuildPrepared prepare(BuildActionRequest buildActionRequest) {
        Object object;
        KahluaTable kahluaTable;
        if (buildActionRequest.kind() != 10 || CatalogEpoch.stamp() != buildActionRequest.stamp()) {
            return null;
        }
        KahluaTable kahluaTable2 = BuildNative.item(buildActionRequest.kind(), buildActionRequest.definition(), buildActionRequest.orientation());
        if (kahluaTable2 == null || !Boolean.TRUE.equals(BuildNative.call("valid", kahluaTable2, buildActionRequest.x(), buildActionRequest.y(), buildActionRequest.z()))) {
            return null;
        }
        KahluaTable kahluaTable3 = BuildNative.packetCopy(kahluaTable2);
        if (kahluaTable3 == null) {
            return null;
        }
        Object object2 = BuildNative.call("parts", kahluaTable2, buildActionRequest.x(), buildActionRequest.y(), buildActionRequest.z());
        if (!(object2 instanceof KahluaTable) || (kahluaTable = (KahluaTable)object2).len() == 0 || kahluaTable.len() > 4096) {
            return null;
        }
        IsoCell isoCell = buildActionRequest.cell();
        IsoGridSquare[] isoGridSquareArray = new IsoGridSquare[kahluaTable.len()];
        String[] stringArray = new String[kahluaTable.len()];
        boolean bl = false;
        for (int i = 1; i <= kahluaTable.len(); ++i) {
            Object object3;
            Object object4;
            Object object5 = kahluaTable.rawget((Object)i);
            if (!(object5 instanceof KahluaTable)) {
                return null;
            }
            object = (KahluaTable)object5;
            object5 = new int[3];
            for (int j = 1; j <= 3; ++j) {
                object4 = object.rawget((Object)j);
                if (!(object4 instanceof Number) || !Double.isFinite(((Number)(object3 = (Number)object4)).doubleValue()) || ((Number)object3).doubleValue() != (double)((Number)object3).intValue()) {
                    return null;
                }
                object5[j - 1] = ((Number)object3).intValue();
            }
            if (object5[2] < -32 || object5[2] > 31 || Math.abs((long)object5[0]) > 0x1000000L || Math.abs((long)object5[1]) > 0x1000000L) {
                return null;
            }
            IsoGridSquare isoGridSquare = isoCell.getGridSquare((int)object5[0], (int)object5[1], (int)object5[2]);
            if (isoGridSquare == null || isoGridSquare.isVehicleIntersecting() || SafeHouse.isSafeHouse((IsoGridSquare)isoGridSquare, (String)buildActionRequest.player().getUsername(), (boolean)true) != null) {
                return null;
            }
            object4 = object.rawget((Object)4.0);
            if (!(object4 instanceof String)) {
                return null;
            }
            object3 = (String)object4;
            isoGridSquareArray[i - 1] = isoGridSquare;
            stringArray[i - 1] = object3;
            bl |= !((String)object3).isEmpty();
        }
        Object object6 = BuildNative.call("sprite", kahluaTable2);
        if (!bl || !(object6 instanceof String) || ((String)(object = (String)object6)).isEmpty()) {
            return null;
        }
        return new BuildPrepared(kahluaTable3, buildActionRequest.player(), buildActionRequest.connection(), isoGridSquareArray, stringArray, (String)object);
    }

    static KahluaTable packetCopy(KahluaTable kahluaTable) {
        Object object;
        LuaClosure luaClosure;
        Object object2;
        block9: {
            block8: {
                if (kahluaTable == null || kahluaTable.getMetatable() == null || !((object2 = kahluaTable.getMetatable().rawget((Object)"new")) instanceof LuaClosure)) break block8;
                luaClosure = (LuaClosure)object2;
                if (kahluaTable.rawget((Object)"tabindex") instanceof Number) break block9;
            }
            return null;
        }
        object2 = LuaManager.platform.newTable();
        object2.setMetatable(kahluaTable.getMetatable());
        boolean bl = false;
        for (int i = 1; i < luaClosure.prototype.numParams; ++i) {
            object = luaClosure.prototype.locvars[i];
            Object object3 = kahluaTable.rawget(object);
            if (object3 == null) {
                object3 = PZNetKahluaNull.instance;
            }
            if ("tabindex".equals(object)) {
                object3 = 0.0;
                bl = true;
            }
            object2.rawset(object, object3);
        }
        if (!bl) {
            return null;
        }
        object = kahluaTable.rawget((Object)"name");
        if (object instanceof String) {
            String string = (String)object;
            object2.rawset((Object)"name", (Object)string);
        }
        return object2;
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

