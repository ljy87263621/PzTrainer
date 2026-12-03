package pztrainer.extensions;

import java.util.concurrent.FutureTask;
import java.util.LinkedHashSet;
import java.util.Set;
import zombie.characters.IsoPlayer;
import zombie.characters.IsoGameCharacter;
import zombie.vehicles.BaseVehicle;
import zombie.core.skinnedmodel.model.ModelInstance;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogCaptureJob;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogColumns;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildGhost;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildActionBridge;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildSpriteImages;
import pienz.runtime.teleport.h7f020489fcaabad72650c7e65d302087d2007b606021cb754950298c20ff5159.TileTeleport;
import pienz.runtime.connection_state_hooks.h49e6272027ac71f38e5db508d87392f635c528a38dc38f73c1d4844d5a85aa39.NoClipController;
import pienz.runtime.zombie_useless.he2a12698655b37f4f5f4066a8da8d0dbc60b296416570c1c70f046b346cb993c.ZombieUseless;
import pienz.runtime.player_needs.hf8b2e678e89416831ed36beb8d5aec9d0342e465ad90cb12f71a31052c62a035.PlayerNeeds;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.VehicleRepair;
import pienz.runtime.vehicle_repair.had28dc8ce362245efd971c8831ea4c078255f154089435b2bfd7d473e41641ba.VehicleRemovalTask;
import pienz.runtime.item_spawn.h61a0f9115411bef01e483a4fa0d3bf0ab766c4d8979606b10d8d507a0715f5d9.ItemSpawnTask;
import pienz.runtime.instant_actions.h18640ea89f7643345f92079361d87d2ad88b8caf70d69b7860249c831a16d03e.InstantActions;
import pienz.runtime.container_jobs.hffb526dbfdb51a9efd06e35e4f2841fc6b280d02a2d7c09a630f4f59696dabdd.ContainerJobs;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.FishingTask;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.InstantTransfers;
import pienz.runtime.instant_transfers.h9c2ac2cc210850267112353a8466f8d0b0362d68668423fc72fa6a4f98789798.VehicleKeySpawn;
import pienz.runtime.equipped_clothes.hf95545cc540b5da5f6b83a888fd5a8b8891c80e50e83196878b876b3b1704d6d.EquippedClothes;
import pienz.runtime.inventory_features.hbfd44be651313128859e17ec50768f5432a28933cdbe2e2371fb772ea2e88d70.PienzInventoryBridge;
import pienz.runtime.player_info.h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082.PlayerInfo;
import pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106.ObjectMembership;
import pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106.ObjectPicker;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.iso.IsoCamera;
import zombie.input.Mouse;
import zombie.core.Core;
import zombie.network.GameClient;
import pienz.runtime.entity_snapshot.hd306d3a9bb158681202d84465149ec6831ccca59479409e373ffe55c013aafee.EntityFrameSnapshot;
import pienz.runtime.world_map_geometry.hc900eaf9460f4ef596be1c7a32b809f7ed7fa4471c42476e044eee3a417f8a8f.WorldMapGeometry;

/** Native Java adapter for recovered PienZ runtime modules, including existing Lua/Java game entry points. */
final class PienzRuntime {
    private static TileTeleport teleport;
    private static IsoPlayer teleportPlayer;
    private static FutureTask<Integer> lastRemoval;
    private static IsoPlayer needsPlayer;
    private static boolean needsEnabled;
    private static int lastNeedsState = Integer.MIN_VALUE;
    private static IsoPlayer repairPlayer;
    private static boolean repairActive;
    private static boolean repairCancelPending;
    private static FutureTask<Integer> removalTask;
    private static IsoPlayer removalPlayer;
    private static IsoPlayer instantActionsPlayer;
    private static boolean instantActionsEnabled;
    private static final ContainerJobs containerJobs = new ContainerJobs();
    private static IsoPlayer containerJobsPlayer;
    private static boolean containerJobsActive;
    private static IsoPlayer fishingPlayer;
    private static boolean fishingActive;
    private static IsoPlayer keyPlayer;
    private static boolean keyActive;
    private static IsoPlayer clothesPlayer;
    private static boolean clothesEnabled;
    private static IsoPlayer ammoPlayer;
    private static boolean ammoEnabled;
    private static IsoPlayer instantTransfersPlayer;
    private static boolean instantTransfersEnabled;
    private static int lastInstantTransfersState = Integer.MIN_VALUE;
    private static CatalogCaptureJob catalogJob;
    private static IsoPlayer catalogPlayer;
    private static String buildCatalog = "";
    private static String spriteImages = "";
    private static IsoPlayer buildPreviewPlayer;
    private static IsoPlayer buildActionPlayer;
    private static final float[] playerInfoPositions = new float[4096];
    private static int playerInfoPositionCount;
    private static long playerInfoFlags;
    private static String playerInfoRole;
    private static String playerInfoFaction;
    private static final RuntimeTaskJournal journal = new RuntimeTaskJournal();
    private static IsoPlayer itemPlayer;
    private static String itemType;
    private static int itemAmount, itemAction;
    private static long itemDeadline;
    private static Set<Integer> itemBefore = Set.of();
    private static boolean restorePending;

    static String taskSnapshot() { return journal.snapshot(); }

    private static void report(String kind, String state, int progress, String detail) {
        journal.put(kind, "current", state, progress, detail);
    }

    private static final ObjectMembership objectMembership = new ObjectMembership();
    private static ObjectPicker objectPicker;
    private static final EntityFrameSnapshot entitySnapshot = new EntityFrameSnapshot();
    private static final WorldMapGeometry worldMapGeometry = new WorldMapGeometry();

    private PienzRuntime() {}

    static String buildCatalogSnapshot() { return buildCatalog; }
    static String spriteImageSnapshot() { return spriteImages; }
    static String[] fishingCatalogSnapshot() {
        try {
            FishingTask.catalogVersion();
            return FishingTask.catalog();
        } catch (LinkageError | RuntimeException error) {
            return new String[0];
        }
    }

    static String execute(IsoPlayer player, String action, String payload) {
        String result = switch (action) {
            case "pienz_zombie_useless" -> zombie(player, payload);
            case "pienz_teleport" -> teleport(player, payload);
            case "pienz_noclip" -> noclip(player, payload);
            case "pienz_player_needs" -> needs(player, payload);
            case "pienz_vehicle_repair" -> vehicleRepair(player);
            case "pienz_vehicle_remove" -> vehicleRemove(player);
            case "pienz_vehicle_key" -> vehicleKey(player);
            case "pienz_item_spawn" -> itemSpawn(player, payload);
            case "pienz_instant_actions" -> instantActions(player, payload);
            case "pienz_container_job" -> containerJob(player, payload);
            case "pienz_fishing" -> fishing(player, payload);
            case "pienz_fishing_catalog" -> fishingCatalog();
            case "pienz_catalog_refresh" -> catalogRefresh(player);
            case "pienz_build_preview" -> buildPreview(player, payload);
            case "pienz_build_action" -> buildAction(player, payload);
            case "pienz_player_info_refresh" -> playerInfo(player);
            case "pienz_object_scan" -> objectScan(player, payload);
            case "pienz_object_pick" -> objectPick(player, payload);
            case "pienz_entity_snapshot" -> entitySnapshot(player, payload);
            case "pienz_map_geometry" -> mapGeometry(player, payload);
            case "pienz_equipped_clothes" -> equippedClothes(player, payload);
            case "pienz_unlimited_ammo" -> unlimitedAmmo(player, payload);
            case "pienz_instant_transfers" -> instantTransfers(player, payload);
            default -> throw new IllegalArgumentException("未知 PienZ 原生操作");
        };
        journal.publish();
        return result;
    }

    static String maintain(IsoPlayer player) {
        String latest = null;
        try { latest = PienzContextMenuAdapter.sync(true); }
        catch (RuntimeException | LinkageError failure) { report("context_menu", "failed", 0, failure.toString()); }
        try {
            String message = maintainTeleport(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("teleport", "failed", 0, failure.toString());
        }
        try {
            String message = maintainNeeds(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("needs", "failed", 0, failure.toString());
        }
        try {
            String message = maintainRepair(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("vehicle_repair", "failed", 0, failure.toString());
        }
        try {
            String message = maintainInstantActions(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("instantactions", "failed", 0, failure.toString());
        }
        try {
            String message = maintainContainers(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("container", "failed", 0, failure.toString());
        }
        try {
            String message = maintainFishing(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("fishing", "failed", 0, failure.toString());
        }
        try {
            String message = maintainKey(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("vehicle_key", "failed", 0, failure.toString());
        }
        try {
            String message = maintainClothes(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("clothes", "failed", 0, failure.toString());
        }
        try {
            String message = maintainAmmo(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("ammo", "failed", 0, failure.toString());
        }
        try {
            String message = maintainTransfers(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("transfers", "failed", 0, failure.toString());
        }
        try {
            String message = maintainCatalog(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("catalog", "failed", 0, failure.toString());
        }
        try {
            String message = maintainPreview(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("preview", "failed", 0, failure.toString());
        }
        try {
            String message = maintainBuild(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("build", "failed", 0, failure.toString());
        }
        pollItem(player);
        if (restorePending) restoreObjectPicker();
        journal.publish();
        return latest;
    }

    private static String maintainTeleport(IsoPlayer player) {
        if (teleport != null) {
            try {
                int state = teleport.poll(teleportPlayer != player);
                int code = state & 255;
                report("teleport", code == TileTeleport.REACHED ? "observed" : code == TileTeleport.CANCELLED ? "canceled"
                    : code >= TileTeleport.INVALID_TARGET ? "failed" : "running", teleport.progress(), "code=" + code + "; " + teleport.diagnostics());
                if ((state & 256) != 0) {
                    teleport = null;
                    teleportPlayer = null;
                    return code == TileTeleport.REACHED ? "PienZ 格子传送已到达；控制状态已恢复" : "PienZ 格子传送结束：状态码=" + code;
                }
                if (state >= TileTeleport.INVALID_TARGET && state != TileTeleport.MOVING) {
                    return "PienZ 格子传送正在恢复控制状态：状态码=" + state;
                }
                return "PienZ 格子传送进行中：状态码=" + state;
            } catch (Exception error) {
                cancelTeleport();
                return "PienZ 格子传送失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainNeeds(IsoPlayer player) {
        if (needsEnabled && needsPlayer == player) {
            try {
                int state = PlayerNeeds.request(player, true);
                report("needs", (state & (128 | 512 | 1024)) != 0 ? "failed" : "running", 0, PlayerNeeds.diagnostics());
                if (state != lastNeedsState) {
                    lastNeedsState = state;
                    return "PienZ 需求调度状态码=" + state;
                }
            } catch (Exception error) {
                report("needs", "failed", 0, error.toString());
                needsEnabled = false;
                needsPlayer = null;
                lastNeedsState = Integer.MIN_VALUE;
                return "PienZ 需求调度失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainRepair(IsoPlayer player) {
        if (repairCancelPending) {
            cancelRepair();
            return repairCancelPending ? "PienZ 车辆维修正在恢复取消前的部件状态" : "PienZ 车辆维修已取消";
        }
        if (repairActive && repairPlayer == player) {
            try {
                int state = VehicleRepair.update(player);
                report("vehicle_repair", state == VehicleRepair.RUNNING ? "running" : state == VehicleRepair.DONE ? "completed"
                    : state == VehicleRepair.REJECTED ? "rejected" : "failed", state == VehicleRepair.DONE ? 1000 : 0,
                    "code=" + state + "; operation=" + VehicleRepair.getLastOperation());
                for (String[] part : VehicleRepair.partSnapshot())
                    journal.put("vehicle_part", part[0], part[1].contains("response=server_completed") ? "confirmed"
                        : part[1].contains("response=server_rejected") ? "rejected" : "observed", 0, part[1]);
                if (state != VehicleRepair.RUNNING) {
                    repairActive = false;
                    repairPlayer = null;
                    return "PienZ 车辆维修任务结束：状态码=" + state + "，最近操作=" + VehicleRepair.getLastOperation();
                }
                return "PienZ 车辆维修任务进行中";
            } catch (Exception error) {
                report("vehicle_repair", "failed", 0, error.toString());
                repairActive = false;
                repairPlayer = null;
                return "PienZ 车辆维修任务失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainInstantActions(IsoPlayer player) {
        if (instantActionsEnabled && instantActionsPlayer == player) {
            try {
                int state = InstantActions.request(player, true);
                if ((state & 1) == 0) return "PienZ 即时动作挂钩已失效，状态码=" + state;
            } catch (Exception error) {
                report("instantactions", "failed", 0, error.toString());
                instantActionsEnabled = false;
                instantActionsPlayer = null;
                return "PienZ 即时动作挂钩失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainContainers(IsoPlayer player) {
        if (containerJobsActive && containerJobsPlayer == player) {
            try {
                containerJobs.update(player);
                long state = containerJobs.status[1];
                long total = containerJobs.status[2], sent = containerJobs.status[3], skipped = containerJobs.status[4];
                report("container", state == 1 || state == 2 ? "running" : state == 3 ? "sent" : "failed",
                    total == 0 ? 0 : (int)((sent + skipped) * 1000 / total),
                    "code=" + state + "; scanned=" + total + "; sent=" + sent + "; skipped=" + skipped
                    + "; removed=" + containerJobs.status[5] + "; serverAck=unavailable");
                for (String[] batch : containerJobs.batchSnapshot()) journal.put("container_batch", batch[0], batch[1], 0, batch[2]);
                if (state != 1L && state != 2L) {
                    containerJobsActive = false;
                    containerJobsPlayer = null;
                    return "PienZ 容器任务结束：状态码=" + state + "，扫描=" + containerJobs.status[2]
                        + "，发送=" + containerJobs.status[3] + "，跳过=" + containerJobs.status[4];
                }
                return "PienZ 容器任务进行中：扫描=" + containerJobs.status[2] + "，发送=" + containerJobs.status[3];
            } catch (Exception error) {
                report("container", "failed", 0, error.toString());
                containerJobsActive = false;
                containerJobsPlayer = null;
                return "PienZ 容器任务失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainFishing(IsoPlayer player) {
        if (fishingActive && fishingPlayer == player) {
            try {
                int state = FishingTask.poll(player);
                report("fishing", state == FishingTask.COMPLETE ? "completed" : state == FishingTask.REJECTED ? "rejected"
                    : state == FishingTask.TIMED_OUT ? "timed_out" : state == FishingTask.FAILED ? "failed" : "running", state == FishingTask.COMPLETE ? 1000 : 0, "code=" + state);
                if (state == FishingTask.PREPARING || state == FishingTask.CASTING
                    || state == FishingTask.WAITING_FISH || state == FishingTask.PICKING_UP
                    || state == FishingTask.PENDING) {
                    return "PienZ 钓鱼任务进行中：状态码=" + state;
                }
                fishingActive = false;
                fishingPlayer = null;
                return "PienZ 钓鱼任务结束：状态码=" + state;
            } catch (Exception error) {
                report("fishing", "failed", 0, error.toString());
                fishingActive = false;
                fishingPlayer = null;
                return "PienZ 钓鱼任务失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainKey(IsoPlayer player) {
        if (keyActive && keyPlayer == player) {
            try {
                int state = VehicleKeySpawn.poll(player);
                report("vehicle_key", state == VehicleKeySpawn.COMPLETE ? "confirmed" : state == VehicleKeySpawn.REJECTED ? "rejected"
                    : state == VehicleKeySpawn.TIMED_OUT ? "timed_out" : state == VehicleKeySpawn.PENDING ? "running" : "failed",
                    state == VehicleKeySpawn.COMPLETE ? 1000 : 0, VehicleKeySpawn.diagnostics());
                if (state == VehicleKeySpawn.PENDING) return "PienZ 车辆钥匙事务进行中";
                keyActive = false;
                keyPlayer = null;
                return "PienZ 车辆钥匙事务结束：状态码=" + state;
            } catch (RuntimeException | LinkageError error) {
                report("vehicle_key", "failed", 0, error.toString());
                keyActive = false;
                keyPlayer = null;
                return "PienZ 车辆钥匙事务失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainClothes(IsoPlayer player) {
        if (clothesEnabled && clothesPlayer == player) {
            try {
                int state = EquippedClothes.request(player, true);
                if ((state & 4) != 0) return "PienZ 穿戴衣物修复进行中：等待主线程同步";
                if ((state & 1) == 0) return "PienZ 穿戴衣物修复失败：状态码=" + state;
            } catch (RuntimeException | LinkageError error) {
                report("clothes", "failed", 0, error.toString());
                clothesEnabled = false;
                clothesPlayer = null;
                return "PienZ 穿戴衣物修复失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainAmmo(IsoPlayer player) {
        if (ammoEnabled && ammoPlayer == player) {
            try {
                PienzInventoryBridge.requestUnlimitedAmmo(player, true);
                if (!PienzInventoryBridge.unlimitedAmmoActive()) {
                    ammoEnabled = false;
                    ammoPlayer = null;
                    return "PienZ 无限弹药挂钩未能保持：已自动清理";
                }
            } catch (RuntimeException | LinkageError error) {
                report("ammo", "failed", 0, error.toString());
                ammoEnabled = false;
                ammoPlayer = null;
                return "PienZ 无限弹药挂钩失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainTransfers(IsoPlayer player) {
        if (instantTransfersEnabled && instantTransfersPlayer == player) {
            try {
                int state = InstantTransfers.request(player, true);
                if ((state & 4) != 0) {
                    instantTransfersEnabled = false;
                    instantTransfersPlayer = null;
                    lastInstantTransfersState = Integer.MIN_VALUE;
                    return "PienZ 即时物品转移被游戏入口拒绝：状态码=" + state;
                }
                if (state != lastInstantTransfersState) {
                    lastInstantTransfersState = state;
                    return (state & 2) != 0
                        ? "PienZ 即时物品转移进行中：等待游戏事务入口就绪"
                        : "PienZ 即时物品转移已启用：状态码=" + state;
                }
                return null;
            } catch (RuntimeException | LinkageError error) {
                report("transfers", "failed", 0, error.toString());
                instantTransfersEnabled = false;
                instantTransfersPlayer = null;
                lastInstantTransfersState = Integer.MIN_VALUE;
                return "PienZ 即时物品转移失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainCatalog(IsoPlayer player) {
        if (catalogJob != null && catalogPlayer == player) {
            try {
                if (catalogJob.isDone()) {
                    CatalogColumns columns = catalogJob.get();
                    catalogJob = null;
                    catalogPlayer = null;
                    buildCatalog = columns == null ? "" : serializeBuildCatalog(columns);
                    spriteImages = columns == null ? "" : captureSpriteImages(columns);
                    return columns == null
                        ? "PienZ 建造目录刷新已取消：游戏目录正在重载"
                        : "PienZ 建造目录刷新完成：" + columns.count + " 条记录";
                }
                catalogJob.resume();
                return "PienZ 建造目录刷新进行中";
            } catch (Exception error) {
                report("catalog", "failed", 0, error.toString());
                catalogJob = null;
                catalogPlayer = null;
                buildCatalog = "";
                return "PienZ 建造目录刷新失败：" + error.getMessage();
            }
        }
        return null;
    }

    private static String maintainPreview(IsoPlayer player) {
        if (buildPreviewPlayer == player) {
            int rotations = BuildGhost.takeRotations();
            if (rotations > 0) return "PienZ 建造预览已启用：检测到旋转输入 " + rotations + " 次；请重新提交目标方向";
        }
        return null;
    }

    private static String maintainBuild(IsoPlayer player) {
        if (buildActionPlayer == player) {
            int[] state = BuildActionBridge.snapshot();
            int code = state[0];
            report("build", switch (code) {
                case BuildActionBridge.CONFIRMED -> "confirmed";
                case BuildActionBridge.UNCONFIRMED -> "unconfirmed";
                case BuildActionBridge.REJECTED -> "rejected";
                case BuildActionBridge.TIMED_OUT -> "timed_out";
                case BuildActionBridge.CANCELED -> "canceled";
                case BuildActionBridge.QUEUED, BuildActionBridge.SENT, BuildActionBridge.ACCEPTED, BuildActionBridge.VERIFYING -> "running";
                default -> "failed";
            }, state[1], BuildActionBridge.diagnostics());
            if (code >= BuildActionBridge.QUEUED && code <= BuildActionBridge.VERIFYING)
                return "PienZ 建造动作进行中：状态码=" + code + "，进度=" + state[1] + "/1000";
            buildActionPlayer = null;
            return "PienZ 建造动作结束：状态码=" + code + "，进度=" + state[1] + "/1000";
        }
        return null;
    }

    private static String catalogText(CatalogColumns columns, int row, int column) {
        int index = (row * 4 + column) * 2;
        if (index < 0 || index + 1 >= columns.spans.length) return "";
        int start = columns.spans[index];
        int length = columns.spans[index + 1];
        if (start < 0 || length < 0 || start > columns.characters - length || start + length > columns.arena.length)
            return "";
        return new String(columns.arena, start, length);
    }

    private static String catalogField(String value) {
        if (value == null || value.isEmpty()) return "";
        StringBuilder result = new StringBuilder(Math.min(value.length(), 256));
        for (int index = 0; index < value.length() && result.length() < 256; index++) {
            char ch = value.charAt(index);
            result.append(ch == '\t' || ch == '\r' || ch == '\n' ? ' ' : ch);
        }
        return result.toString();
    }

    private static String serializeBuildCatalog(CatalogColumns columns) {
        StringBuilder result = new StringBuilder();
        int rows = Math.min(columns.count, 16384);
        for (int row = 0; row < rows; row++) {
            int kind = columns.kinds[row];
            if (kind != 18 && kind != 19) continue;
            int base = row * 4;
            result.append(kind).append('\t')
                .append(catalogField(catalogText(columns, row, 0))).append('\t')
                .append(catalogField(catalogText(columns, row, 1))).append('\t')
                .append(catalogField(catalogText(columns, row, 2))).append('\t')
                .append(catalogField(catalogText(columns, row, 3))).append('\t')
                .append(columns.numbers[base]).append('\t')
                .append(columns.numbers[base + 1]).append('\t')
                .append(columns.numbers[base + 2]).append('\t')
                .append(columns.numbers[base + 3]).append('\n');
            if (result.length() > 2_000_000) break;
        }
        return result.toString();
    }

    private static String captureSpriteImages(CatalogColumns columns) {
        Set<String> names = new LinkedHashSet<>();
        for (int row = 0; row < Math.min(columns.count, 16384) && names.size() < 64; row++) {
            if (columns.kinds[row] == 19) {
                String sprite = catalogText(columns, row, 2);
                if (sprite != null && !sprite.isBlank()) names.add(sprite);
            }
        }
        if (names.isEmpty()) return "";
        try {
            BuildSpriteImages task = new BuildSpriteImages(names.toArray(String[]::new), CatalogEpoch.stamp());
            task.run();
            double[] values = task.get();
            if (values == null) return "";
            String[] sprites = names.toArray(String[]::new);
            StringBuilder result = new StringBuilder();
            for (int index = 0; index < sprites.length; index++) {
                int base = index * 11;
                if (base + 10 >= values.length || values[base] <= 0.0) continue;
                result.append(catalogField(sprites[index]));
                for (int field = 0; field < 11; field++) result.append('\t').append(values[base + field]);
                result.append('\n');
            }
            return result.toString();
        } catch (Exception ignored) {
            return "";
        }
    }

    static void reset() {
        journal.clear();
        cancelTeleport();
        if (itemPlayer != null) report("item_spawn", "canceled", 0, "会话/安全模式已改变");
        itemPlayer = null;
        itemBefore = Set.of();
        journal.publish();
        lastRemoval = null;
        cancelRepair();
        removalTask = null;
        removalPlayer = null;
        disableInstantActions();
        containerJobs.cancel();
        containerJobsActive = false;
        containerJobsPlayer = null;
        if (fishingActive) {
            try { FishingTask.cancel(); } catch (Exception ignored) {}
        }
        fishingActive = false;
        fishingPlayer = null;
        if (keyActive) {
            try { VehicleKeySpawn.cancel(); } catch (Exception ignored) {}
        }
        keyActive = false;
        keyPlayer = null;
        disableEquippedClothes();
        disableUnlimitedAmmo();
        disableInstantTransfers();
        if (catalogJob != null) {
            try { catalogJob.stop(); } catch (Exception ignored) {}
        }
        catalogJob = null;
        catalogPlayer = null;
        buildCatalog = "";
        spriteImages = "";
        BuildSpriteImages.reset();
        stopBuildPreview();
        try { BuildActionBridge.stop(); } catch (Exception ignored) {}
        buildActionPlayer = null;
        PienzContextMenuAdapter.shutdown();
        restoreObjectPicker();
        disableNeeds();
        ZombieUseless.request(false, false, 30);
        NoClipController.reset();
        journal.publish();
    }

    static void disableForSafety() {
        journal.cancelRunning("安全模式已启用，操作已取消");
        disableNeeds();
        cancelRepair();
        removalTask = null;
        removalPlayer = null;
        disableInstantActions();
        containerJobs.cancel();
        containerJobsActive = false;
        containerJobsPlayer = null;
        if (fishingActive) {
            try { FishingTask.cancel(); } catch (Exception ignored) {}
        }
        fishingActive = false;
        fishingPlayer = null;
        if (keyActive) {
            try { VehicleKeySpawn.cancel(); } catch (Exception ignored) {}
        }
        keyActive = false;
        keyPlayer = null;
        disableEquippedClothes();
        disableUnlimitedAmmo();
        disableInstantTransfers();
        if (catalogJob != null) {
            try { catalogJob.stop(); } catch (Exception ignored) {}
        }
        catalogJob = null;
        catalogPlayer = null;
        buildCatalog = "";
        spriteImages = "";
        BuildSpriteImages.reset();
        stopBuildPreview();
        try { BuildActionBridge.stop(); } catch (Exception ignored) {}
        buildActionPlayer = null;
        PienzContextMenuAdapter.shutdown();
        restoreObjectPicker();
        cancelTeleport();
        if (itemPlayer != null) report("item_spawn", "canceled", 0, "会话/安全模式已改变");
        itemPlayer = null;
        itemBefore = Set.of();
        journal.publish();
        ZombieUseless.request(false, false, 30);
        NoClipController.reset();
    }

    private static void cancelRepair() {
        if (!repairActive && !repairCancelPending) return;
        repairCancelPending = true;
        try {
            boolean finished = VehicleRepair.cancel();
            report("vehicle_repair", finished ? "canceled" : "restore_pending", 0,
                finished ? "取消和部件恢复已结束" : "正在完成电池恢复，继续轮询直到结束");
            if (finished) { repairActive = false; repairPlayer = null; repairCancelPending = false; }
        } catch (RuntimeException | LinkageError failure) {
            report("vehicle_repair", "restore_pending", 0, failure.toString());
        }
    }

    private static void cancelTeleport() {
        if (teleport == null) return;
        try {
            int state = teleport.poll(true);
            report("teleport", (state & 256) != 0 ? "canceled" : "restore_pending", teleport.progress(), teleport.diagnostics());
            if ((state & 256) != 0) { teleport = null; teleportPlayer = null; }
        } catch (Exception error) { report("teleport", "restore_pending", 0, error.toString()); }
    }

    private static void disableNeeds() {
        if (needsEnabled || needsPlayer != null) {
            try { PlayerNeeds.request(null, false); } catch (Exception ignored) {}
        }
        needsEnabled = false;
        needsPlayer = null;
        lastNeedsState = Integer.MIN_VALUE;
    }

    private static void disableInstantActions() {
        if (instantActionsEnabled || instantActionsPlayer != null) {
            try { InstantActions.request(null, false); } catch (Exception ignored) {}
        }
        instantActionsEnabled = false;
        instantActionsPlayer = null;
    }

    private static void disableEquippedClothes() {
        if (clothesEnabled || clothesPlayer != null) {
            try { EquippedClothes.request(null, false); } catch (RuntimeException | LinkageError ignored) {}
        }
        clothesEnabled = false;
        clothesPlayer = null;
    }

    private static void disableUnlimitedAmmo() {
        if (ammoEnabled || ammoPlayer != null) {
            try { PienzInventoryBridge.requestUnlimitedAmmo(null, false); } catch (RuntimeException | LinkageError ignored) {}
        }
        ammoEnabled = false;
        ammoPlayer = null;
    }

    private static void disableInstantTransfers() {
        if (instantTransfersEnabled || instantTransfersPlayer != null) {
            try { InstantTransfers.request(null, false); } catch (RuntimeException | LinkageError ignored) {}
        }
        instantTransfersEnabled = false;
        instantTransfersPlayer = null;
        lastInstantTransfersState = Integer.MIN_VALUE;
    }

    private static String zombie(IsoPlayer player, String payload) {
        boolean enabled = payload != null && payload.startsWith("on");
        boolean instantKill = payload != null && payload.contains("kill");
        int range = 30;
        if (payload != null) {
            int separator = payload.lastIndexOf(':');
            if (separator >= 0) {
                try { range = Math.clamp(Integer.parseInt(payload.substring(separator + 1)), 1, 30); }
                catch (NumberFormatException ignored) {}
            }
        }
        int state = ZombieUseless.request(enabled, instantKill, range);
        return "PienZ 僵尸状态请求已提交：" + (enabled ? "停用 AI" : "恢复 AI")
            + "，范围=" + range + "，状态码=" + state;
    }

    private static String teleport(IsoPlayer player, String payload) {
        if (teleport != null) throw new IllegalStateException("已有 PienZ 格子传送任务");
        String[] fields = payload == null ? new String[0] : payload.split(",", -1);
        if (fields.length < 3) throw new IllegalArgumentException("传送目标格式应为 x,y,z[,speed]");
        int x = Integer.parseInt(fields[0].trim());
        int y = Integer.parseInt(fields[1].trim());
        int z = Integer.parseInt(fields[2].trim());
        int speed = fields.length >= 4 ? Integer.parseInt(fields[3].trim()) : 12;
        teleport = new TileTeleport(player, x, y, z, speed);
        teleportPlayer = player;
        return "PienZ 格子传送已排队：" + x + "," + y + "," + z;
    }

    private static String noclip(IsoPlayer player, String payload) {
        boolean enabled = payload != null && payload.startsWith("on");
        int state = NoClipController.request(player, enabled, false);
        return "PienZ 穿墙状态已提交：" + (enabled ? "开启" : "关闭") + "，状态码=" + state;
    }

    private static String needs(IsoPlayer player, String payload) {
        boolean enabled = payload != null && payload.startsWith("on");
        if (enabled) {
            needsPlayer = player;
            needsEnabled = true;
        } else {
            disableNeeds();
        }
        int state = PlayerNeeds.request(enabled ? player : null, enabled);
        lastNeedsState = state;
        return "PienZ 需求调度已" + (enabled ? "启用" : "停用") + "，状态码=" + state
            + "；复用游戏现有 Lua/Java 动作入口";
    }

    private static String vehicleRepair(IsoPlayer player) {
        if (repairActive || repairCancelPending) throw new IllegalStateException("已有 PienZ 车辆维修或恢复任务");
        BaseVehicle vehicle = VehicleTools.target(player);
        journal.removeKind("vehicle_part");
        int state = VehicleRepair.begin(player, vehicle);
        report("vehicle_repair", state == VehicleRepair.RUNNING ? "queued" : "failed", 0, "code=" + state);
        if (state == VehicleRepair.RUNNING) {
            repairActive = true;
            repairPlayer = player;
            return "PienZ 车辆维修任务已提交：车辆 ID=" + vehicle.getId();
        }
        return "PienZ 车辆维修任务未启动：状态码=" + state;
    }

    private static String vehicleRemove(IsoPlayer player) {
        if (removalTask != null) throw new IllegalStateException("已有 PienZ 车辆移除任务");
        BaseVehicle vehicle = VehicleTools.target(player);
        removalTask = VehicleRemovalTask.prepare(player, vehicle);
        removalPlayer = player;
        removalTask.run();
        int result;
        try { result = removalTask.get(); }
        catch (Exception error) {
            removalTask = null;
            removalPlayer = null;
            throw new IllegalStateException("车辆移除任务失败：" + error.getMessage());
        }
        removalTask = null;
        removalPlayer = null;
        return switch (result) {
            case VehicleRemovalTask.DEFERRED -> "PienZ 车辆移除任务已提交，等待动作调度";
            case VehicleRemovalTask.PRIMARY_HAND_REQUIRED -> "PienZ 车辆移除失败：需要主手持有可执行物品";
            case VehicleRemovalTask.STALE_VEHICLE -> "PienZ 车辆移除失败：目标车辆已失效";
            case 0 -> "PienZ 车辆移除失败：服务器或 Lua 动作入口拒绝";
            default -> "PienZ 车辆移除任务已提交，动作 ID=" + result;
        };
    }

    private static String vehicleKey(IsoPlayer player) {
        BaseVehicle vehicle = VehicleTools.target(player);
        if (!GameClient.client) return VehicleTools.spawnKey(player);
        if (keyActive) throw new IllegalStateException("已有 PienZ 车辆钥匙事务");
        if (!VehicleKeySpawn.begin(player, vehicle))
            throw new IllegalStateException("PienZ 车辆钥匙事务未启动：目标车辆、连接或服务器状态不可用");
        keyActive = true;
        keyPlayer = player;
        return "PienZ 车辆钥匙事务已提交：车辆 ID=" + vehicle.getId() + "，等待服务器确认";
    }

    private static String itemSpawn(IsoPlayer player, String payload) {
        String[] fields = payload == null ? new String[0] : payload.split(",", -1);
        if (fields.length < 1 || fields[0].isBlank()) throw new IllegalArgumentException("物品全类型不能为空");
        int amount = fields.length >= 2 ? Integer.parseInt(fields[1].trim()) : 1;
        amount = Math.clamp(amount, 1, 100);
        if (itemPlayer != null) throw new IllegalStateException("上一笔物品生成仍在读回，等待完成或超时");
        Set<Integer> before = itemIds(player, fields[0].trim());
        FutureTask<Integer> task = ItemSpawnTask.prepare(player, fields[0].trim(), amount);
        task.run();
        try {
            int result = task.get();
            if (result == ItemSpawnTask.DEFERRED) return "PienZ 物品生成任务未执行：Lua 动作入口不可用";
            if (result == 0) return "PienZ 物品生成任务被拒绝：请检查物品全类型和服务器状态";
            itemPlayer = player;
            itemType = fields[0].trim();
            itemBefore = before;
            itemAmount = amount;
            itemAction = result;
            itemDeadline = System.nanoTime() + 30_000_000_000L;
            report("item_spawn", "queued", 0, "type=" + itemType + "; expected=" + amount + "; action=" + result);
            return "PienZ 物品生成任务已提交：" + fields[0].trim() + " × " + amount + "，动作 ID=" + result;
        } catch (Exception error) {
            throw new IllegalStateException("物品生成任务失败：" + error.getMessage());
        }
    }

    private static Set<Integer> itemIds(IsoPlayer player, String type) {
        Set<Integer> result = new LinkedHashSet<>();
        collectItemIds(player.getInventory(), type, result, java.util.Collections.newSetFromMap(new java.util.IdentityHashMap<>()), 0);
        return result;
    }

    private static void collectItemIds(zombie.inventory.ItemContainer container, String type, Set<Integer> result,
                                      Set<zombie.inventory.ItemContainer> visited, int depth) {
        if (container == null || depth > 8 || !visited.add(container)) return;
        for (zombie.inventory.InventoryItem item : container.getItems()) {
            if (item == null) continue;
            if (type.equals(item.getFullType())) result.add(item.getID());
            if (item instanceof zombie.inventory.types.InventoryContainer bag)
                collectItemIds(bag.getInventory(), type, result, visited, depth + 1);
        }
    }

    private static void pollItem(IsoPlayer player) {
        if (itemPlayer == null) return;
        if (itemPlayer != player) {
            report("item_spawn", "canceled", 0, "会话已改变，停止库存读回");
            itemPlayer = null; itemBefore = Set.of(); return;
        }
        try {
            Set<Integer> current = itemIds(player, itemType);
            current.removeAll(itemBefore);
            int count = current.size();
            boolean observed = count >= itemAmount;
            boolean expired = System.nanoTime() >= itemDeadline;
            report("item_spawn", observed ? "observed" : expired ? "timed_out" : "running",
                Math.min(1000, count * 1000 / itemAmount), "action=" + itemAction + "; type=" + itemType
                    + "; expected=" + itemAmount + "; newIds=" + current + "; source=client_inventory; serverAck=unavailable");
            if (observed || expired) { itemPlayer = null; itemBefore = Set.of(); }
        } catch (RuntimeException | LinkageError error) {
            report("item_spawn", "failed", 0, error.toString()); itemPlayer = null; itemBefore = Set.of();
        }
    }

    private static String instantActions(IsoPlayer player, String payload) {
        boolean enabled = payload != null && payload.startsWith("on");
        if (enabled) {
            instantActionsPlayer = player;
            instantActionsEnabled = true;
        } else {
            disableInstantActions();
        }
        int state = InstantActions.request(enabled ? player : null, enabled);
        return "PienZ 即时动作挂钩已" + (enabled ? "启用" : "停用") + "，状态码=" + state
            + "；覆盖已恢复的定时动作集合";
    }

    private static String containerJob(IsoPlayer player, String payload) {
        String[] fields = payload == null ? new String[0] : payload.split(",", -1);
        String modeName = fields.length == 0 ? "clear" : fields[0].trim().toLowerCase();
        int mode = "reroll".equals(modeName) ? 0 : 1;
        int radius = fields.length >= 2 ? Math.clamp(Integer.parseInt(fields[1].trim()), 1, 15) : 8;
        if (containerJobsActive) throw new IllegalStateException("已有 PienZ 容器任务");
        journal.removeKind("container_batch");
        int state = containerJobs.begin(player, mode, radius);
        report("container", state == 1 ? "queued" : "failed", 0, "code=" + state);
        if (state != 1) return "PienZ 容器任务未启动：状态码=" + state;
        containerJobsPlayer = player;
        containerJobsActive = true;
        return "PienZ 容器任务已提交：模式=" + (mode == 0 ? "清空并重刷" : "仅清空") + "，范围=" + radius;
    }

    private static String fishing(IsoPlayer player, String payload) {
        String[] fields = payload == null ? new String[0] : payload.split(",", -1);
        if (fields.length < 1 || fields[0].isBlank()) throw new IllegalArgumentException("鱼种全类型不能为空");
        int lure = fields.length >= 2 ? Math.clamp(Integer.parseInt(fields[1].trim()), 0, 5) : 0;
        int size = fields.length >= 3 ? Math.clamp(Integer.parseInt(fields[2].trim()), 0, 100) : 50;
        if (fishingActive) throw new IllegalStateException("已有 PienZ 钓鱼任务");
        if (!FishingTask.available(player)) throw new IllegalStateException("当前主手没有可用钓鱼竿");
        if (!FishingTask.begin(player, player.getCurrentSquare(), fields[0].trim(), lure, size))
            throw new IllegalStateException("PienZ 钓鱼任务未启动：鱼种、鱼竿或服务器状态不可用");
        fishingPlayer = player;
        fishingActive = true;
        return "PienZ 钓鱼任务已提交：" + fields[0].trim() + "，鱼饵索引=" + lure + "，目标尺寸=" + size;
    }

    private static String fishingCatalog() {
        int version = FishingTask.catalogVersion();
        return "PienZ 鱼种目录刷新已提交：版本=" + version + "，当前条目=" + (FishingTask.catalog().length / 2);
    }

    private static String equippedClothes(IsoPlayer player, String payload) {
        boolean enabled = payload != null && payload.startsWith("on");
        if (enabled) {
            clothesPlayer = player;
            clothesEnabled = true;
        } else {
            disableEquippedClothes();
        }
        int state = EquippedClothes.request(enabled ? player : null, enabled);
        return "PienZ 穿戴衣物修复已" + (enabled ? "启用" : "停用")
            + "，状态码=" + state + "；联机结果以 SyncVisuals 服务器同步为准";
    }

    private static String unlimitedAmmo(IsoPlayer player, String payload) {
        boolean enabled = payload != null && payload.startsWith("on");
        if (enabled) {
            ammoPlayer = player;
            ammoEnabled = true;
        } else {
            disableUnlimitedAmmo();
        }
        PienzInventoryBridge.requestUnlimitedAmmo(enabled ? player : null, enabled);
        return "PienZ 无限弹药直接链路已" + (enabled ? "启用" : "停用")
            + "；联机装填、上膛和物品字段由游戏动作与服务器包确认";
    }

    private static String instantTransfers(IsoPlayer player, String payload) {
        boolean enabled = payload != null && payload.startsWith("on");
        if (enabled) {
            instantTransfersPlayer = player;
            instantTransfersEnabled = true;
        } else {
            disableInstantTransfers();
        }
        int state = InstantTransfers.request(enabled ? player : null, enabled);
        if ((state & 4) != 0) {
            instantTransfersEnabled = false;
            instantTransfersPlayer = null;
            throw new IllegalStateException("PienZ 即时物品转移被游戏事务入口拒绝：状态码=" + state);
        }
        lastInstantTransfersState = state;
        return "PienZ 即时物品转移已" + (enabled ? "启用" : "停用")
            + "，状态码=" + state + "；联机物品事务仍以服务器包和背包回读为准";
    }

    private static String catalogRefresh(IsoPlayer player) {
        if (catalogJob != null) throw new IllegalStateException("已有 PienZ 建造目录刷新任务");
        long stamp = CatalogEpoch.stamp();
        if (stamp == 0L) throw new IllegalStateException("游戏目录正在重载，请稍后重试");
        catalogJob = new CatalogCaptureJob(2, stamp);
        catalogPlayer = player;
        catalogJob.run();
        return "PienZ 建造目录刷新已提交：会复用当前游戏 Lua/Java 目录入口";
    }

    private static String buildPreview(IsoPlayer player, String payload) {
        if (payload == null || payload.isBlank() || payload.equalsIgnoreCase("clear")) {
            stopBuildPreview();
            return "PienZ 建造预览已清除";
        }
        String[] fields = payload.split("\\|", -1);
        if (fields.length != 9 || !fields[0].equalsIgnoreCase("show")) {
            throw new IllegalArgumentException("建造预览格式应为 show|kind|label|definition|orientation|x|y|z|sprite1,sprite2,...");
        }
        int kind = Integer.parseInt(fields[1].trim());
        int orientation = Integer.parseInt(fields[4].trim());
        int x = Integer.parseInt(fields[5].trim());
        int y = Integer.parseInt(fields[6].trim());
        int z = Integer.parseInt(fields[7].trim());
        String[] sprites = fields[8].split(",", -1);
        if (sprites.length == 0 || sprites.length > 16) throw new IllegalArgumentException("建造预览瓦片数量必须为 1-16");
        if (buildPreviewPlayer == null && !BuildGhost.rearm())
            throw new IllegalStateException("上一个 PienZ 建造预览仍在停止，请稍后重试");
        int[] coordinates = {x, y, z};
        boolean shown = BuildGhost.show(CatalogEpoch.stamp(), kind, fields[2], fields[3], coordinates, sprites, orientation);
        if (!shown) {
            buildPreviewPlayer = player;
            return "PienZ 建造预览已排队：等待游戏 Lua 渲染回调安装";
        }
        buildPreviewPlayer = player;
        return "PienZ 建造预览已启用：kind=" + kind + "，坐标=" + x + "," + y + "," + z;
    }

    private static void stopBuildPreview() {
        buildPreviewPlayer = null;
        try { BuildGhost.clear(); } catch (Exception ignored) {}
        try { BuildGhost.stop(); } catch (Exception ignored) {}
        try { BuildGhost.rearm(); } catch (Exception ignored) {}
    }

    private static String buildAction(IsoPlayer player, String payload) {
        if (payload != null && payload.equalsIgnoreCase("cancel")) {
            boolean canceled = BuildActionBridge.cancel();
            return canceled ? "PienZ 建造动作已请求取消" : "PienZ 当前没有可取消的建造动作";
        }
        if (payload == null) throw new IllegalArgumentException("建造动作参数不能为空");
        String[] fields = payload.split("\\|", -1);
        if (fields.length != 10 || !fields[0].equalsIgnoreCase("submit"))
            throw new IllegalArgumentException("建造动作格式应为 submit|kind|label|definition|sourceMod|orientation|x|y|z|sprite1,sprite2,...");
        int kind = Integer.parseInt(fields[1].trim());
        int orientation = Integer.parseInt(fields[5].trim());
        int x = Integer.parseInt(fields[6].trim());
        int y = Integer.parseInt(fields[7].trim());
        int z = Integer.parseInt(fields[8].trim());
        String[] sprites = fields[9].split(",", -1);
        if (buildActionPlayer == null && !BuildActionBridge.rearm())
            throw new IllegalStateException("上一个 PienZ 建造动作仍在收尾，请稍后重试");
        if (!BuildActionBridge.submit(CatalogEpoch.stamp(), kind, fields[2], fields[3], fields[4], sprites, x, y, z, orientation))
            throw new IllegalStateException("PienZ 建造动作未排队：目录、放置规则、服务器模组或动作状态不可用");
        buildActionPlayer = player;
        return "PienZ 建造动作已排队：等待 BuildAction 服务器结果";
    }

    private static String playerInfo(IsoPlayer player) {
        String[] metadata = new String[2];
        int count = PlayerInfo.positions(playerInfoPositions);
        if (count < 0) throw new IllegalStateException("PienZ 玩家位置快照读取过程中发生并发变化");
        playerInfoPositionCount = count / 4;
        playerInfoFlags = PlayerInfo.read(player, metadata);
        playerInfoRole = metadata[0];
        playerInfoFaction = metadata[1];
        boolean adminVisible = (playerInfoFlags & 2L) != 0L;
        boolean invisible = (playerInfoFlags & 1L) != 0L;
        return "PienZ 玩家信息快照：位置=" + playerInfoPositionCount + " 条（地图/无线电），来源=客户端地图/无线电记录（无接收时间戳），角色="
            + (playerInfoRole == null ? "未知" : playerInfoRole) + "，阵营="
            + (playerInfoFaction == null ? "无" : playerInfoFaction) + "，可见权限="
            + (adminVisible ? "管理/统计路径" : "普通路径") + "，自身隐身=" + (invisible ? "是" : "否");
    }

    private static String objectScan(IsoPlayer player, String payload) {
        IsoGridSquare square = player.getCurrentSquare();
        if (payload != null && !payload.isBlank()) {
            String[] fields = payload.split(",", -1);
            if (fields.length >= 3) {
                int x = Integer.parseInt(fields[0].trim());
                int y = Integer.parseInt(fields[1].trim());
                int z = Integer.parseInt(fields[2].trim());
                if (player.getCell() != null) square = player.getCell().getGridSquare(x, y, z);
            }
        }
        if (square == null) throw new IllegalStateException("当前格子不可用");
        objectMembership.refresh(square.getObjects());
        StringBuilder result = new StringBuilder("PienZ 对象候选：坐标=")
            .append(square.getX()).append(',').append(square.getY()).append(',').append(square.getZ())
            .append("，数量=").append(objectMembership.objects.length).append("，类型=");
        for (int index = 0; index < objectMembership.objects.length; index++) {
            if (index > 0) result.append('|');
            result.append(ObjectPicker.classify(objectMembership.objects[index]));
        }
        return result.toString();
    }

    private static void restoreObjectPicker() {
        if (objectPicker == null) { restorePending = false; return; }
        restorePending = true;
        try {
            if (objectPicker.restore()) {
                objectPicker = null;
                restorePending = false;
                report("object", "restored", 1000, "原有轮廓已由渲染线程恢复");
            } else report("object", "restore_pending", 0, "渲染任务尚未接收恢复请求；保留对象并重试");
        } catch (InterruptedException error) {
            Thread.currentThread().interrupt();
            report("object", "restore_pending", 0, "恢复被中断；保留对象并重试");
        } catch (RuntimeException | LinkageError error) {
            report("object", "restore_pending", 0, error.toString());
        }
    }

    private static String objectPick(IsoPlayer player, String payload) {
        if (payload != null && payload.trim().equalsIgnoreCase("clear")) {
            restoreObjectPicker();
            return restorePending ? "PienZ 屏幕对象高亮恢复尚未完成，将自动重试" : "PienZ 屏幕对象高亮已恢复";
        }
        if (restorePending) throw new IllegalStateException("上一次高亮仍在恢复，请稍后重试");
        if (objectPicker == null) objectPicker = new ObjectPicker(0x1EFFL);
        int playerIndex = Math.clamp(player.getPlayerNum(), 0, 3);
        Core core = Core.getInstance();
        int width = Math.max(1, IsoCamera.getScreenWidth(playerIndex));
        int height = Math.max(1, IsoCamera.getScreenHeight(playerIndex));
        int left = IsoCamera.getScreenLeft(playerIndex);
        int top = IsoCamera.getScreenTop(playerIndex);
        float offX = IsoCamera.getOffX(playerIndex);
        float offY = IsoCamera.getOffY(playerIndex);
        float zoom = core == null ? 1.0F : core.getZoom(playerIndex);
        if (!Float.isFinite(zoom) || zoom <= 0.0F) zoom = 1.0F;
        int hits;
        try {
            hits = objectPicker.scan(playerIndex, Math.max(1, Core.getTileScale()), left, top, width, height,
                offX, offY, zoom, 0.75F, 0.0F, 0.0F, Mouse.getXA(), Mouse.getYA(), true);
        } catch (InterruptedException error) {
            Thread.currentThread().interrupt();
            throw new IllegalStateException("屏幕对象拾取被中断");
        } catch (RuntimeException | LinkageError error) {
            restoreObjectPicker();
            throw new IllegalStateException("当前渲染链路不支持对象拾取：" + error.getMessage());
        }
        if (hits < 0) return "PienZ 屏幕对象拾取暂不可用：当前画面没有可扫描的渲染区块";
        int candidateCount = objectPicker.candidateCount;
        report("object", "observed", 0, "候选=" + candidateCount + "; 命中=" + hits / 7);
        int firstToken = hits >= 7 ? objectPicker.hits[0] : 0;
        if (candidateCount > 0) {
            try { objectPicker.applyOutlines(candidateCount, firstToken, null); }
            catch (InterruptedException error) { Thread.currentThread().interrupt(); }
        }
        StringBuilder result = new StringBuilder("PienZ 屏幕对象拾取：命中=").append(hits / 7)
            .append("，候选=").append(candidateCount).append("，鼠标=")
            .append(Mouse.getXA()).append(',').append(Mouse.getYA());
        int rows = Math.min(hits / 7, 8);
        if (rows > 0) result.append("，坐标=");
        for (int row = 0; row < rows; row++) {
            if (row > 0) result.append('|');
            int base = row * 7;
            result.append(objectPicker.hits[base]).append('@')
                .append(objectPicker.hits[base + 5]).append(',')
                .append(objectPicker.hits[base + 4]).append(',')
                .append(objectPicker.hits[base + 2]);
        }
        return result.toString();
    }

    private static String entitySnapshot(IsoPlayer player, String payload) {
        int mask = GameClient.client && GameClient.instance != null ? 15 : 13;
        long packed = entitySnapshot.capture(player, GameClient.instance, IsoWorld.instance, player.getCell(), mask);
        if (entitySnapshot.validMask() < 0) throw new IllegalStateException("PienZ 实体快照参数无效");
        long zombies = packed & 0xFFFFL;
        long players = (packed >>> 16) & 0xFFFFL;
        long animals = (packed >>> 32) & 0xFFFFL;
        long vehicles = (packed >>> 48) & 0xFFFFL;
        StringBuilder result = new StringBuilder("PienZ 实体帧快照：僵尸=").append(zombies)
            .append("，玩家=").append(players).append("，动物=").append(animals)
            .append("，车辆=").append(vehicles).append("，有效掩码=").append(entitySnapshot.validMask());
        if (payload != null && payload.trim().equalsIgnoreCase("detail")) {
            float[] floats = entitySnapshot.floats();
            int[] integers = entitySnapshot.integers();
            int[] counts = {(int) zombies, (int) players, (int) animals, (int) vehicles};
            String[] labels = {"Z", "P", "A", "V"};
            int offset = 0;
            result.append("，明细=");
            int emitted = 0;
            for (int category = 0; category < counts.length && emitted < 12; category++) {
                int limit = Math.min(counts[category], 6);
                for (int index = 0; index < limit && emitted < 12; index++) {
                    int floatBase = (offset + index) * 14;
                    int intBase = (offset + index) * 3;
                    if (emitted > 0) result.append('|');
                    result.append(labels[category]).append(':').append(integers[intBase + 1]).append('@')
                        .append(Math.round(floats[floatBase])).append(',')
                        .append(Math.round(floats[floatBase + 1])).append(',')
                        .append(Math.round(floats[floatBase + 2])).append('#')
                        .append(integers[intBase]);
                    if (category == 3 && (integers[intBase] & 64) != 0) {
                        result.append("[").append(Math.round(floats[floatBase + 5])).append(',')
                            .append(Math.round(floats[floatBase + 6])).append(';')
                            .append(Math.round(floats[floatBase + 7])).append(',')
                            .append(Math.round(floats[floatBase + 8])).append(';')
                            .append(Math.round(floats[floatBase + 9])).append(',')
                            .append(Math.round(floats[floatBase + 10])).append(';')
                            .append(Math.round(floats[floatBase + 11])).append(',')
                            .append(Math.round(floats[floatBase + 12])).append(']');
                    }
                    emitted++;
                }
                offset += counts[category];
            }
            if (emitted == 0) result.append("empty");
            for (int category = 0; category < 2; category++) {
                int limit = Math.min(counts[category], 16);
                for (int index = 0; index < limit; index++) {
                    Object object = entitySnapshot.object((category << 16) | index);
                    if (object instanceof IsoGameCharacter character && character.hasActiveModel()) {
                        ModelInstance model = character.getModelInstance();
                        if (model != null && model.model != null && model.model.mesh != null) {
                            float[] mesh = entitySnapshot.mesh(model.model.mesh);
                            float[] animation = model.animPlayer == null ? null : entitySnapshot.animation(model.animPlayer, 1.0F);
                            if (mesh != null) {
                                result.append("，几何=").append(Math.round(mesh[0])).append(',')
                                    .append(Math.round(mesh[1])).append(',').append(Math.round(mesh[2]))
                                    .append("..").append(Math.round(mesh[3])).append(',')
                                    .append(Math.round(mesh[4])).append(',').append(Math.round(mesh[5]));
                            }
                            if (animation != null) {
                                result.append("，动画=").append(Math.round(animation[0])).append(',')
                                    .append(Math.round(animation[1])).append(',').append(Math.round(animation[2]))
                                    .append("..").append(Math.round(animation[3])).append(',')
                                    .append(Math.round(animation[4])).append(',').append(Math.round(animation[5]));
                            }
                            category = 2;
                            break;
                        }
                    }
                }
            }
        }
        return result.toString();
    }

    private static String mapGeometry(IsoPlayer player, String payload) {
        float x = player.getX();
        float y = player.getY();
        if (payload != null && !payload.isBlank()) {
            String[] fields = payload.split(",", -1);
            if (fields.length >= 2) {
                x = Float.parseFloat(fields[0].trim());
                y = Float.parseFloat(fields[1].trim());
            }
        }
        int visible = worldMapGeometry.scan();
        int projected = worldMapGeometry.project(x, y);
        if (projected <= 0) return "PienZ 地图几何：当前没有可用的 UIWorldMap 实例";
        float[] output = worldMapGeometry.output;
        StringBuilder result = new StringBuilder("PienZ 地图几何：可见地图=").append(visible)
            .append("，投影地图=").append(projected).append("，坐标=");
        int rows = Math.min(projected, 4);
        for (int index = 0; index < rows; index++) {
            int base = index * 399;
            if (index > 0) result.append('|');
            result.append(Math.round(output[base + 4])).append(',').append(Math.round(output[base + 5]))
                .append(" scroll=").append(Math.round(output[base + 10])).append(',')
                .append(Math.round(output[base + 11])).append(" players=").append(Math.round(output[base + 14]));
        }
        return result.toString();
    }
}
