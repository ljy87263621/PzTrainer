/*
 * Decompiled with CFR 0.152.
 * 
 * Could not load the following classes:
 *  zombie.characters.IsoPlayer
 *  zombie.core.ActionManager
 *  zombie.core.Transaction$TransactionState
 *  zombie.network.fields.character.PlayerID
 */
package pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc;

import java.lang.invoke.MethodHandle;
import java.lang.invoke.MethodHandles;
import java.lang.invoke.MethodType;
import java.lang.invoke.VarHandle;
import java.util.concurrent.ConcurrentLinkedQueue;
import zombie.characters.IsoPlayer;
import zombie.core.ActionManager;
import zombie.core.Transaction;
import zombie.network.fields.character.PlayerID;

final class ExactActionTracker {
    public static final int ABI = 4;
    private static final Class<?> ACTION_CLASS = ExactActionTracker.actionClass();
    private static final VarHandle ACTIONS = ExactActionTracker.staticField(ActionManager.class, "actions", ConcurrentLinkedQueue.class);
    private static final VarHandle ACTION_ID = ExactActionTracker.field(ACTION_CLASS, "id", Byte.TYPE);
    private static final VarHandle ACTION_STATE = ExactActionTracker.field(ACTION_CLASS, "state", Transaction.TransactionState.class);
    private static final VarHandle ACTION_PLAYER = ExactActionTracker.field(ACTION_CLASS, "playerId", PlayerID.class);
    private static final VarHandle ACTION_START = ExactActionTracker.field(ACTION_CLASS, "startTime", Long.TYPE);
    private static final VarHandle ACTION_END = ExactActionTracker.field(ACTION_CLASS, "endTime", Long.TYPE);
    private static final MethodHandle ACTION_PROGRESS = ExactActionTracker.progressMethod();
    private Object action;
    private IsoPlayer player;

    ExactActionTracker() {
    }

    private static MethodHandle progressMethod() {
        if (ACTION_CLASS == null) {
            return null;
        }
        try {
            return MethodHandles.privateLookupIn(ACTION_CLASS, MethodHandles.lookup()).findVirtual(ACTION_CLASS, "getProgress", MethodType.methodType(Float.TYPE));
        }
        catch (Error | ReflectiveOperationException | RuntimeException throwable) {
            return null;
        }
    }

    float progress() {
        if (this.action == null || ACTION_PROGRESS == null) {
            return 0.0f;
        }
        try {
            return ACTION_PROGRESS.invoke(this.action);
        }
        catch (Throwable throwable) {
            return 0.0f;
        }
    }

    private static Class<?> actionClass() {
        try {
            return Class.forName("zombie.core.Action", false, ActionManager.class.getClassLoader());
        }
        catch (ClassNotFoundException | Error | RuntimeException throwable) {
            return null;
        }
    }

    private static VarHandle field(Class<?> clazz, String string, Class<?> clazz2) {
        if (clazz == null) {
            return null;
        }
        try {
            return MethodHandles.privateLookupIn(clazz, MethodHandles.lookup()).findVarHandle(clazz, string, clazz2);
        }
        catch (Error | ReflectiveOperationException | RuntimeException throwable) {
            return null;
        }
    }

    private static VarHandle staticField(Class<?> clazz, String string, Class<?> clazz2) {
        try {
            return MethodHandles.privateLookupIn(clazz, MethodHandles.lookup()).findStaticVarHandle(clazz, string, clazz2);
        }
        catch (Error | ReflectiveOperationException | RuntimeException throwable) {
            return null;
        }
    }

    static boolean available() {
        return ACTIONS != null && ACTION_ID != null && ACTION_STATE != null && ACTION_PLAYER != null && ACTION_START != null && ACTION_END != null;
    }

    private static ConcurrentLinkedQueue<Object> actions() {
        return ExactActionTracker.available() ? ACTIONS.getVolatile() : null;
    }

    boolean track(byte by, IsoPlayer isoPlayer) {
        this.player = isoPlayer;
        if (!ExactActionTracker.available()) {
            return false;
        }
        Object object = null;
        for (Object object2 : ExactActionTracker.actions()) {
            PlayerID playerID = ACTION_PLAYER.get(object2);
            if (ACTION_ID.get(object2) != by || playerID == null || playerID.getPlayer() != isoPlayer) continue;
            object = object2;
        }
        this.action = object;
        return object != null;
    }

    byte trackPacket(Object object, IsoPlayer isoPlayer) {
        if (!(ExactActionTracker.available() && object != null && isoPlayer != null && ACTION_CLASS.isInstance(object) && ExactActionTracker.actions().contains(object))) {
            return 0;
        }
        PlayerID playerID = ACTION_PLAYER.get(object);
        if (playerID == null || playerID.getPlayer() != isoPlayer) {
            return 0;
        }
        this.action = object;
        this.player = isoPlayer;
        return ACTION_ID.get(object);
    }

    static void discardPacket(Object object) {
        if (ExactActionTracker.available() && object != null) {
            ExactActionTracker.actions().remove(object);
        }
    }

    boolean rejected() {
        if (!ExactActionTracker.available()) {
            return true;
        }
        Object object = this.action;
        ConcurrentLinkedQueue<Object> concurrentLinkedQueue = ExactActionTracker.actions();
        if (object == null || !concurrentLinkedQueue.contains(object)) {
            return !concurrentLinkedQueue.isEmpty();
        }
        return ACTION_STATE.getVolatile(object) == Transaction.TransactionState.Reject;
    }

    boolean done() {
        if (!ExactActionTracker.available()) {
            return false;
        }
        Object object = this.action;
        return object != null && ExactActionTracker.actions().contains(object) && ACTION_STATE.getVolatile(object) == Transaction.TransactionState.Done;
    }

    boolean accepted() {
        if (!ExactActionTracker.available()) {
            return false;
        }
        Object object = this.action;
        return object != null && ExactActionTracker.actions().contains(object) && ACTION_STATE.getVolatile(object) == Transaction.TransactionState.Accept;
    }

    int duration() {
        if (!ExactActionTracker.available()) {
            return -1;
        }
        Object object = this.action;
        if (object == null) {
            return -1;
        }
        return (int)(ACTION_END.get(object) - ACTION_START.get(object));
    }

    void remove(byte by) {
        Object object = this.action;
        if (object != null && ExactActionTracker.available()) {
            ExactActionTracker.actions().remove(object);
        } else if (by != 0) {
            ExactActionTracker.remove(this.player, by, false);
        }
        this.action = null;
        this.player = null;
    }

    static void remove(IsoPlayer isoPlayer, byte by, boolean bl) {
        if (isoPlayer == null || by == 0) {
            return;
        }
        PlayerID playerID = new PlayerID();
        playerID.set(isoPlayer);
        ActionManager.remove((PlayerID)playerID, (byte)by, (boolean)bl);
    }

    void clear() {
        this.action = null;
        this.player = null;
    }

    boolean present() {
        return ExactActionTracker.available() && this.action != null && ExactActionTracker.actions().contains(this.action);
    }

    static boolean idle(IsoPlayer isoPlayer) {
        if (!ExactActionTracker.available()) {
            return false;
        }
        for (Object object : ExactActionTracker.actions()) {
            Transaction.TransactionState transactionState;
            PlayerID playerID = ACTION_PLAYER.get(object);
            if (playerID == null || playerID.getPlayer() != isoPlayer || (transactionState = ACTION_STATE.getVolatile(object)) == Transaction.TransactionState.Done || transactionState == Transaction.TransactionState.Reject) continue;
            return false;
        }
        return true;
    }
}

