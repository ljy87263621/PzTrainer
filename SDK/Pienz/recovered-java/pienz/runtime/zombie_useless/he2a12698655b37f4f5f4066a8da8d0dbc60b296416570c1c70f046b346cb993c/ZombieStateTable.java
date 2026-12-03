package pienz.runtime.zombie_useless.he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c;

import zombie.characters.IsoZombie;

final class ZombieStateTable {
   public static final int ABI = 1;
   static final byte OVERRIDDEN = 1;
   static final byte ACTIVE = 2;
   static final byte RELIABLE = 4;
   private static final byte OCCUPIED = 8;
   private static final byte TOMBSTONE = 16;
   private static final int MINIMUM_CAPACITY = 16;
   private IsoZombie[] keys;
   private byte[] states;
   private int size;
   private int used;

   int capacity() {
      return this.keys == null ? 0 : this.keys.length;
   }

   int size() {
      return this.size;
   }

   IsoZombie keyAt(int var1) {
      return this.states != null && (this.states[var1] & 8) != 0 ? this.keys[var1] : null;
   }

   boolean hasAt(int var1, byte var2) {
      return (this.states[var1] & var2) != 0;
   }

   void add(IsoZombie var1, byte var2) {
      if (var1 != null && var2 != 0) {
         int var3 = this.find(var1);
         if (var3 >= 0) {
            this.states[var3] = (byte)(this.states[var3] | var2);
         } else {
            this.prepareInsert();
            this.insert(var1, var2);
         }
      }
   }

   void clearAt(int var1, byte var2) {
      if ((this.states[var1] & 8) != 0) {
         this.states[var1] = (byte)(this.states[var1] & ~var2);
         if ((this.states[var1] & 7) == 0) {
            this.removeAt(var1);
         }
      }
   }

   void clear(IsoZombie var1, byte var2) {
      int var3 = var1 == null ? -1 : this.find(var1);
      if (var3 >= 0) {
         this.clearAt(var3, var2);
      }
   }

   void clearFromAll(byte var1) {
      if (this.states != null) {
         for (int var2 = 0; var2 < this.states.length; var2++) {
            this.clearAt(var2, var1);
         }
      }
   }

   boolean hasAny(byte var1) {
      if (this.states == null) {
         return false;
      }

      for (byte var5 : this.states) {
         if ((var5 & var1) != 0) {
            return true;
         }
      }

      return false;
   }

   void clear() {
      if (this.keys != null && this.size != 0) {
         for (int var1 = 0; var1 < this.states.length; var1++) {
            this.keys[var1] = null;
            this.states[var1] = 0;
         }

         this.size = 0;
         this.used = 0;
      }
   }

   private int find(IsoZombie var1) {
      if (this.keys == null) {
         return -1;
      }

      int var2 = this.keys.length - 1;

      for (int var3 = hash(var1) & var2; this.states[var3] != 0; var3 = var3 + 1 & var2) {
         if ((this.states[var3] & 8) != 0 && this.keys[var3] == var1) {
            return var3;
         }
      }

      return -1;
   }

   private void prepareInsert() {
      if (this.keys == null) {
         this.keys = new IsoZombie[16];
         this.states = new byte[16];
      } else if ((this.used + 1) * 3 >= this.keys.length * 2) {
         this.rehash(this.size * 3 < this.used ? this.keys.length : Math.multiplyExact(this.keys.length, 2));
      }
   }

   private void insert(IsoZombie var1, byte var2) {
      int var3 = this.keys.length - 1;
      int var4 = hash(var1) & var3;
      int var5 = -1;

      while (this.states[var4] != 0) {
         if (this.states[var4] == 16 && var5 < 0) {
            var5 = var4;
         }

         var4 = var4 + 1 & var3;
      }

      if (var5 >= 0) {
         var4 = var5;
      } else {
         this.used++;
      }

      this.keys[var4] = var1;
      this.states[var4] = (byte)(8 | var2);
      this.size++;
   }

   private void removeAt(int var1) {
      this.keys[var1] = null;
      this.states[var1] = 16;
      this.size--;
      if (this.size == 0) {
         for (int var2 = 0; var2 < this.states.length; var2++) {
            this.states[var2] = 0;
         }

         this.used = 0;
      }
   }

   private void rehash(int var1) {
      IsoZombie[] var2 = this.keys;
      byte[] var3 = this.states;
      this.keys = new IsoZombie[var1];
      this.states = new byte[var1];
      this.size = 0;
      this.used = 0;

      for (int var4 = 0; var4 < var3.length; var4++) {
         if ((var3[var4] & 8) != 0) {
            this.insert(var2[var4], (byte)(var3[var4] & 7));
         }
      }
   }

   private static int hash(IsoZombie var0) {
      int var1 = System.identityHashCode(var0) * -1640531527;
      return var1 ^ var1 >>> 16;
   }
}
