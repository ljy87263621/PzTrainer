/*
 * Decompiled with CFR 0.152.
 */
package pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159;

final class RouteWorkspace<T> {
    public static final int ABI = 1;
    private final int capacity;
    private Object[] nodes;
    private Object[] keys;
    private int[] values;
    private int[] keySlots;
    private int[] parents;
    private int[] heap;
    private int[] heapPositions;
    private int[] discoveryOrder;
    private int[] chain;
    private double[] costs;
    private double[] priorities;
    private float[] route;
    private int size;
    private int heapSize;
    private int sequence;
    private boolean acquired;

    RouteWorkspace(int n) {
        if (n <= 0 || n > 0x20000000) {
            throw new IllegalArgumentException("invalid route capacity");
        }
        this.capacity = n;
    }

    boolean acquire(int n) {
        if (this.acquired) {
            return false;
        }
        this.route(n);
        this.acquired = true;
        return true;
    }

    float[] route(int n) {
        if (n < 0) {
            throw new IllegalArgumentException("invalid route size");
        }
        if (this.route == null || this.route.length < n) {
            int n2;
            int n3 = n2 = this.route == null ? 64 : this.route.length;
            while (n2 < n) {
                n2 = Math.max(n, Math.multiplyExact(n2, 2));
            }
            this.route = new float[n2];
        }
        return this.route;
    }

    void beginSearch() {
        int n;
        this.clearSearch();
        if (this.nodes != null) {
            return;
        }
        for (n = 1; n < this.capacity * 2; n <<= 1) {
        }
        Object[] objectArray = new Object[this.capacity];
        Object[] objectArray2 = new Object[n];
        int[] nArray = new int[n];
        int[] nArray2 = new int[this.capacity];
        int[] nArray3 = new int[this.capacity];
        int[] nArray4 = new int[this.capacity];
        int[] nArray5 = new int[this.capacity];
        int[] nArray6 = new int[this.capacity];
        int[] nArray7 = new int[this.capacity];
        double[] dArray = new double[this.capacity];
        double[] dArray2 = new double[this.capacity];
        this.nodes = objectArray;
        this.keys = objectArray2;
        this.values = nArray;
        this.keySlots = nArray2;
        this.parents = nArray3;
        this.heap = nArray4;
        this.heapPositions = nArray5;
        this.discoveryOrder = nArray6;
        this.chain = nArray7;
        this.costs = dArray;
        this.priorities = dArray2;
    }

    int offer(T t, double d, double d2, int n) {
        if (t == null || !Double.isFinite(d) || !Double.isFinite(d2)) {
            return -1;
        }
        int n2 = System.identityHashCode(t) & this.keys.length - 1;
        while (this.keys[n2] != null && this.keys[n2] != t) {
            n2 = n2 + 1 & this.keys.length - 1;
        }
        int n3 = this.values[n2] - 1;
        if (n3 >= 0) {
            if (d >= this.costs[n3]) {
                return -1;
            }
            this.costs[n3] = d;
            this.priorities[n3] = d2;
            this.parents[n3] = n;
            int n4 = this.heapPositions[n3] - 1;
            if (n4 < 0) {
                this.heap[this.heapSize] = n3;
                this.heapPositions[n3] = ++this.heapSize;
                this.siftUp(this.heapSize - 1);
            } else {
                this.siftUp(n4);
            }
            return n3;
        }
        if (this.size == this.capacity) {
            return -1;
        }
        n3 = this.size++;
        this.keys[n2] = t;
        this.values[n2] = n3 + 1;
        this.keySlots[n3] = n2;
        this.nodes[n3] = t;
        this.costs[n3] = d;
        this.priorities[n3] = d2;
        this.parents[n3] = n;
        ++this.sequence;
        this.heap[this.heapSize] = n3;
        this.heapPositions[n3] = ++this.heapSize;
        this.siftUp(this.heapSize - 1);
        return n3;
    }

    boolean isEmpty() {
        return this.heapSize == 0;
    }

    int removeFirst() {
        if (this.heapSize == 0) {
            return -1;
        }
        int n = this.heap[0];
        int n2 = this.heap[--this.heapSize];
        this.heapPositions[n] = 0;
        if (this.heapSize != 0) {
            this.heap[0] = n2;
            this.heapPositions[n2] = 1;
            this.siftDown(0);
        }
        return n;
    }

    T node(int n) {
        return (T)this.nodes[n];
    }

    double cost(int n) {
        return this.costs[n];
    }

    int parent(int n) {
        return this.parents[n];
    }

    int[] chain() {
        return this.chain;
    }

    int size() {
        return this.size;
    }

    void clearSearch() {
        if (this.nodes == null) {
            return;
        }
        for (int i = 0; i < this.size; ++i) {
            this.nodes[i] = null;
            int n = this.keySlots[i];
            this.keys[n] = null;
            this.values[n] = 0;
            this.heapPositions[i] = 0;
        }
        this.size = 0;
        this.heapSize = 0;
        this.sequence = 0;
    }

    void release() {
        this.clearSearch();
        this.acquired = false;
    }

    private boolean before(int n, int n2) {
        int n3 = Double.compare(this.priorities[n], this.priorities[n2]);
        return n3 < 0 || n3 == 0 && this.discoveryOrder[n] < this.discoveryOrder[n2];
    }

    private void siftUp(int n) {
        int n2;
        int n3;
        int n4 = this.heap[n];
        while (n != 0 && this.before(n4, n3 = this.heap[n2 = n - 1 >>> 1])) {
            this.heap[n] = n3;
            this.heapPositions[n3] = n + 1;
            n = n2;
        }
        this.heap[n] = n4;
        this.heapPositions[n4] = n + 1;
    }

    private void siftDown(int n) {
        int n2 = this.heap[n];
        int n3 = this.heapSize >>> 1;
        while (n < n3) {
            int n4 = n * 2 + 1;
            int n5 = this.heap[n4];
            int n6 = n4 + 1;
            if (n6 < this.heapSize && this.before(this.heap[n6], n5)) {
                n4 = n6;
                n5 = this.heap[n4];
            }
            if (!this.before(n5, n2)) break;
            this.heap[n] = n5;
            this.heapPositions[n5] = n + 1;
            n = n4;
        }
        this.heap[n] = n2;
        this.heapPositions[n2] = n + 1;
    }
}

