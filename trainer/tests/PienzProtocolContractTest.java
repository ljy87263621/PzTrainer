package pztrainer.extensions;

import java.lang.reflect.Method;
import java.lang.reflect.Modifier;

public final class PienzProtocolContractTest {
    private static void check(boolean value, String message) {
        if (!value) throw new AssertionError(message);
    }

    public static void main(String[] args) throws Exception {
        check(pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge.IDLE == 0,
            "BuildAction idle state changed");
        check(BuildActionStateOrder(), "BuildAction state order changed");
        Method buildSnapshot = pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge.class.getDeclaredMethod("snapshot");
        check(Modifier.isStatic(buildSnapshot.getModifiers()) && buildSnapshot.getReturnType() == int[].class,
            "BuildAction snapshot contract changed");
        check(pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.FishingTask.PREPARING == 8
            && pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.FishingTask.PICKING_UP == 11,
            "Fishing task state range changed");
        Method fishingPoll = pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.FishingTask.class
            .getDeclaredMethod("poll", zombie.characters.IsoPlayer.class);
        check(Modifier.isStatic(fishingPoll.getModifiers()) && fishingPoll.getReturnType() == int.class,
            "Fishing poll contract changed");
        check(pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.VehicleKeySpawn.PENDING == 1
            && pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.VehicleKeySpawn.COMPLETE == 2,
            "Vehicle key transaction state order changed");
        check(pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.VehicleRepair.RUNNING == 1
            && pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.VehicleRepair.DONE == 2,
            "Vehicle repair state order changed");
        Method containerUpdate = pienz.runtime.container_jobs.hffb526dbfdb51a9efd06e35e4f2841fc6b280d02a2d7c09a630f4f59696dabdd.ContainerJobs.class
            .getDeclaredMethod("update", zombie.characters.IsoPlayer.class);
        check(containerUpdate.getReturnType() == void.class, "Container update contract changed");
        Method itemPrepare = pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.ItemSpawnTask.class
            .getDeclaredMethod("prepare", zombie.characters.IsoPlayer.class, String.class, int.class);
        check(Modifier.isStatic(itemPrepare.getModifiers()), "Item spawn prepare contract changed");
        Method instantRequest = pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.InstantTransfers.class
            .getDeclaredMethod("request", zombie.characters.IsoPlayer.class, boolean.class);
        check(Modifier.isStatic(instantRequest.getModifiers()) && instantRequest.getReturnType() == int.class,
            "Instant transfer request contract changed");
        System.out.println("PienZ protocol contracts: passed");
    }

    private static boolean BuildActionStateOrder() {
        return pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge.QUEUED == 1
            && pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge.SENT == 2
            && pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge.ACCEPTED == 3
            && pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge.VERIFYING == 4
            && pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge.CONFIRMED == 5;
    }
}
