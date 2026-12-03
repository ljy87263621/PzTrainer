/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.ui.UIElement
 */
package pienz.runtime.world_map_geometry.hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f;

import java.util.ArrayList;
import zombie.ui.UIElement;

final class MapGeometryNode {
    public static final int ABI = 1;
    final float[] bounds = new float[4];
    final ArrayList<UIElement> children = new ArrayList();
    UIElement parent;
    boolean boundsRead;
    boolean visible;
    boolean childrenRead;
    boolean childrenValid;
    boolean parentRead;
    boolean parentValid;

    MapGeometryNode() {
    }

    void clear() {
        this.children.clear();
        this.parent = null;
        this.parentValid = false;
        this.parentRead = false;
        this.childrenValid = false;
        this.childrenRead = false;
        this.visible = false;
        this.boundsRead = false;
    }
}

