package pztrainer.extensions;

import java.util.IdentityHashMap;
import zombie.SystemDisabler;
import zombie.characters.IsoPlayer;
import zombie.characters.IsoZombie;
import zombie.network.GameClient;

final class ZombieTools {
    private final IdentityHashMap<IsoZombie, Boolean> originals = new IdentityHashMap<>();
    private boolean passiveApplied, passiveOriginal;
    private IsoPlayer invisiblePlayer;
    private boolean invisibleOriginal;

    void update(IsoPlayer player, int flags, int radius) {
        if (GameClient.client) {
            // Do not restore a previous local toggle onto a network character.
            if (passiveApplied) SystemDisabler.zombiesDontAttack = passiveOriginal;
            passiveApplied = false;
            invisiblePlayer = null;
            originals.clear();
            return;
        }
        boolean passive = (flags & 32) != 0;
        if (passive && !passiveApplied) {
            passiveOriginal = SystemDisabler.zombiesDontAttack;
            passiveApplied = true;
        }
        if (passiveApplied) {
            SystemDisabler.zombiesDontAttack = passive || passiveOriginal;
            if (!passive) passiveApplied = false;
        }
        boolean invisible = (flags & 256) != 0;
        if (invisiblePlayer != null && (invisiblePlayer != player || !invisible)) {
            invisiblePlayer.setInvisible(invisibleOriginal);
            invisiblePlayer = null;
        }
        if (invisible) {
            if (invisiblePlayer == null) { invisibleOriginal = player.isInvisible(); invisiblePlayer = player; }
            if (!player.isInvisible()) { player.setInvisible(true); }
        }
        var zombies = player.getCell().getZombieList();
        for (var it = originals.entrySet().iterator(); it.hasNext();) {
            var entry = it.next();
            if ((flags & 64) == 0 || !zombies.contains(entry.getKey())) {
                entry.getKey().setUseless(entry.getValue());
                it.remove();
            }
        }
        if ((flags & (64 | 128)) == 0) return;
        for (IsoZombie zombie : zombies.toArray(new IsoZombie[0])) {
            if (zombie == null || zombie.isDead()) continue;
            if ((flags & 64) != 0) {
                originals.putIfAbsent(zombie, zombie.isUseless());
                if (!zombie.isUseless()) zombie.setUseless(true);
            }
            float dx = zombie.getX() - player.getX(), dy = zombie.getY() - player.getY();
            if ((flags & 128) != 0 && (radius == 30 || dx * dx + dy * dy <= radius * radius)) {
                zombie.Kill(player);
            }
        }
    }

    void restore() {
        if (!GameClient.client) {
            for (var entry : originals.entrySet()) entry.getKey().setUseless(entry.getValue());
            if (invisiblePlayer != null) invisiblePlayer.setInvisible(invisibleOriginal);
        }
        originals.clear();
        if (passiveApplied) SystemDisabler.zombiesDontAttack = passiveOriginal;
        passiveApplied = false;
        invisiblePlayer = null;
    }
}
