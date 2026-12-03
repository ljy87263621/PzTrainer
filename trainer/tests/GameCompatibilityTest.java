package pztrainer.extensions;

public final class GameCompatibilityTest {
    public static void main(String[] args) {
        if (!GameCompatibility.failure().isEmpty()) throw new AssertionError(GameCompatibility.failure());
        if (GameCompatibility.revisionFailure("different", "actual").isEmpty()) throw new AssertionError("Mismatch accepted");
        if (!GameCompatibility.revisionFailure("same", "same").isEmpty()) throw new AssertionError("Matching revision rejected");
        if (GameCompatibility.revisionFailure("", "").isEmpty()) throw new AssertionError("Missing baseline accepted");
        System.out.println("Game compatibility gate: passed");
    }
}
