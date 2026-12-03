package pztrainer.extensions;

/** Conservative observation age: repeated reads are not network updates. */
final class ObservationAge {
    private Object identity;
    private float x, y;
    private long observedAt;
    private boolean initialized;
    long observe(Object subject, float nextX, float nextY, long nowMs) {
        if (!initialized || subject != identity || nextX != x || nextY != y || nowMs < observedAt) {
            identity = subject; x = nextX; y = nextY; observedAt = nowMs;
            initialized = true;
        }
        return Math.max(0, nowMs - observedAt);
    }
    static String field(String value) {
        if (value == null) return "";
        StringBuilder out = new StringBuilder();
        for (int i = 0; i < value.length() && i < 256; i++) {
            char c = value.charAt(i);
            out.append(Character.isISOControl(c) ? ' ' : c);
        }
        return out.toString();
    }
}
