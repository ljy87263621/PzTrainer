package pienz.runtime.creator.h14f55acf6c7fa7ec7aaed8d4f94858076016c658a6243dafedf274da3484cec0;

import java.nio.ByteBuffer;
import java.nio.charset.CharsetDecoder;
import java.nio.charset.CodingErrorAction;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;
import java.util.HashMap;
import se.krka.kahlua.vm.KahluaTable;
import zombie.Lua.LuaManager;
import zombie.characters.skills.PerkFactory.Perk;
import zombie.characters.skills.PerkFactory.Perks;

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

   public CreatorTransfer(String[] var1, String[] var2, String[] var3, String[] var4, String[] var5, int[] var6) {
      this.currentTexts = new String[var1.length];
      this.previousTexts = new String[var1.length];
      this.currentFlags = new int[var2.length];
      this.previousFlags = new int[var2.length];
      this.currentContext = new Object[var4.length];
      this.previousContext = new Object[var4.length];
      this.texts = (String[])var1.clone();
      this.flags = (String[])var2.clone();
      this.starts = (String[])var3.clone();
      this.contexts = (String[])var4.clone();
      if (var1.length <= 31 && var3.length != 0 && var4.length == 3 && var6.length == Math.multiplyExact(var5.length, 2)) {
         this.program = (int[])var6.clone();
         this.paths = new String[var5.length][];
         this.ends = new int[var5.length];

         for (int var7 = 0; var7 < var5.length; var7++) {
            this.paths[var7] = var5[var7].isEmpty() ? new String[0] : var5[var7].split("\\.", -1);
         }

         if (this.validateNode(0, 0) != var5.length) {
            throw new IllegalArgumentException("Creator schema trailing nodes");
         }
      } else {
         throw new IllegalArgumentException("Creator schema dimensions");
      }
   }

   private int validateNode(int var1, int var2) {
      if (var1 < this.paths.length && var2 <= 32) {
         int var3 = this.program[var1 * 2];
         int var4 = this.program[var1 * 2 + 1];
         int var5 = var1 + 1;
         if (var3 >= 0 && var3 <= 4 && var4 >= 0 && (var3 >= 3 || var4 == 0) && (var3 != 4 || var4 == 1)) {
            for (String var9 : this.paths[var1]) {
               if (var9.isEmpty()) {
                  throw new IllegalArgumentException("Creator empty key");
               }
            }

            for (int var10 = 0; var10 < var4; var10++) {
               var5 = this.validateNode(var5, var2 + 1);
            }

            this.ends[var1] = var5;
            return var5;
         } else {
            throw new IllegalArgumentException("Creator schema node");
         }
      } else {
         throw new IllegalArgumentException("Creator schema nesting");
      }
   }

   private static String text(KahluaTable var0, String var1) {
      Object var2 = var0.rawget(var1);
      if (var2 == null) {
         return "";
      } else if (!(var2 instanceof String)) {
         throw new IllegalArgumentException("Creator text: " + var1);
      } else {
         return (String)var2;
      }
   }

   private void append(String var1) {
      int var2 = Math.addExact(this.used, var1.length());
      if (var2 > this.arena.length) {
         this.arena = Arrays.copyOf(this.arena, Math.max(var2, this.arena.length + this.arena.length / 2));
      }

      if (this.slots + 2 > this.spans.length) {
         this.spans = Arrays.copyOf(this.spans, Math.max(this.slots + 2, this.spans.length + this.spans.length / 2));
      }

      this.spans[this.slots++] = this.used;
      this.spans[this.slots++] = var1.length();
      var1.getChars(0, var1.length(), this.arena, this.used);
      this.used = var2;
   }

   public Object capture(Object var1, long var2) {
      return this.capture(var1, var2, false);
   }

   public Object captureChanged(Object var1, long var2) {
      return this.capture(var1, var2, true);
   }

   private Object capture(Object var1, long var2, boolean var4) {
      if (!(var1 instanceof KahluaTable var5)) {
         throw new IllegalArgumentException("Creator snapshot type");
      } else {
         Object var6 = var5.rawget("serial");
         Object var7 = var5.rawget("starts");
         if (var6 instanceof Double && var7 instanceof KahluaTable) {
            double var8 = (Double)var6;
            if (Double.isFinite(var8) && !(var8 < 0.0) && !(var8 > 9.007199254740991E15) && var8 == Math.rint(var8)) {
               long var10 = (long)var8;
               KahluaTable var12 = (KahluaTable)var7;
               int var13 = var12.len();
               if (var13 >= 0 && var13 <= 65536) {
                  int var14 = Math.multiplyExact(var13, this.starts.length);
                  if (this.scratchStarts.length != var14) {
                     this.scratchStarts = new String[var14];
                  }

                  String[] var15 = this.scratchStarts;
                  int var16 = 0;
                  int var17 = 0;

                  while (var16 < var13) {
                     Object var18 = var12.rawget(var16 + 1);
                     if (!(var18 instanceof KahluaTable)) {
                        throw new IllegalArgumentException("Creator starting-location row");
                     }

                     for (String var22 : this.starts) {
                        var15[var17++] = text((KahluaTable)var18, var22);
                     }

                     var16++;
                  }

                  boolean var25 = var10 != this.previousSerial || !Arrays.equals(var15, this.previousStarts);
                  if (var25) {
                     if (this.revision == Long.MAX_VALUE) {
                        throw new IllegalStateException("Creator revision exhausted");
                     }

                     this.scratchStarts = this.previousStarts;
                     this.previousStarts = var15;
                     this.previousSerial = var10;
                     this.revision++;
                  }

                  var17 = 0;

                  for (int var27 = 0; var27 < this.texts.length; var27++) {
                     if (var5.rawget(this.texts[var27]) != null) {
                        var17 |= 1 << var27;
                     }

                     this.currentTexts[var27] = text(var5, this.texts[var27]);
                  }

                  for (int var28 = 0; var28 < this.flags.length; var28++) {
                     Object var30 = var5.rawget(this.flags[var28]);
                     if (var30 != null && !(var30 instanceof Boolean)) {
                        throw new IllegalArgumentException("Creator flag: " + this.flags[var28]);
                     }

                     this.currentFlags[var28] = Boolean.TRUE.equals(var30) ? 1 : 0;
                  }

                  boolean var29 = true;

                  for (int var31 = 0; var31 < this.contexts.length; var31++) {
                     this.currentContext[var31] = var5.rawget(this.contexts[var31]);
                     var29 &= this.currentContext[var31] == this.previousContext[var31];
                  }

                  if (var4
                     && var10 == this.capturedSerial
                     && this.revision == this.capturedRevision
                     && var17 == this.capturedPresence
                     && Arrays.equals(this.currentTexts, this.previousTexts)
                     && Arrays.equals(this.currentFlags, this.previousFlags)
                     && var29) {
                     return null;
                  }

                  boolean var32 = var2 != this.revision;
                  int[] var33 = new int[9 + this.flags.length];
                  var33[0] = 2;
                  var33[1] = this.texts.length;
                  var33[2] = this.flags.length;
                  var33[3] = var13;
                  var33[4] = this.starts.length;
                  var33[7] = var32 ? 1 : 0;
                  var33[8 + this.flags.length] = var17;
                  this.used = 0;
                  this.slots = 0;

                  for (String var24 : this.currentTexts) {
                     this.append(var24);
                  }

                  if (var32) {
                     for (String var40 : this.previousStarts) {
                        this.append(var40);
                     }
                  }

                  System.arraycopy(this.currentFlags, 0, var33, 8, this.flags.length);
                  Object[] var36 = (Object[])this.currentContext.clone();
                  System.arraycopy(this.currentTexts, 0, this.previousTexts, 0, this.texts.length);
                  System.arraycopy(this.currentFlags, 0, this.previousFlags, 0, this.flags.length);
                  System.arraycopy(this.currentContext, 0, this.previousContext, 0, this.contexts.length);
                  this.capturedSerial = var10;
                  this.capturedRevision = this.revision;
                  this.capturedPresence = var17;
                  var33[5] = this.used;
                  var33[6] = this.slots;
                  return new Object[]{var33, new long[]{var10, this.revision}, this.arena, this.spans, var36};
               } else {
                  throw new IllegalArgumentException("Creator starting-location limit");
               }
            } else {
               throw new IllegalArgumentException("Creator session serial");
            }
         } else {
            throw new IllegalArgumentException("Creator snapshot header");
         }
      }
   }

   public static Object cancellation(Object var0) {
      if (!(var0 instanceof KahluaTable)) {
         throw new IllegalArgumentException("Creator cancellation type");
      } else {
         return text((KahluaTable)var0, "code");
      }
   }

   private static void put(KahluaTable var0xx, String[] var1, Object var2) {
      if (var1.length == 0) {
         throw new IllegalArgumentException("Creator unnamed field");
      }

      for (int var3 = 0; var3 + 1 < var1.length; var3++) {
         Object var4 = var0xx.rawget(var1[var3]);
         if (var4 == null) {
            var4 = LuaManager.platform.newTable();
            var0xx.rawset(var1[var3], var4);
         }

         if (!(var4 instanceof KahluaTable)) {
            throw new IllegalArgumentException("Creator overlapping field");
         }
         var0xx = (KahluaTable)var4;
      }

      var0xx.rawset(var1[var1.length - 1], var2);
   }

   private Object readNode(int var1, byte[] var2, int[] var3, double[] var4, int[] var5) throws Exception {
      int var6 = this.program[var1 * 2];
      int var7 = this.program[var1 * 2 + 1];
      if (var6 == 0) {
         if (this.textCursor > var3.length - 2) {
            throw new IllegalArgumentException("Creator payload text count");
         } else {
            int var12 = var3[this.textCursor++];
            int var14 = var3[this.textCursor++];
            if (var12 == this.byteCursor && var14 >= 0 && var12 <= var2.length - var14) {
               this.byteCursor += var14;
               return this.decoder.reset().decode(ByteBuffer.wrap(var2, var12, var14)).toString();
            } else {
               throw new IllegalArgumentException("Creator payload text span");
            }
         }
      } else if (var6 != 1 && var6 != 2) {
         KahluaTable var11 = LuaManager.platform.newTable();
         if (var6 == 4) {
            if (this.countCursor >= var5.length) {
               throw new IllegalArgumentException("Creator payload collection count");
            }

            int var9 = var5[this.countCursor++];
            if (var9 < 0 || var9 > 65536) {
               throw new IllegalArgumentException("Creator payload collection limit");
            }

            for (int var10 = 0; var10 < var9; var10++) {
               var11.rawset(var10 + 1, this.readNode(var1 + 1, var2, var3, var4, var5));
            }
         } else {
            int var13 = 0;
            int var15 = var1 + 1;

            while (var13 < var7) {
               put(var11, this.paths[var15], this.readNode(var15, var2, var3, var4, var5));
               var15 = this.ends[var15];
               var13++;
            }
         }

         return var11;
      } else if (this.numberCursor >= var4.length) {
         throw new IllegalArgumentException("Creator payload number count");
      } else {
         double var8 = var4[this.numberCursor++];
         if (Double.isFinite(var8) && (var6 != 2 || var8 == 0.0 || var8 == 1.0)) {
            return var6 == 2 ? var8 != 0.0 : var8;
         } else {
            throw new IllegalArgumentException("Creator payload number");
         }
      }
   }

   public Object payload(Object var1) throws Exception {
      if (!(var1 instanceof Object[] var2)) {
         throw new IllegalArgumentException("Creator payload type");
      } else if (var2.length == 5
         && var2[0] instanceof byte[]
         && var2[1] instanceof int[]
         && var2[2] instanceof double[]
         && var2[3] instanceof int[]
         && var2[4] instanceof Object[]) {
         byte[] var3 = (byte[])var2[0];
         int[] var4 = (int[])var2[1];
         int[] var5 = (int[])var2[3];
         double[] var6 = (double[])var2[2];
         Object[] var7 = (Object[])var2[4];
         this.textCursor = this.numberCursor = this.countCursor = this.byteCursor = 0;
         this.decoder = StandardCharsets.UTF_8.newDecoder().onMalformedInput(CodingErrorAction.REPORT).onUnmappableCharacter(CodingErrorAction.REPORT);
         KahluaTable var8 = (KahluaTable)this.readNode(0, var3, var4, var6, var5);
         if (this.textCursor == var4.length
            && this.byteCursor == var3.length
            && this.numberCursor == var6.length - 1
            && this.countCursor == var5.length
            && var7.length == this.contexts.length) {
            double var9 = var6[this.numberCursor];
            if (Double.isFinite(var9) && !(var9 < 0.0) && !(var9 > 2.147483647E9) && var9 == Math.rint(var9)) {
               KahluaTable var11 = (KahluaTable)var8.rawget("draft");
               KahluaTable var12 = (KahluaTable)var8.rawget("_boosts");
               HashMap var13 = new HashMap();
               int var14 = 1;

               for (int var15 = var12.len(); var14 <= var15; var14++) {
                  KahluaTable var16 = (KahluaTable)var12.rawget(var14);
                  Perk var17 = Perks.FromString((String)var16.rawget("perkId"));
                  double var18 = (Double)var16.rawget("level");
                  if (var17 == null || var18 < 1.0 || var18 > 10.0 || var18 != Math.rint(var18)) {
                     throw new IllegalArgumentException("Creator XP boost");
                  }

                  var13.put(var17, (int)var18);
               }

               var11.rawset("xpMap", var13);
               var11.rawset("skinTextureIndex", var9);
               var8.rawset("owner", var7[0]);
               var8.rawset("desc", var7[1]);
               var8.rawset("environment", var7[2]);
               return var8;
            } else {
               throw new IllegalArgumentException("Creator skin index");
            }
         } else {
            throw new IllegalArgumentException("Creator payload trailing values");
         }
      } else {
         throw new IllegalArgumentException("Creator payload envelope");
      }
   }
}
