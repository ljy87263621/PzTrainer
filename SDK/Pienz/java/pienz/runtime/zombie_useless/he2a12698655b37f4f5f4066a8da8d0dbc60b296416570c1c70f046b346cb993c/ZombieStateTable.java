/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.characters.IsoZombie
 */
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

    ZombieStateTable() {
    }

    int capacity() {
        return this.keys == null ? 0 : this.keys.length;
    }

    int size() {
        return this.size;
    }

    IsoZombie keyAt(int n) {
        return this.states != null && (this.states[n] & 8) != 0 ? this.keys[n] : null;
    }

    boolean hasAt(int n, byte by) {
        return (this.states[n] & by) != 0;
    }

    void add(IsoZombie isoZombie, byte by) {
        if (isoZombie == null || by == 0) {
            return;
        }
        int n = this.find(isoZombie);
        if (n >= 0) {
            int n2 = n;
            this.states[n2] = (byte)(this.states[n2] | by);
            return;
        }
        this.prepareInsert();
        this.insert(isoZombie, by);
    }

    void clearAt(int n, byte by) {
        if ((this.states[n] & 8) == 0) {
            return;
        }
        this.states[n] = (byte)(this.states[n] & ~by);
        if ((this.states[n] & 7) == 0) {
            this.removeAt(n);
        }
    }

    void clear(IsoZombie isoZombie, byte by) {
        int n;
        int n2 = n = isoZombie == null ? -1 : this.find(isoZombie);
        if (n >= 0) {
            this.clearAt(n, by);
        }
    }

    void clearFromAll(byte by) {
        if (this.states == null) {
            return;
        }
        for (int i = 0; i < this.states.length; ++i) {
            this.clearAt(i, by);
        }
    }

    boolean hasAny(byte by) {
        if (this.states == null) {
            return false;
        }
        for (byte by2 : this.states) {
            if ((by2 & by) == 0) continue;
            return true;
        }
        return false;
    }

    void clear() {
        if (this.keys == null || this.size == 0) {
            return;
        }
        for (int i = 0; i < this.states.length; ++i) {
            this.keys[i] = null;
            this.states[i] = 0;
        }
        this.size = 0;
        this.used = 0;
    }

    private int find(IsoZombie isoZombie) {
        if (this.keys == null) {
            return -1;
        }
        int n = this.keys.length - 1;
        int n2 = ZombieStateTable.hash(isoZombie) & n;
        while (this.states[n2] != 0) {
            if ((this.states[n2] & 8) != 0 && this.keys[n2] == isoZombie) {
                return n2;
            }
            n2 = n2 + 1 & n;
        }
        return -1;
    }

    private void prepareInsert() {
        if (this.keys == null) {
            this.keys = new IsoZombie[16];
            this.states = new byte[16];
            return;
        }
        if ((this.used + 1) * 3 < this.keys.length * 2) {
            return;
        }
        this.rehash(this.size * 3 < this.used ? this.keys.length : Math.multiplyExact(this.keys.length, 2));
    }

    private void insert(IsoZombie isoZombie, byte by) {
        int n = this.keys.length - 1;
        int n2 = ZombieStateTable.hash(isoZombie) & n;
        int n3 = -1;
        while (this.states[n2] != 0) {
            if (this.states[n2] == 16 && n3 < 0) {
                n3 = n2;
            }
            n2 = n2 + 1 & n;
        }
        if (n3 >= 0) {
            n2 = n3;
        } else {
            ++this.used;
        }
        this.keys[n2] = isoZombie;
        this.states[n2] = (byte)(8 | by);
        ++this.size;
    }

    private void removeAt(int n) {
        this.keys[n] = null;
        this.states[n] = 16;
        --this.size;
        if (this.size == 0) {
            for (int i = 0; i < this.states.length; ++i) {
                this.states[i] = 0;
            }
            this.used = 0;
        }
    }

    private void rehash(int n) {
        IsoZombie[] isoZombieArray = this.keys;
        byte[] byArray = this.states;
        this.keys = new IsoZombie[n];
        this.states = new byte[n];
        this.size = 0;
        this.used = 0;
        for (int i = 0; i < byArray.length; ++i) {
            if ((byArray[i] & 8) == 0) continue;
            this.insert(isoZombieArray[i], (byte)(byArray[i] & 7));
        }
    }

    private static int hash(IsoZombie isoZombie) {
        int n = System.identityHashCode(isoZombie) * -1640531527;
        return n ^ n >>> 16;
    }
}

