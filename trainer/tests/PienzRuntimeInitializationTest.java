package pztrainer.extensions;

/** Loads reflective PienZ entry points against the selected game JAR. */
public final class PienzRuntimeInitializationTest {
    private static final String[] TYPES = {
        "pztrainer.extensions.GameCompatibility", "pztrainer.extensions.GameSession",
        "pztrainer.extensions.BuildPreview", "pztrainer.extensions.MapProjection",
        "pztrainer.extensions.PienzContextMenuAdapter", "pztrainer.extensions.PienzRuntime",
        "pztrainer.extensions.ItemEspRuntime", "pztrainer.extensions.ExtensionRuntime",
        "pztrainer.extensions.FarmingRuntime", "pztrainer.lua.CompatibilityApi"
    };

    public static void main(String[] args) throws Exception {
        for (String type : TYPES) Class.forName(type, true, PienzRuntimeInitializationTest.class.getClassLoader());
        System.out.println("PienZ runtime initialization: " + TYPES.length + " entry points passed");
    }
}
