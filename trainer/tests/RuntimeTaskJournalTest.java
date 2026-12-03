package pztrainer.extensions;

public final class RuntimeTaskJournalTest {
    private static void check(boolean value) { if (!value) throw new AssertionError(); }
    public static void main(String[] args) {
        RuntimeTaskJournal journal = new RuntimeTaskJournal();
        journal.put("part", "door", "confirmed", 2000, "a\tb\n");
        journal.publish();
        check(journal.snapshot().equals("part\tdoor\tconfirmed\t1000\ta b \n"));
        journal.put("part", "door", "running", -2, "next");
        check(journal.snapshot().contains("confirmed")); // Immutable publication boundary.
        journal.put("parts", "other", "running", 0, "keep");
        journal.removeKind("part");
        journal.publish();
        check(journal.snapshot().equals("parts\tother\trunning\t0\tkeep\n"));
        journal.cancelRunning("safety");
        journal.publish();
        check(journal.snapshot().equals("parts\tother\tcanceled\t0\tsafety\n"));
        for (int i = 0; i < 500; i++) journal.put("batch", "" + i, "sent", 0, "");
        journal.publish();
        check(journal.snapshot().lines().count() == 384);
        check(!journal.snapshot().contains("batch\t0\t"));
        journal.clear();
        check(journal.snapshot().isEmpty());
        System.out.println("Runtime task journal: passed");
    }
}
