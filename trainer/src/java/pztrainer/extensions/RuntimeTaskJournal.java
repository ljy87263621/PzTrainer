package pztrainer.extensions;

import java.util.LinkedHashMap;

/** Main-thread writer, immutable publication for the JNI/render thread. */
final class RuntimeTaskJournal {
    private static final int LIMIT = 384;
    private final LinkedHashMap<String, String> rows = new LinkedHashMap<>();
    private volatile String snapshot = "";

    static String clean(String value) {
        if (value == null) return "";
        StringBuilder result = new StringBuilder();
        value.codePoints().limit(768).forEach(ch -> result.appendCodePoint(Character.isISOControl(ch) ? ' ' : ch));
        return result.toString();
    }

    void put(String kind, String id, String state, int progress, String detail) {
        String key = clean(kind) + '\t' + clean(id);
        rows.put(key, key + '\t' + clean(state) + '\t' + Math.clamp(progress, 0, 1000) + '\t' + clean(detail) + '\n');
        while (rows.size() > LIMIT) rows.remove(rows.keySet().iterator().next());
    }

    void publish() { snapshot = String.join("", rows.values()); }
    void removeKind(String kind) {
        String prefix = clean(kind) + '\t';
        rows.keySet().removeIf(key -> key.startsWith(prefix));
    }
    void cancelRunning(String reason) {
        rows.replaceAll((key, row) -> {
            String[] fields = row.split("\t", 5);
            if (fields[2].equals("running") || fields[2].equals("queued"))
                return key + "\tcanceled\t" + fields[3] + '\t' + clean(reason) + '\n';
            return row;
        });
    }
    void clear() { rows.clear(); snapshot = ""; }
    String snapshot() { return snapshot; }
}
