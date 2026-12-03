package pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba;

import java.util.Arrays;

final class RepairPlan<T> {
   public static final int ABI = 1;
   static final int COMPLETE = -1;
   static final int REPAIR = 0;
   static final int AMOUNT_PRIME = 1;
   static final int AMOUNT = 2;
   private Object[] parts = new Object[16];
   private short[] repairs = new short[16];
   private byte[] refill = new byte[16];
   private int size;
   private int current;

   void add(T var1, int var2, boolean var3) {
      if (var1 == null || var2 < 0 || var2 > 32767) {
         throw new IllegalArgumentException("invalid repair plan entry");
      }

      if (var2 != 0 || var3) {
         if (this.size == this.parts.length) {
            int var4 = Math.multiplyExact(this.size, 2);
            this.parts = Arrays.copyOf(this.parts, var4);
            this.repairs = Arrays.copyOf(this.repairs, var4);
            this.refill = Arrays.copyOf(this.refill, var4);
         }

         this.parts[this.size] = var1;
         this.repairs[this.size] = (short)var2;
         this.refill[this.size] = (byte)(var3 ? 1 : 0);
         this.size++;
      }
   }

   boolean isEmpty() {
      return this.size == 0;
   }

   boolean complete() {
      return this.current == this.size;
   }

   T part() {
      return (T)(this.current == this.size ? null : this.parts[this.current]);
   }

   int kind() {
      if (this.current == this.size) {
         return -1;
      }

      if (this.repairs[this.current] != 0) {
         return 0;
      }

      return switch (this.refill[this.current]) {
         case 1 -> 1;
         case 2 -> 2;
         default -> -1;
      };
   }

   void completedStep() {
      if (this.current != this.size) {
         if (this.repairs[this.current] != 0) {
            this.repairs[this.current]--;
         } else if (this.refill[this.current] == 1) {
            this.refill[this.current] = 2;
         } else {
            this.refill[this.current] = 0;
         }

         this.advance();
      }
   }

   void skipRefill() {
      if (this.current != this.size) {
         this.refill[this.current] = 0;
         this.advance();
      }
   }

   void clear() {
      Arrays.fill(this.parts, 0, this.size, null);
      Arrays.fill(this.repairs, 0, this.size, (short)0);
      Arrays.fill(this.refill, 0, this.size, (byte)0);
      this.size = 0;
      this.current = 0;
   }

   private void advance() {
      while (this.current < this.size && this.repairs[this.current] == 0 && this.refill[this.current] == 0) {
         this.parts[this.current] = null;
         this.current++;
      }
   }
}
