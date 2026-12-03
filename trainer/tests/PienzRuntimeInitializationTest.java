package pztrainer.extensions;

/** Loads reflective PienZ entry points against the selected game JAR. */
public final class PienzRuntimeInitializationTest {
    private static final String[] TYPES = {
        "pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.FishingTask",
        "pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.InstantTransfers",
        "pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.VehicleKeySpawn",
        "pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.ExactActionTracker",
        "pienz.runtime.player_needs.hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035.ExactActionTracker",
        "pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.ExactActionTracker",
        "pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.VehicleRepair",
        "pztrainer.lua.FishingPacketAdapter",
        "pztrainer.extensions.GameCompatibility"
    };

    public static void main(String[] args) throws Exception {
        for (String type : TYPES) Class.forName(type, true, PienzRuntimeInitializationTest.class.getClassLoader());
        System.out.println("PienZ runtime initialization: " + TYPES.length + " entry points passed");
    }
}
