package pienz.runtime.player_needs.hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035;

final class NeedsSchedule {
   public static final int ABI = 1;
   static final long EAT_INTERVAL_NS = 10000000L;
   static final long DRINK_INTERVAL_NS = 5000000000L;
   static final long RETRY_INTERVAL_NS = 5000000000L;
   private boolean hungerInitialized;
   private boolean hungerBurst;
   private boolean stressArmed;
   private boolean boredomArmed;
   private boolean washLatched;
   private long nextEat;
   private long nextDrink;
   private long nextStress;
   private long nextAction;

   NeedsSchedule() {
      this.reset();
   }

   void reset() {
      this.hungerInitialized = false;
      this.hungerBurst = false;
      this.stressArmed = true;
      this.boredomArmed = true;
      this.washLatched = false;
      this.nextEat = this.nextDrink = this.nextStress = this.nextAction = 0L;
   }

   boolean eatDue(float var1, float var2, long var3) {
      if (!this.hungerInitialized) {
         this.hungerInitialized = true;
         this.hungerBurst = var1 > 0.0F;
      }

      if (var1 <= 0.0F) {
         this.hungerBurst = false;
      } else if (var1 >= 0.1F) {
         this.hungerBurst = true;
      }

      return (this.hungerBurst || var2 > 0.0F) && due(var3, this.nextEat);
   }

   void eatAttempted(long var1) {
      this.nextEat = after(var1, 10000000L);
   }

   boolean drinkDue(long var1) {
      return due(var1, this.nextDrink);
   }

   void drinkAttempted(long var1) {
      this.nextDrink = after(var1, 5000000000L);
   }

   boolean stressDue(float var1, long var2) {
      if (var1 <= 0.25F) {
         this.stressArmed = true;
      }

      return var1 > 0.25F && this.stressArmed && due(var2, this.nextStress);
   }

   void stressAttempted(long var1, boolean var3) {
      if (var3) {
         this.stressArmed = false;
      }

      this.nextStress = after(var1, var3 ? 0L : 5000000000L);
   }

   boolean boredomDue(float var1, long var2) {
      if (var1 <= 25.0F) {
         this.boredomArmed = true;
      }

      return var1 > 25.0F && this.boredomArmed && due(var2, this.nextAction);
   }

   void boredomStarted() {
      this.boredomArmed = false;
   }

   boolean washing(float var1) {
      if (var1 > 20.0F) {
         this.washLatched = true;
      }

      if (var1 <= 0.0F) {
         this.washLatched = false;
      }

      return this.washLatched;
   }

   void actionFailed(long var1) {
      this.nextAction = after(var1, 5000000000L);
   }

   private static boolean due(long var0, long var2) {
      return var0 - var2 >= 0L;
   }

   private static long after(long var0, long var2) {
      return var0 > Long.MAX_VALUE - var2 ? Long.MAX_VALUE : var0 + var2;
   }
}
