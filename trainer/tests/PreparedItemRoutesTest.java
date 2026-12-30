import java.beans.Expression;
import java.nio.ByteBuffer;
import java.util.List;
import java.util.Map;
import zombie.characters.IsoPlayer;
import zombie.inventory.InventoryItem;
import zombie.inventory.ItemContainer;
import zombie.inventory.types.Moveable;
import zombie.network.GameClient;
import zombie.network.GameServer;
import zombie.scripting.ScriptManager;

public final class PreparedItemRoutesTest {
    private static Class<?> requestType;
    private static int checks;

    private static void check(boolean value, String message) {
        ++checks;
        if (!value) throw new AssertionError(message);
    }

    private static Object request(IsoPlayer player, String key, boolean ground, long timeout) throws Exception {
        return requestType.getConstructor(IsoPlayer.class, String.class, boolean.class, long.class)
            .newInstance(player, key, ground, timeout);
    }

    private static InventoryItem execute(Object request) throws Exception {
        return (InventoryItem)new Expression(request, "execute", new Object[0]).getValue();
    }

    @SuppressWarnings("unchecked")
    private static void prepareDictionary() throws Exception {
        var field=zombie.world.WorldDictionary.class.getDeclaredField("data");field.setAccessible(true);
        Object dictionary=field.get(null);
        if(dictionary==null) {
            var ctor=Class.forName("zombie.world.DictionaryData").getDeclaredConstructor();ctor.setAccessible(true);
            dictionary=ctor.newInstance();field.set(null,dictionary);
        }
        var byId=dictionary.getClass().getDeclaredField("itemIdToInfoMap");byId.setAccessible(true);
        var byType=dictionary.getClass().getDeclaredField("itemTypeToInfoMap");byType.setAccessible(true);
        short id=1;
        for(var script:ScriptManager.instance.moduleMap.get("Base").items.getScriptMap().values()) {
            script.setRegistry_id(id);
            var info=new zombie.world.ItemInfo();
            for(var pair:Map.of("fullType",script.getFullName(),"registryId",(Object)id,"moduleName","Base","name",script.getName(),"isLoaded",true,"entityScript",script).entrySet()) {
                var member=zombie.world.DictionaryInfo.class.getDeclaredField(pair.getKey());member.setAccessible(true);member.set(info,pair.getValue());
            }
            var member=zombie.world.ItemInfo.class.getDeclaredField("scriptItem");member.setAccessible(true);member.set(info,script);
            ((Map<Short,zombie.world.ItemInfo>)byId.get(dictionary)).put(id,info);
            ((Map<String,zombie.world.ItemInfo>)byType.get(dictionary)).put(script.getFullName(),info);
            ++id;
        }
    }
    public static void prepare() throws Exception {
        RecordedMediaItemsTest.prepare();
        var mediaModule=ScriptManager.instance.moduleMap.get("Base");
        MoveableCatalogFixture.prepare();
        ScriptManager.instance.moduleMap.get("Base").items.getScriptMap().putAll(mediaModule.items.getScriptMap());
        prepareDictionary();
    }
    public static IsoPlayer localPlayer() throws Exception {
        // A detached test player avoids starting a world or graphics subsystem.
        Class<?> unsafe = Class.forName("sun.misc.Unsafe");
        var field = unsafe.getDeclaredField("theUnsafe");
        field.setAccessible(true);
        IsoPlayer player = (IsoPlayer)unsafe.getMethod("allocateInstance", Class.class)
            .invoke(field.get(null), IsoPlayer.class);
        player.setHealth(100);
        player.setInventory(new ItemContainer());
        IsoPlayer.setInstance(player);
        GameServer.server = false;
        return player;
    }

    private static void checkBlocked(IsoPlayer player, String key) throws Exception {
        var inventory = player.getInventory();
        int before = inventory.getItems().size();
        Object queued = request(player, key, false, 2000);
        GameClient.client = true;
        check(execute(queued) == null, "Client change while queued");
        GameClient.client = false;
        check(execute(queued) == null, "Rejected request cannot be replayed");
        GameServer.server = true;
        check(execute(request(player, key, false, 2000)) == null, "Server context");
        GameServer.server = false;
        IsoPlayer.setInstance(null);
        check(execute(request(player, key, false, 2000)) == null, "Stale player");
        IsoPlayer.setInstance(player);
        var health = zombie.characters.IsoGameCharacter.class.getDeclaredField("health");
        health.setAccessible(true);
        health.setFloat(player, 0);
        check(execute(request(player, key, false, 2000)) == null, "Dead player");
        player.setHealth(100);
        check(execute(request(player, key, false, 0)) == null, "Expired request");
        check(execute(request(player, key, true, 2000)) == null, "Ground requires a square");
        check(inventory.getItems().size() == before, "Blocked requests left inventory untouched");
    }

    public static void main(String[] args) throws Exception {
        var loader = PreparedItemRoutesTest.class.getClassLoader();
        if (args.length == 1) {
            loader = new java.net.URLClassLoader(
                new java.net.URL[]{java.nio.file.Path.of(args[0]).toUri().toURL()}, loader);
        }
        requestType = Class.forName("pztrainer.player.items.PreparedSpawnItems", true, loader);
        prepare();
        IsoPlayer player = localPlayer();
        ItemContainer inventory = player.getInventory();
        String furniture = "Moveables.location_business_office_generic_01_18";
        checkBlocked(player, furniture);
        for (String key : List.of("Base.Moveable", furniture, "RecordedMedia:retail-test",
                "RecordedMedia:home-test", "RecordedMedia:cd-test", "Base.VHS_Retail",
                "Base.VHS_Home", "Base.Disc_Retail")) {
            int before = inventory.getItems().size();
            InventoryItem previous = null;
            for (int index = 0; index < 3; ++index) {
                Object queued = request(player, key, false, 2000);
                InventoryItem item = execute(queued);
                check(item != null && item != previous && item.getContainer() == inventory,
                    "Distinct owned item: " + key);
                check(execute(queued) == null, "One insertion per request");
                previous = item;
                if (key.equals("Base.Moveable")) continue;
                if (key.equals(furniture)) {
                    check(item instanceof Moveable moveable &&
                        moveable.getWorldSprite().equals(key.substring("Moveables.".length())), "Exact sprite");
                } else {
                    check(item.isRecordedMedia() && item.getMediaData() != null &&
                        item.getMediaData().getLineCount() > 0, "Playable media");
                    if (key.startsWith("RecordedMedia:")) {
                        check(item.getMediaData().getId().equals(key.substring(14)), "Exact programme");
                    }
                }
                ByteBuffer saved = ByteBuffer.allocate(65536);
                item.saveWithSize(saved, false);
                saved.flip();
                InventoryItem restored = InventoryItem.loadItem(saved, zombie.iso.IsoWorld.getWorldVersion());
                check(restored != null, "Engine serialization restores object");
                if (item instanceof Moveable original) {
                    check(restored instanceof Moveable copy && original.getWorldSprite().equals(copy.getWorldSprite()),
                        "Serialized furniture preserves sprite");
                } else {
                    check(restored.getMediaData() != null &&
                        restored.getMediaData().getId().equals(item.getMediaData().getId()),
                        "Serialized media preserves programme");
                }
            }
            check(inventory.getItems().size() == before + 3, "Exact quantity");
        }
        for (String invalid : List.of("RecordedMedia:missing", "RecordedMedia:empty-test", "Moveables.missing_sprite")) {
            int before = inventory.getItems().size();
            try {
                execute(request(player, invalid, false, 2000));
                throw new AssertionError("Invalid key accepted: " + invalid);
            } catch (IllegalArgumentException expected) {
                check(inventory.getItems().size() == before, "Invalid key did not add an item");
            }
        }
        System.out.println("Local item checks passed: " + checks);
    }
}
