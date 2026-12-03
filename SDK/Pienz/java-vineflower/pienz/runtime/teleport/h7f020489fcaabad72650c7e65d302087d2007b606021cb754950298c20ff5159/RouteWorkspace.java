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

   RouteWorkspace(int var1) {
      if (var1 > 0 && var1 <= 536870912) {
         this.capacity = var1;
      } else {
         throw new IllegalArgumentException("invalid route capacity");
      }
   }

   boolean acquire(int var1) {
      if (this.acquired) {
         return false;
      }

      this.route(var1);
      this.acquired = true;
      return true;
   }

   float[] route(int var1) {
      if (var1 < 0) {
         throw new IllegalArgumentException("invalid route size");
      }

      if (this.route == null || this.route.length < var1) {
         int var2 = this.route == null ? 64 : this.route.length;

         while (var2 < var1) {
            var2 = Math.max(var1, Math.multiplyExact(var2, 2));
         }

         this.route = new float[var2];
      }

      return this.route;
   }

   void beginSearch() {
      this.clearSearch();
      if (this.nodes == null) {
         byte var1 = 1;

         while (var1 < this.capacity * 2) {
            var1 <<= 1;
         }

         Object[] var2 = new Object[this.capacity];
         Object[] var3 = new Object[var1];
         int[] var4 = new int[var1];
         int[] var5 = new int[this.capacity];
         int[] var6 = new int[this.capacity];
         int[] var7 = new int[this.capacity];
         int[] var8 = new int[this.capacity];
         int[] var9 = new int[this.capacity];
         int[] var10 = new int[this.capacity];
         double[] var11 = new double[this.capacity];
         double[] var12 = new double[this.capacity];
         this.nodes = var2;
         this.keys = var3;
         this.values = var4;
         this.keySlots = var5;
         this.parents = var6;
         this.heap = var7;
         this.heapPositions = var8;
         this.discoveryOrder = var9;
         this.chain = var10;
         this.costs = var11;
         this.priorities = var12;
      }
   }

   int offer(T var1, double var2, double var4, int var6) {
      if (var1 != null && Double.isFinite(var2) && Double.isFinite(var4)) {
         int var7 = System.identityHashCode(var1) & this.keys.length - 1;

         while (this.keys[var7] != null && this.keys[var7] != var1) {
            var7 = var7 + 1 & this.keys.length - 1;
         }

         int var8 = this.values[var7] - 1;
         if (var8 >= 0) {
            if (var2 >= this.costs[var8]) {
               return -1;
            }

            this.costs[var8] = var2;
            this.priorities[var8] = var4;
            this.parents[var8] = var6;
            int var9 = this.heapPositions[var8] - 1;
            if (var9 < 0) {
               this.heap[this.heapSize] = var8;
               this.heapPositions[var8] = ++this.heapSize;
               this.siftUp(this.heapSize - 1);
            } else {
               this.siftUp(var9);
            }

            return var8;
         } else {
            if (this.size == this.capacity) {
               return -1;
            }

            var8 = this.size++;
            this.keys[var7] = var1;
            this.values[var7] = var8 + 1;
            this.keySlots[var8] = var7;
            this.nodes[var8] = var1;
            this.costs[var8] = var2;
            this.priorities[var8] = var4;
            this.parents[var8] = var6;
            this.discoveryOrder[var8] = this.sequence++;
            this.heap[this.heapSize] = var8;
            this.heapPositions[var8] = ++this.heapSize;
            this.siftUp(this.heapSize - 1);
            return var8;
         }
      } else {
         return -1;
      }
   }

   boolean isEmpty() {
      return this.heapSize == 0;
   }

   int removeFirst() {
      if (this.heapSize == 0) {
         return -1;
      }

      int var1 = this.heap[0];
      int var2 = this.heap[--this.heapSize];
      this.heapPositions[var1] = 0;
      if (this.heapSize != 0) {
         this.heap[0] = var2;
         this.heapPositions[var2] = 1;
         this.siftDown(0);
      }

      return var1;
   }

   T node(int var1) {
      return (T)this.nodes[var1];
   }

   double cost(int var1) {
      return this.costs[var1];
   }

   int parent(int var1) {
      return this.parents[var1];
   }

   int[] chain() {
      return this.chain;
   }

   int size() {
      return this.size;
   }

   void clearSearch() {
      if (this.nodes != null) {
         for (int var1 = 0; var1 < this.size; var1++) {
            this.nodes[var1] = null;
            int var2 = this.keySlots[var1];
            this.keys[var2] = null;
            this.values[var2] = 0;
            this.heapPositions[var1] = 0;
         }

         this.size = 0;
         this.heapSize = 0;
         this.sequence = 0;
      }
   }

   void release() {
      this.clearSearch();
      this.acquired = false;
   }

   private boolean before(int var1, int var2) {
      int var3 = Double.compare(this.priorities[var1], this.priorities[var2]);
      return var3 < 0 || var3 == 0 && this.discoveryOrder[var1] < this.discoveryOrder[var2];
   }

   private void siftUp(int var1) {
      int var2 = this.heap[var1];

      while (var1 != 0) {
         int var3 = var1 - 1 >>> 1;
         int var4 = this.heap[var3];
         if (!this.before(var2, var4)) {
            break;
         }

         this.heap[var1] = var4;
         this.heapPositions[var4] = var1 + 1;
         var1 = var3;
      }

      this.heap[var1] = var2;
      this.heapPositions[var2] = var1 + 1;
   }

   private void siftDown(int var1) {
      int var2 = this.heap[var1];
      int var3 = this.heapSize >>> 1;

      while (var1 < var3) {
         int var4 = var1 * 2 + 1;
         int var5 = this.heap[var4];
         int var6 = var4 + 1;
         if (var6 < this.heapSize && this.before(this.heap[var6], var5)) {
            var4 = var6;
            var5 = this.heap[var6];
         }

         if (!this.before(var5, var2)) {
            break;
         }

         this.heap[var1] = var5;
         this.heapPositions[var5] = var1 + 1;
         var1 = var4;
      }

      this.heap[var1] = var2;
      this.heapPositions[var2] = var1 + 1;
   }
}
