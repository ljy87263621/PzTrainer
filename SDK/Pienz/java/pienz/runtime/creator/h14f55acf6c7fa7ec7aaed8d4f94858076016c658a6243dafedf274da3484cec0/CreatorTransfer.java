/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  se.krka.kahlua.vm.KahluaTable
 *  zombie.Lua.LuaManager
 *  zombie.characters.skills.PerkFactory$Perk
 *  zombie.characters.skills.PerkFactory$Perks
 */
package pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0;

import java.nio.ByteBuffer;
import java.nio.charset.CharsetDecoder;
import java.nio.charset.CodingErrorAction;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;
import java.util.HashMap;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.characters.skills.PerkFactory;

public final class CreatorTransfer {
    public static final int ABI = 2;
    private final String[] texts;
    private final String[] flags;
    private final String[] starts;
    private final String[] contexts;
    private final String[][] paths;
    private final int[] program;
    private final int[] ends;
    private char[] arena = new char[256];
    private int[] spans = new int[64];
    private int used;
    private int slots;
    private String[] previousStarts = new String[0];
    private String[] scratchStarts = new String[0];
    private CharsetDecoder decoder;
    private long previousSerial = -1L;
    private long revision;
    private final String[] currentTexts;
    private final String[] previousTexts;
    private final int[] currentFlags;
    private final int[] previousFlags;
    private final Object[] currentContext;
    private final Object[] previousContext;
    private long capturedSerial = -1L;
    private long capturedRevision;
    private int capturedPresence;
    private int textCursor;
    private int numberCursor;
    private int countCursor;
    private int byteCursor;

    public CreatorTransfer(String[] stringArray, String[] stringArray2, String[] stringArray3, String[] stringArray4, String[] stringArray5, int[] nArray) {
        this.currentTexts = new String[stringArray.length];
        this.previousTexts = new String[stringArray.length];
        this.currentFlags = new int[stringArray2.length];
        this.previousFlags = new int[stringArray2.length];
        this.currentContext = new Object[stringArray4.length];
        this.previousContext = new Object[stringArray4.length];
        this.texts = (String[])stringArray.clone();
        this.flags = (String[])stringArray2.clone();
        this.starts = (String[])stringArray3.clone();
        this.contexts = (String[])stringArray4.clone();
        if (stringArray.length > 31 || stringArray3.length == 0 || stringArray4.length != 3 || nArray.length != Math.multiplyExact(stringArray5.length, 2)) {
            throw new IllegalArgumentException("Creator schema dimensions");
        }
        this.program = (int[])nArray.clone();
        this.paths = new String[stringArray5.length][];
        this.ends = new int[stringArray5.length];
        for (int i = 0; i < stringArray5.length; ++i) {
            this.paths[i] = stringArray5[i].isEmpty() ? new String[]{} : stringArray5[i].split("\\.", -1);
        }
        if (this.validateNode(0, 0) != stringArray5.length) {
            throw new IllegalArgumentException("Creator schema trailing nodes");
        }
    }

    private int validateNode(int n, int n2) {
        if (n >= this.paths.length || n2 > 32) {
            throw new IllegalArgumentException("Creator schema nesting");
        }
        int n3 = this.program[n * 2];
        int n4 = this.program[n * 2 + 1];
        int n5 = n + 1;
        if (n3 < 0 || n3 > 4 || n4 < 0 || n3 < 3 && n4 != 0 || n3 == 4 && n4 != 1) {
            throw new IllegalArgumentException("Creator schema node");
        }
        for (String string : this.paths[n]) {
            if (!string.isEmpty()) continue;
            throw new IllegalArgumentException("Creator empty key");
        }
        for (int i = 0; i < n4; ++i) {
            n5 = this.validateNode(n5, n2 + 1);
        }
        this.ends[n] = n5;
        return n5;
    }

    private static String text(KahluaTable kahluaTable, String string) {
        Object object = kahluaTable.rawget((Object)string);
        if (object == null) {
            return "";
        }
        if (!(object instanceof String)) {
            throw new IllegalArgumentException("Creator text: " + string);
        }
        return (String)object;
    }

    private void append(String string) {
        int n = Math.addExact(this.used, string.length());
        if (n > this.arena.length) {
            this.arena = Arrays.copyOf(this.arena, Math.max(n, this.arena.length + this.arena.length / 2));
        }
        if (this.slots + 2 > this.spans.length) {
            this.spans = Arrays.copyOf(this.spans, Math.max(this.slots + 2, this.spans.length + this.spans.length / 2));
        }
        this.spans[this.slots++] = this.used;
        this.spans[this.slots++] = string.length();
        string.getChars(0, string.length(), this.arena, this.used);
        this.used = n;
    }

    public Object capture(Object object, long l) {
        return this.capture(object, l, false);
    }

    public Object captureChanged(Object object, long l) {
        return this.capture(object, l, true);
    }

    /*
     * WARNING - void declaration
     */
    private Object capture(Object object, long l, boolean bl) {
        void var19_21;
        int n2;
        int n3;
        if (!(object instanceof KahluaTable)) {
            throw new IllegalArgumentException("Creator snapshot type");
        }
        KahluaTable kahluaTable = (KahluaTable)object;
        Object object2 = kahluaTable.rawget((Object)"serial");
        Object object3 = kahluaTable.rawget((Object)"starts");
        if (!(object2 instanceof Double) || !(object3 instanceof KahluaTable)) {
            throw new IllegalArgumentException("Creator snapshot header");
        }
        double d = (Double)object2;
        if (!Double.isFinite(d) || d < 0.0 || d > 9.007199254740991E15 || d != Math.rint(d)) {
            throw new IllegalArgumentException("Creator session serial");
        }
        long l2 = (long)d;
        KahluaTable kahluaTable2 = (KahluaTable)object3;
        int n4 = kahluaTable2.len();
        if (n4 < 0 || n4 > 65536) {
            throw new IllegalArgumentException("Creator starting-location limit");
        }
        int n5 = Math.multiplyExact(n4, this.starts.length);
        if (this.scratchStarts.length != n5) {
            this.scratchStarts = new String[n5];
        }
        Object[] objectArray = this.scratchStarts;
        int n6 = 0;
        for (n3 = 0; n3 < n4; ++n3) {
            Object object4 = kahluaTable2.rawget(n3 + 1);
            if (!(object4 instanceof KahluaTable)) {
                throw new IllegalArgumentException("Creator starting-location row");
            }
            for (String string : this.starts) {
                objectArray[n6++] = CreatorTransfer.text((KahluaTable)object4, string);
            }
        }
        int n = n3 = l2 != this.previousSerial || !Arrays.equals(objectArray, this.previousStarts) ? 1 : 0;
        if (n3 != 0) {
            if (this.revision == Long.MAX_VALUE) {
                throw new IllegalStateException("Creator revision exhausted");
            }
            this.scratchStarts = this.previousStarts;
            this.previousStarts = objectArray;
            this.previousSerial = l2;
            ++this.revision;
        }
        n6 = 0;
        for (n2 = 0; n2 < this.texts.length; ++n2) {
            if (kahluaTable.rawget((Object)this.texts[n2]) != null) {
                n6 |= 1 << n2;
            }
            this.currentTexts[n2] = CreatorTransfer.text(kahluaTable, this.texts[n2]);
        }
        for (n2 = 0; n2 < this.flags.length; ++n2) {
            Object object4 = kahluaTable.rawget((Object)this.flags[n2]);
            if (object4 != null && !(object4 instanceof Boolean)) {
                throw new IllegalArgumentException("Creator flag: " + this.flags[n2]);
            }
            this.currentFlags[n2] = Boolean.TRUE.equals(object4) ? 1 : 0;
        }
        n2 = 1;
        boolean bl2 = false;
        while (var19_21 < this.contexts.length) {
            this.currentContext[var19_21] = kahluaTable.rawget((Object)this.contexts[var19_21]);
            n2 &= this.currentContext[var19_21] == this.previousContext[var19_21] ? 1 : 0;
            ++var19_21;
        }
        if (bl && l2 == this.capturedSerial && this.revision == this.capturedRevision && n6 == this.capturedPresence && Arrays.equals(this.currentTexts, this.previousTexts) && Arrays.equals(this.currentFlags, this.previousFlags) && n2 != 0) {
            return null;
        }
        boolean bl3 = l != this.revision;
        int[] nArray = new int[9 + this.flags.length];
        nArray[0] = 2;
        nArray[1] = this.texts.length;
        nArray[2] = this.flags.length;
        nArray[3] = n4;
        nArray[4] = this.starts.length;
        nArray[7] = bl3 ? 1 : 0;
        nArray[8 + this.flags.length] = n6;
        this.used = 0;
        this.slots = 0;
        for (String string : this.currentTexts) {
            this.append(string);
        }
        if (bl3) {
            for (String string : this.previousStarts) {
                this.append(string);
            }
        }
        System.arraycopy(this.currentFlags, 0, nArray, 8, this.flags.length);
        Object[] objectArray2 = (Object[])this.currentContext.clone();
        System.arraycopy(this.currentTexts, 0, this.previousTexts, 0, this.texts.length);
        System.arraycopy(this.currentFlags, 0, this.previousFlags, 0, this.flags.length);
        System.arraycopy(this.currentContext, 0, this.previousContext, 0, this.contexts.length);
        this.capturedSerial = l2;
        this.capturedRevision = this.revision;
        this.capturedPresence = n6;
        nArray[5] = this.used;
        nArray[6] = this.slots;
        return new Object[]{nArray, new long[]{l2, this.revision}, this.arena, this.spans, objectArray2};
    }

    public static Object cancellation(Object object) {
        if (!(object instanceof KahluaTable)) {
            throw new IllegalArgumentException("Creator cancellation type");
        }
        return CreatorTransfer.text((KahluaTable)object, "code");
    }

    private static void put(KahluaTable kahluaTable, String[] stringArray, Object object) {
        if (stringArray.length == 0) {
            throw new IllegalArgumentException("Creator unnamed field");
        }
        int n = 0;
        while (n + 1 < stringArray.length) {
            Object object2 = kahluaTable.rawget((Object)stringArray[n]);
            if (object2 == null) {
                object2 = LuaManager.platform.newTable();
                kahluaTable.rawset((Object)stringArray[n], object2);
            }
            if (!(object2 instanceof KahluaTable)) {
                throw new IllegalArgumentException("Creator overlapping field");
            }
            kahluaTable = (KahluaTable)object2;
            ++n;
        }
        kahluaTable.rawset((Object)stringArray[stringArray.length - 1], object);
    }

    private Object readNode(int n, byte[] byArray, int[] nArray, double[] dArray, int[] nArray2) throws Exception {
        int n2 = this.program[n * 2];
        int n3 = this.program[n * 2 + 1];
        if (n2 == 0) {
            if (this.textCursor > nArray.length - 2) {
                throw new IllegalArgumentException("Creator payload text count");
            }
            int n4 = nArray[this.textCursor++];
            int n5 = nArray[this.textCursor++];
            if (n4 != this.byteCursor || n5 < 0 || n4 > byArray.length - n5) {
                throw new IllegalArgumentException("Creator payload text span");
            }
            this.byteCursor += n5;
            return this.decoder.reset().decode(ByteBuffer.wrap(byArray, n4, n5)).toString();
        }
        if (n2 == 1 || n2 == 2) {
            double d;
            if (this.numberCursor >= dArray.length) {
                throw new IllegalArgumentException("Creator payload number count");
            }
            if (!Double.isFinite(d = dArray[this.numberCursor++]) || n2 == 2 && d != 0.0 && d != 1.0) {
                throw new IllegalArgumentException("Creator payload number");
            }
            if (n2 == 2) {
                return d != 0.0;
            }
            return d;
        }
        KahluaTable kahluaTable = LuaManager.platform.newTable();
        if (n2 == 4) {
            int n6;
            if (this.countCursor >= nArray2.length) {
                throw new IllegalArgumentException("Creator payload collection count");
            }
            if ((n6 = nArray2[this.countCursor++]) < 0 || n6 > 65536) {
                throw new IllegalArgumentException("Creator payload collection limit");
            }
            for (int i = 0; i < n6; ++i) {
                kahluaTable.rawset(i + 1, this.readNode(n + 1, byArray, nArray, dArray, nArray2));
            }
        } else {
            int n7 = n + 1;
            for (int i = 0; i < n3; ++i) {
                CreatorTransfer.put(kahluaTable, this.paths[n7], this.readNode(n7, byArray, nArray, dArray, nArray2));
                n7 = this.ends[n7];
            }
        }
        return kahluaTable;
    }

    public Object payload(Object object) throws Exception {
        if (!(object instanceof Object[])) {
            throw new IllegalArgumentException("Creator payload type");
        }
        Object[] objectArray = (Object[])object;
        if (!(objectArray.length == 5 && objectArray[0] instanceof byte[] && objectArray[1] instanceof int[] && objectArray[2] instanceof double[] && objectArray[3] instanceof int[] && objectArray[4] instanceof Object[])) {
            throw new IllegalArgumentException("Creator payload envelope");
        }
        byte[] byArray = (byte[])objectArray[0];
        int[] nArray = (int[])objectArray[1];
        int[] nArray2 = (int[])objectArray[3];
        double[] dArray = (double[])objectArray[2];
        Object[] objectArray2 = (Object[])objectArray[4];
        this.byteCursor = 0;
        this.countCursor = 0;
        this.numberCursor = 0;
        this.textCursor = 0;
        this.decoder = StandardCharsets.UTF_8.newDecoder().onMalformedInput(CodingErrorAction.REPORT).onUnmappableCharacter(CodingErrorAction.REPORT);
        KahluaTable kahluaTable = (KahluaTable)this.readNode(0, byArray, nArray, dArray, nArray2);
        if (this.textCursor != nArray.length || this.byteCursor != byArray.length || this.numberCursor != dArray.length - 1 || this.countCursor != nArray2.length || objectArray2.length != this.contexts.length) {
            throw new IllegalArgumentException("Creator payload trailing values");
        }
        double d = dArray[this.numberCursor];
        if (!Double.isFinite(d) || d < 0.0 || d > 2.147483647E9 || d != Math.rint(d)) {
            throw new IllegalArgumentException("Creator skin index");
        }
        KahluaTable kahluaTable2 = (KahluaTable)kahluaTable.rawget((Object)"draft");
        KahluaTable kahluaTable3 = (KahluaTable)kahluaTable.rawget((Object)"_boosts");
        HashMap<PerkFactory.Perk, Integer> hashMap = new HashMap<PerkFactory.Perk, Integer>();
        int n = kahluaTable3.len();
        for (int i = 1; i <= n; ++i) {
            KahluaTable kahluaTable4 = (KahluaTable)kahluaTable3.rawget(i);
            PerkFactory.Perk perk = PerkFactory.Perks.FromString((String)((String)kahluaTable4.rawget((Object)"perkId")));
            double d2 = (Double)kahluaTable4.rawget((Object)"level");
            if (perk == null || d2 < 1.0 || d2 > 10.0 || d2 != Math.rint(d2)) {
                throw new IllegalArgumentException("Creator XP boost");
            }
            hashMap.put(perk, (int)d2);
        }
        kahluaTable2.rawset((Object)"xpMap", hashMap);
        kahluaTable2.rawset((Object)"skinTextureIndex", (Object)d);
        kahluaTable.rawset((Object)"owner", objectArray2[0]);
        kahluaTable.rawset((Object)"desc", objectArray2[1]);
        kahluaTable.rawset((Object)"environment", objectArray2[2]);
        return kahluaTable;
    }
}

