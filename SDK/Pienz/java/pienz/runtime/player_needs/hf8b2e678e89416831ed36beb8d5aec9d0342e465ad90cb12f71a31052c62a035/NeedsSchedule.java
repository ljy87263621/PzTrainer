/*
 * Decompiled with CFR 0.152.
 */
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
        this.nextAction = 0L;
        this.nextStress = 0L;
        this.nextDrink = 0L;
        this.nextEat = 0L;
    }

    boolean eatDue(float f, float f2, long l) {
        if (!this.hungerInitialized) {
            this.hungerInitialized = true;
            boolean bl = this.hungerBurst = f > 0.0f;
        }
        if (f <= 0.0f) {
            this.hungerBurst = false;
        } else if (f >= 0.1f) {
            this.hungerBurst = true;
        }
        return (this.hungerBurst || f2 > 0.0f) && NeedsSchedule.due(l, this.nextEat);
    }

    void eatAttempted(long l) {
        this.nextEat = NeedsSchedule.after(l, 10000000L);
    }

    boolean drinkDue(long l) {
        return NeedsSchedule.due(l, this.nextDrink);
    }

    void drinkAttempted(long l) {
        this.nextDrink = NeedsSchedule.after(l, 5000000000L);
    }

    boolean stressDue(float f, long l) {
        if (f <= 0.25f) {
            this.stressArmed = true;
        }
        return f > 0.25f && this.stressArmed && NeedsSchedule.due(l, this.nextStress);
    }

    void stressAttempted(long l, boolean bl) {
        if (bl) {
            this.stressArmed = false;
        }
        this.nextStress = NeedsSchedule.after(l, bl ? 0L : 5000000000L);
    }

    boolean boredomDue(float f, long l) {
        if (f <= 25.0f) {
            this.boredomArmed = true;
        }
        return f > 25.0f && this.boredomArmed && NeedsSchedule.due(l, this.nextAction);
    }

    void boredomStarted() {
        this.boredomArmed = false;
    }

    boolean washing(float f) {
        if (f > 20.0f) {
            this.washLatched = true;
        }
        if (f <= 0.0f) {
            this.washLatched = false;
        }
        return this.washLatched;
    }

    void actionFailed(long l) {
        this.nextAction = NeedsSchedule.after(l, 5000000000L);
    }

    private static boolean due(long l, long l2) {
        return l - l2 >= 0L;
    }

    private static long after(long l, long l2) {
        return l > Long.MAX_VALUE - l2 ? Long.MAX_VALUE : l + l2;
    }
}

