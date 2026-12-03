"""Exercise exact transaction identity with deterministic 42.22-shaped fixtures."""
import argparse
from pathlib import Path
import subprocess
import tempfile

parser = argparse.ArgumentParser()
parser.add_argument('--jdk-root', type=Path, required=True)
args = parser.parse_args()
root = Path(__file__).resolve().parents[1]
fixtures = {
    'zombie/characters/IsoPlayer.java': 'package zombie.characters; public class IsoPlayer {}',
    'zombie/network/fields/character/ConnectionPlayer.java': '''package zombie.network.fields.character;
        public class ConnectionPlayer { private final zombie.characters.IsoPlayer player;
        public ConnectionPlayer(zombie.characters.IsoPlayer value) { player=value; }
        public zombie.characters.IsoPlayer getPlayer() { return player; } }''',
    'zombie/core/Transaction.java': '''package zombie.core;
        public class Transaction { public enum TransactionState { Request, Accept, Done, Reject } }''',
    'zombie/core/Action.java': '''package zombie.core;
        public class Action { public byte id; public Transaction.TransactionState state;
        public zombie.network.fields.character.ConnectionPlayer player;
        private long startTime=1, endTime=2; public float getProgress() { return 0.5f; } }''',
    'zombie/core/ActionManager.java': '''package zombie.core;
        public class ActionManager { public static final java.util.concurrent.ConcurrentLinkedQueue<Action> actions = new java.util.concurrent.ConcurrentLinkedQueue<>();
        public static void remove(zombie.characters.IsoPlayer player, byte id) {
        actions.removeIf(action -> action.id==id && action.player.getPlayer()==player); } }''',
}
test = '''
import zombie.core.*;
import zombie.characters.IsoPlayer;
import zombie.network.fields.character.ConnectionPlayer;
public final class TrackerBehaviorTest {
    private static void check(boolean value) { if (!value) throw new AssertionError(); }
    public static void main(String[] args) {
        IsoPlayer player=new IsoPlayer();
        Action own=new Action(); own.id=4; own.player=new ConnectionPlayer(player); own.state=Transaction.TransactionState.Request;
        Action other=new Action(); other.id=4; other.player=new ConnectionPlayer(new IsoPlayer()); other.state=Transaction.TransactionState.Reject;
        ActionManager.actions.add(own); ActionManager.actions.add(other);
        ExactActionTracker tracker=new ExactActionTracker();
        check(ExactActionTracker.available()); check(tracker.track((byte)4,player));
        check(!tracker.done()); check(!tracker.rejected());
        ActionManager.actions.remove(own);
        check(!tracker.rejected()); // Another player's rejected action is not our response.
        own.state=Transaction.TransactionState.Done;
        check(tracker.done()); // Terminal state survives ActionManager queue retirement.
        own.state=Transaction.TransactionState.Reject;
        check(tracker.rejected()); check(!tracker.done());
        tracker.remove((byte)4); check(ActionManager.actions.contains(other));
        check(!tracker.done()); check(!tracker.rejected());
        System.out.println("Exact action identity: passed");
    }
}
'''
with tempfile.TemporaryDirectory(prefix='pz-action-test-') as directory:
    base = Path(directory)
    sources = []
    for relative, content in fixtures.items():
        path = base / relative
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(content, encoding='utf-8')
        sources.append(path)
    classes = []
    for source in sorted((root / 'trainer/src/java/pienz/runtime').glob('*/*/ExactActionTracker.java')):
        package = source.read_text(encoding='utf-8').splitlines()[0]
        name = package.removeprefix('package ').removesuffix(';')
        path = base / Path(name.replace('.', '/')) / 'TrackerBehaviorTest.java'
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(package + '\n' + test, encoding='utf-8')
        sources += [source, path]
        classes.append(name + '.TrackerBehaviorTest')
    assert len(classes) == 3, 'All three production trackers must be tested'
    subprocess.run([str(args.jdk_root / 'bin/javac.exe'), '-encoding', 'UTF-8', '-d', str(base / 'classes'), *map(str, sources)], check=True)
    for name in classes:
        subprocess.run([str(args.jdk_root / 'bin/java.exe'), '-cp', str(base / 'classes'), name], check=True)
