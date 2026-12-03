/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.characters.IsoPlayer
 *  zombie.core.raknet.UdpConnection
 *  zombie.iso.IsoCell
 *  zombie.iso.IsoWorld
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import zombie.characters.IsoPlayer;
import zombie.core.raknet.UdpConnection;
import zombie.iso.IsoCell;
import zombie.iso.IsoWorld;

record BuildActionRequest(long stamp, int kind, String label, String definition, String sourceMod, String[] sprites, int x, int y, int z, int orientation, IsoPlayer player, UdpConnection connection, IsoWorld world, IsoCell cell) {
    public static final int ABI = 4;

    boolean north() {
        return this.orientation % 2 != 0;
    }
}

