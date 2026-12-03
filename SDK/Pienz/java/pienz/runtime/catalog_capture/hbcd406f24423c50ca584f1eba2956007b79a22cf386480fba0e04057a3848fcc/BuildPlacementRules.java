/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.integration.LuaReturn
 *  se.krka.kahlua.vm.JavaFunction
 *  se.krka.kahlua.vm.KahluaTable
 *  zombie.Lua.LuaManager
 *  zombie.characters.IsoPlayer
 *  zombie.core.textures.Texture
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoDirections
 *  zombie.iso.IsoGridSquare
 *  zombie.iso.IsoWorld
 *  zombie.iso.areas.SafeHouse
 *  zombie.iso.sprite.IsoSprite
 *  zombie.iso.sprite.IsoSpriteManager
 *  zombie.network.GameClient
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildPrepared;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildTileCatalog;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.SessionReadiness;
import se.krka.kahlua.integration.LuaReturn;
import se.krka.kahlua.vm.JavaFunction;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.characters.IsoPlayer;
import zombie.core.textures.Texture;
import zombie.iso.IsoCell;
import zombie.iso.IsoDirections;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.iso.areas.SafeHouse;
import zombie.iso.sprite.IsoSprite;
import zombie.iso.sprite.IsoSpriteManager;
import zombie.network.GameClient;

final class BuildPlacementRules {
    public static final int ABI = 3;
    static final JavaFunction FREE_MATERIALS = (luaCallFrame, n) -> {
        luaCallFrame.push((Object)Boolean.TRUE);
        return 1;
    };

    private BuildPlacementRules() {
    }

    static BuildPrepared prepare(long l, int n, String string, String string2, String[] isoCell, int n2, int n3, int n4, boolean bl) {
        int n5;
        int n6;
        Object object;
        Object[] objectArray;
        String string3;
        LuaReturn luaReturn;
        Object object2;
        int n7;
        if (l == 0L || CatalogEpoch.stamp() != l || LuaManager.env == null || LuaManager.thread == null || LuaManager.thread.debugOwnerThread != Thread.currentThread() || n4 < -32 || n4 > 31 || IsoWorld.instance == null || IsoWorld.instance.currentCell == null || isoCell == null || !BuildTileCatalog.matchesSource(string2, (String[])isoCell)) {
            return null;
        }
        IsoPlayer isoPlayer = IsoPlayer.getInstance();
        if (!SessionReadiness.ready(isoPlayer, GameClient.connection)) {
            return null;
        }
        int n8 = switch (n) {
            case 6 -> 2;
            case 8 -> 3;
            case 9 -> 4;
            case 1, 2, 3, 4, 5, 7 -> 1;
            default -> 0;
        };
        switch (n) {
            case 1: 
            case 2: 
            case 3: 
            case 5: 
            case 7: {
                int n9 = 2;
                break;
            }
            case 4: 
            case 6: {
                int n9 = 4;
                break;
            }
            case 8: 
            case 9: {
                int n9 = 8;
                break;
            }
            default: {
                int n9 = n7 = 0;
            }
        }
        if (n8 == 0 || ((String[])isoCell).length != n7) {
            return null;
        }
        for (String string4 : isoCell) {
            Texture texture;
            if (string4 == null || string4.isEmpty()) {
                return null;
            }
            object2 = (IsoSprite)IsoSpriteManager.instance.namedMap.get(string4);
            Texture texture2 = texture = object2 == null ? null : object2.getTextureForCurrentFrame(IsoDirections.N);
            if (texture != null && !texture.isDestroyed() && texture.isValid() && texture.isReady() && texture.getID() > 0) continue;
            return null;
        }
        IsoCell isoCell2 = IsoWorld.instance.currentCell;
        IsoGridSquare[] isoGridSquareArray = new IsoGridSquare[n8];
        for (int i = 0; i < n8; ++i) {
            long l2 = (long)n2 + (long)(i == 0 ? 0 : (n == 9 ? (bl ? i : 0) : (bl ? 0 : -i)));
            long l3 = (long)n3 + (long)(i == 0 ? 0 : (n == 9 ? (bl ? 0 : -i) : (bl ? -i : 0)));
            if (l2 < Integer.MIN_VALUE || l2 > Integer.MAX_VALUE || l3 < Integer.MIN_VALUE || l3 > Integer.MAX_VALUE) {
                return null;
            }
            luaReturn = isoCell2.getGridSquare((int)l2, (int)l3, n4);
            if (luaReturn == null || luaReturn.isVehicleIntersecting() || SafeHouse.isSafeHouse((IsoGridSquare)luaReturn, (String)isoPlayer.getUsername(), (boolean)true) != null) {
                return null;
            }
            isoGridSquareArray[i] = luaReturn;
        }
        switch (n) {
            case 1: {
                String string5 = "ISWoodenFloor";
                break;
            }
            case 2: {
                String string5 = "ISWoodenWall";
                break;
            }
            case 3: {
                String string5 = "ISWoodenDoorFrame";
                break;
            }
            case 4: {
                String string5 = "ISWoodenDoor";
                break;
            }
            case 5: {
                String string5 = "ISSimpleFurniture";
                break;
            }
            case 6: {
                String string5 = "ISDoubleTileFurniture";
                break;
            }
            case 7: {
                String string5 = "ISWoodenContainer";
                break;
            }
            case 8: {
                String string5 = "ISWoodenStairs";
                break;
            }
            case 9: {
                String string5 = "ISDoubleDoor";
                break;
            }
            default: {
                String string5 = string3 = null;
            }
        }
        if (string3 == null) {
            return null;
        }
        Object object3 = LuaManager.get((Object)string3);
        object2 = LuaManager.getFunctionObject((String)(string3 + ".new"));
        Object object4 = LuaManager.getFunctionObject((String)(string3 + ".isValid"));
        if (!(object3 instanceof KahluaTable) || object2 == null || object4 == null) {
            return null;
        }
        switch (n) {
            case 1: 
            case 7: {
                Object[] objectArray2 = new Object[3];
                objectArray2[0] = object3;
                objectArray2[1] = isoCell[0];
                Object[] objectArray3 = objectArray2;
                objectArray2[2] = isoCell[1];
                break;
            }
            case 2: 
            case 3: {
                Object[] objectArray4 = new Object[4];
                objectArray4[0] = object3;
                objectArray4[1] = isoCell[0];
                objectArray4[2] = isoCell[1];
                Object[] objectArray3 = objectArray4;
                objectArray4[3] = null;
                break;
            }
            case 4: {
                Object[] objectArray5 = new Object[5];
                objectArray5[0] = object3;
                objectArray5[1] = isoCell[0];
                objectArray5[2] = isoCell[1];
                objectArray5[3] = isoCell[2];
                Object[] objectArray3 = objectArray5;
                objectArray5[4] = isoCell[3];
                break;
            }
            case 5: {
                Object[] objectArray6 = new Object[4];
                objectArray6[0] = object3;
                objectArray6[1] = string;
                objectArray6[2] = isoCell[0];
                Object[] objectArray3 = objectArray6;
                objectArray6[3] = isoCell[1];
                break;
            }
            case 6: {
                Object[] objectArray7 = new Object[6];
                objectArray7[0] = object3;
                objectArray7[1] = string;
                objectArray7[2] = isoCell[0];
                objectArray7[3] = isoCell[1];
                objectArray7[4] = isoCell[2];
                Object[] objectArray3 = objectArray7;
                objectArray7[5] = isoCell[3];
                break;
            }
            case 8: {
                Object[] objectArray8 = new Object[9];
                objectArray8[0] = object3;
                objectArray8[1] = isoCell[0];
                objectArray8[2] = isoCell[1];
                objectArray8[3] = isoCell[2];
                objectArray8[4] = isoCell[3];
                objectArray8[5] = isoCell[4];
                objectArray8[6] = isoCell[5];
                objectArray8[7] = isoCell[6];
                Object[] objectArray3 = objectArray8;
                objectArray8[8] = isoCell[7];
                break;
            }
            case 9: {
                Object[] objectArray3 = BuildPlacementRules.doubleDoorArguments(object3, (String[])isoCell);
                break;
            }
            default: {
                Object[] objectArray3 = objectArray = null;
            }
        }
        if (objectArray == null) {
            return null;
        }
        luaReturn = LuaManager.caller.protectedCall(LuaManager.thread, object2, objectArray);
        if (!luaReturn.isSuccess() || !((object = luaReturn.getFirst()) instanceof KahluaTable)) {
            return null;
        }
        KahluaTable kahluaTable = (KahluaTable)object;
        kahluaTable.rawset((Object)"player", (Object)0.0);
        kahluaTable.rawset((Object)"character", (Object)isoPlayer);
        kahluaTable.rawset((Object)"nSprite", (Object)(bl ? 2.0 : 1.0));
        kahluaTable.rawset((Object)"north", (Object)bl);
        if (n == 9) {
            kahluaTable.rawset((Object)"name", (Object)string);
        }
        kahluaTable.rawset((Object)"haveMaterial", (Object)FREE_MATERIALS);
        if (!LuaManager.caller.protectedCallBoolean(LuaManager.thread, object4, (Object)kahluaTable, (Object)isoGridSquareArray[0]).booleanValue()) {
            return null;
        }
        if (bl && n != 1) {
            switch (n) {
                case 8: {
                    n6 = 3;
                    break;
                }
                case 9: {
                    n6 = 4;
                    break;
                }
                case 6: {
                    n6 = 2;
                    break;
                }
                default: {
                    n6 = 1;
                    break;
                }
            }
        } else {
            n6 = 0;
        }
        object = isoCell[n6];
        String[] stringArray = new String[n8];
        if (bl) {
            switch (n) {
                case 8: {
                    n5 = 3;
                    break;
                }
                case 9: {
                    n5 = 4;
                    break;
                }
                case 6: {
                    n5 = 2;
                    break;
                }
                case 1: {
                    n5 = 0;
                    break;
                }
                default: {
                    n5 = 1;
                    break;
                }
            }
        } else {
            n5 = 0;
        }
        int n10 = n5;
        System.arraycopy(isoCell, n10, stringArray, 0, n8);
        return new BuildPrepared(kahluaTable, isoPlayer, GameClient.connection, isoGridSquareArray, stringArray, (String)object);
    }

    private static Object[] doubleDoorArguments(Object object, String[] stringArray) {
        String string = stringArray[0];
        int n = string.lastIndexOf(95) + 1;
        if (n <= 0 || n >= string.length()) {
            return null;
        }
        try {
            int n2 = Integer.parseInt(string.substring(n));
            int[] nArray = new int[]{0, 1, -8, -7, -6, -5, 2, 3};
            String string2 = string.substring(0, n);
            for (int i = 0; i < nArray.length; ++i) {
                if (stringArray[i].equals(string2 + (n2 + nArray[i]))) continue;
                return null;
            }
            return new Object[]{object, string2, (double)n2};
        }
        catch (NumberFormatException numberFormatException) {
            return null;
        }
    }
}

