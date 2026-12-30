package pztrainer.extensions;

import java.util.ArrayDeque;
import java.util.IdentityHashMap;
import zombie.ui.UIElement;
import zombie.ui.UIManager;
import zombie.worldMap.UIWorldMap;

/** Only inspect open map widgets. Projection does not need the network player list. */
final class MapProjection {
    static String describe(float x, float y) {
        if (!Float.isFinite(x) || !Float.isFinite(y)) throw new IllegalArgumentException("地图坐标必须是有限值");
        var pending = new ArrayDeque<UIElement>();
        for (var root : UIManager.getUI()) if (root instanceof UIElement element) pending.add(element);
        var seen = new IdentityHashMap<UIElement, Boolean>();
        int count = 0;
        var details = new StringBuilder();
        while (!pending.isEmpty() && seen.size() < 4096 && count < 8) {
            UIElement element = pending.removeFirst();
            if (seen.put(element, Boolean.TRUE) != null || !Boolean.TRUE.equals(element.isVisible())) continue;
            var children = element.getControls();
            if (children != null)
                for (var child : children) if (child != null) pending.addLast(child);
            if (!(element instanceof UIWorldMap map) || map.getWidth() <= 0 || map.getHeight() <= 0) continue;
            var api = map.getAPIv1();
            if (api == null) continue;
            float u = api.worldToUIX(x, y), v = api.worldToUIY(x, y);
            if (!Float.isFinite(u) || !Float.isFinite(v)) continue;
            if (count++ < 4) {
                details.append("  [").append(Math.round(map.getAbsoluteX())).append(",")
                    .append(Math.round(map.getAbsoluteY())).append(" ").append(Math.round(map.getWidth()))
                    .append("×").append(Math.round(map.getHeight())).append("] 投影=")
                    .append(Math.round(u)).append(",").append(Math.round(v))
                    .append(" 滚动=").append(Math.round(map.getXScroll())).append(",").append(Math.round(map.getYScroll()));
            }
        }
        return count == 0 ? "请先打开游戏地图" : "可见地图=" + count + details;
    }
}
