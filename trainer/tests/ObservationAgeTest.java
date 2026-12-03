package pztrainer.extensions;

public final class ObservationAgeTest {
    private static void check(boolean value) { if (!value) throw new AssertionError(); }
    public static void main(String[] args) {
        ObservationAge age = new ObservationAge();
        Object first = new Object();
        check(age.observe(first, 10, 20, 100) == 0);
        check(age.observe(first, 10, 20, 5100) == 5000);
        check(age.observe(first, 11, 20, 5200) == 0);
        check(age.observe(new Object(), 11, 20, 5300) == 0);
        check(age.observe(first, 11, 20, 20) == 0);
        check(new ObservationAge().observe(null, 0, 0, 10000) == 0);
        check(ObservationAge.field("a\t\nb\u0019c").equals("a  b c"));
        System.out.println("Observation age: passed");
    }
}
