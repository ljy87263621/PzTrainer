package pztrainer.extensions;

import java.util.Arrays;
import java.util.LinkedHashSet;
import java.util.Set;
import java.util.concurrent.RunnableFuture;
import zombie.characters.IsoPlayer;
import zombie.network.GameClient;
import zombie.characters.IsoGameCharacter;
import zombie.core.skinnedmodel.model.ModelInstance;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogCaptureJob;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogColumns;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.CatalogEpoch;
import pienz.runtime.catalog_capture.hbcd406f24423c50ca584f1eba2956007b79a22cf386480fba0e04057a3848fcc.BuildSpriteImages;
import pienz.runtime.instant_actions.h18640ea89f7643345f92079361d87d2ad88b8caf70d69b7860249c831a16d03e.InstantActions;
import pienz.runtime.player_info.h88da9e536e5f219b007312a12199c3c69f303318f3b4ccb8db11108d03e73082.PlayerInfo;
import pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106.ObjectMembership;
import pienz.runtime.object_picker.h1c3348cb646968465a535c7a13e29e404b332dc6ee01da41c327ef769b687106.ObjectPicker;
import zombie.iso.IsoGridSquare;
import zombie.iso.IsoWorld;
import zombie.iso.IsoCamera;
import zombie.input.Mouse;
import zombie.core.Core;
import pienz.runtime.entity_snapshot.hd306d3a9bb158681202d84465149ec6831ccca59479409e373ffe55c013aafee.EntityFrameSnapshot;

/** Local game tools and read-only catalog, map and object previews. */
final class PienzRuntime {
    private static IsoPlayer instantActionsPlayer;
    private static boolean instantActionsEnabled;
    private static CatalogCaptureJob catalogJob;
    private static IsoPlayer catalogPlayer;
    private static String buildCatalog = "";
    private static String spriteImages = "";
    private static IsoPlayer buildPreviewPlayer;
    private static final float[] playerInfoPositions = new float[4096];
    private static int playerInfoPositionCount;
    private static long playerInfoFlags;
    private static String playerInfoRole;
    private static String playerInfoFaction;
    private static final RuntimeTaskJournal journal = new RuntimeTaskJournal();
    private static boolean restorePending;

    static String taskSnapshot() { return journal.snapshot(); }

    private static void report(String kind, String state, int progress, String detail) {
        journal.put(kind, "current", state, progress, detail);
    }

    private static final ObjectMembership objectMembership = new ObjectMembership();
    private static ObjectPicker objectPicker;
    private static final EntityFrameSnapshot entitySnapshot = new EntityFrameSnapshot();

    private PienzRuntime() {}

    static String buildCatalogSnapshot() { return buildCatalog; }
    static String spriteImageSnapshot() { return spriteImages; }
    static String execute(IsoPlayer player, String action, String payload) {
        String result = switch (action) {
            case "pienz_instant_actions" -> instantActions(player, payload);
            case "pienz_catalog_refresh" -> catalogRefresh(player);
            case "pienz_build_preview" -> buildPreview(player, payload);
            case "pienz_player_info_refresh" -> playerInfo(player);
            case "pienz_object_scan" -> objectScan(player, payload);
            case "pienz_object_pick" -> objectPick(player, payload);
            case "pienz_entity_snapshot" -> entitySnapshot(player, payload);
            case "pienz_map_geometry" -> mapGeometry(player, payload);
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
            String message = maintainInstantActions(player);
            if (message != null) latest = message;
        } catch (RuntimeException | LinkageError failure) {
            report("instantactions", "failed", 0, failure.toString());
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
        if (restorePending) restoreObjectPicker();
        journal.publish();
        return latest;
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

    // Already on the game thread. The SDK processes 256 objects per run, so one
    // batch per maintenance tick takes over a minute on a stock 42.23 world.
    static void advanceCatalog(RunnableFuture<?> job) {
        long start = System.nanoTime();
        for (int batch = 0; batch < 16 && !job.isDone(); batch++) {
            job.run();
            if (System.nanoTime() - start >= 1_500_000L) break;
        }
    }

    private static String maintainCatalog(IsoPlayer player) {
        if (catalogJob != null && catalogPlayer == player) {
            try {
                advanceCatalog(catalogJob);
                if (catalogJob.isDone()) {
                    CatalogColumns columns = catalogJob.get();
                    catalogJob = null;
                    catalogPlayer = null;
                    buildCatalog = columns == null ? "" : serializeBuildCatalog(columns);
                    spriteImages = columns == null ? "" : captureSpriteImages(columns);
                    return columns == null
                        ? "PienZ 建造目录刷新已取消：游戏目录正在重载"
                        : "PienZ 建造目录刷新完成：" + buildEntryCount(buildCatalog) + " 条目录项，扫描 " + columns.count + " 条记录";
                }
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
            if (!BuildPreview.active(CatalogEpoch.stamp())) {
                stopBuildPreview();
                return "建造预览已停止，地图、角色或目录已改变";
            }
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

    static long buildEntryCount(String catalog) {
        // Kind 18 is a selectable definition. Kind 19 describes one of its orientations.
        return catalog.lines().filter(line -> line.startsWith("18\t")).count();
    }

    static String[] spriteNames(CatalogColumns columns) {
        Set<String> names = new LinkedHashSet<>();
        for (int row = 0; row < Math.min(columns.count, 16384) && names.size() < 512; row++) {
            if (columns.kinds[row] != 19) continue;
            // SDK orientation columns: definition, sprite, source mod, reserved.
            String sprite = catalogText(columns, row, 1);
            if (!sprite.isBlank()) names.add(sprite);
        }
        return names.toArray(String[]::new);
    }

    private static String captureSpriteImages(CatalogColumns columns) {
        String[] sprites = spriteNames(columns);
        long stamp = CatalogEpoch.stamp();
        StringBuilder result = new StringBuilder();
        try {
            // The SDK limits each thumbnail request to 64 sprites.
            for (int start = 0; start < sprites.length; start += 64) {
                String[] batch = Arrays.copyOfRange(sprites, start, Math.min(start + 64, sprites.length));
                BuildSpriteImages task = new BuildSpriteImages(batch, stamp);
                task.run();
                double[] values = task.get();
                if (values == null) return "";
                for (int index = 0; index < batch.length; index++) {
                    int base = index * 11;
                    if (base + 10 >= values.length || values[base] <= 0.0) continue;
                    result.append(catalogField(batch[index]));
                    for (int field = 0; field < 11; field++) result.append('\t').append(values[base + field]);
                    result.append('\n');
                }
            }
            return result.toString();
        } catch (Exception error) {
            report("catalog", "failed", 0, "缩略图加载失败：" + error);
            return "";
        }
    }

    static void reset() {
        journal.clear();
        disableForSafety();
    }

    static void disableForSafety() {
        disableInstantActions();
        if (catalogJob != null) {
            try { catalogJob.stop(); } catch (Exception ignored) {}
        }
        catalogJob = null;
        catalogPlayer = null;
        buildCatalog = "";
        spriteImages = "";
        BuildSpriteImages.reset();
        stopBuildPreview();
        PienzContextMenuAdapter.shutdown();
        restoreObjectPicker();
        journal.publish();
    }

    static void disableInstantActions() {
        if (instantActionsEnabled || instantActionsPlayer != null) {
            try { InstantActions.request(null, false); } catch (Exception ignored) {}
        }
        instantActionsEnabled = false;
        instantActionsPlayer = null;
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
        if (fields.length != 7 || !fields[0].equalsIgnoreCase("show")) {
            throw new IllegalArgumentException("建造预览格式应为 show|kind|orientation|x|y|z|sprite1,sprite2,...");
        }
        int kind = Integer.parseInt(fields[1].trim());
        int orientation = Integer.parseInt(fields[2].trim());
        int x = Integer.parseInt(fields[3].trim());
        int y = Integer.parseInt(fields[4].trim());
        int z = Integer.parseInt(fields[5].trim());
        String[] sprites = fields[6].split(",", -1);
        if (sprites.length == 0 || sprites.length > 16) throw new IllegalArgumentException("建造预览瓦片数量必须为 1-16");
        BuildPreview.show(CatalogEpoch.stamp(), kind, orientation, x, y, z, sprites);
        buildPreviewPlayer = player;
        return "建造预览已启用，坐标=" + x + "," + y + "," + z;
    }

    private static void stopBuildPreview() {
        buildPreviewPlayer = null;
        BuildPreview.stop();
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
        int playerIndex = Math.clamp(player.getIndex(), 0, 3);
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
        return MapProjection.describe(x, y);
    }
}
