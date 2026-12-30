local count = 0
local function check(value, message) assert(value, message); count = count + 1 end
local client = false
function isClient() return client end
UIManager = {getUI = function() return {contains = function() return true end} end}
local function ui()
    return {shown = true, javaObject = {getParent = function() return nil end},
        isReallyVisible = function(self) return self.shown end}
end
local function trait(name, cost, free)
    return {getType = function() return {getName = function() return name end} end,
        getCost = function() return cost end, isFree = function() return free end}
end
local a, b = trait("base:strong", 6, false), trait("base:free", 0, true)
local profession = trait("base:carpenter", 0, false)
local prof = ui()
prof.listboxProf = {items = {{item = profession, text = "木匠"}}}
prof.listboxTrait = {items = {{item = a, text = "强壮"}}}
prof.listboxBadTrait = {items = {}}
prof.listboxTraitSelected = {items = {{item = b, text = "职业特质"}}}
prof.savedBuilds = {options = {"测试预设"}}
prof.pointToSpend, prof.cost = 0, -4
function prof:PointToSpend() return self.pointToSpend + self.cost end
function prof:onSelectProf(value) self.profession = value end
function prof:isTraitExcluded(value) return self.excluded == value end
function prof:addTrait(value) self.added = value end
function prof:removeTrait(index) self.removed = index end
function prof:checkXPBoost() self.checked = true end
function prof:saveBuildStep1() self.saved = true end
function prof:loadBuild(box) self.loaded = box.selected end
local desc = {first = "旧名", last = "旧姓"}
function desc:getForename() return self.first end
function desc:getSurname() return self.last end
function desc:setForename(value) self.first = value end
function desc:setSurname(value) self.last = value end
MainScreen = {instance = {desc = desc, charCreationProfession = prof}}
local result = editor("refresh", "")
check(result:find("木匠", 1, true), "UTF-8 catalogue")
editor("profession", "base:carpenter")
check(prof.profession == profession and prof.listboxProf.selected == 1, "official profession callback")
editor("trait_add", "base:strong")
check(prof.added == a and prof.checked, "trait callback and XP refresh")
prof.excluded = a
check(not pcall(editor, "trait_add", "base:strong"), "mutual exclusion")
check(not pcall(editor, "trait_remove", "base:free"), "free trait protection")
check(not pcall(editor, "profession", "base:missing"), "stale profession rejection")
editor("points", "100")
check(prof:PointToSpend() == 100, "point total accounts for profession cost")
check(not pcall(editor, "points", "1001"), "point limit")
editor("load_profession", "测试预设")
check(prof.loaded == 1, "original preset load")
prof.shown = false
check(not pcall(editor, "refresh", ""), "inactive creation gate")
local appearance = ui()
appearance.forenameEntry = {setText = function(self, value) self.value = value end}
appearance.surnameEntry = {setText = function(self, value) self.value = value end}
appearance.savedBuilds = {options = {"旧预设"}}
function appearance:loadOutfit(box) self.loaded = box.options[box.selected] end
MainScreen.instance.charCreationMain = appearance
editor("name", "玉米\t兄弟")
check(desc.first == "玉米" and desc.last == "兄弟" and appearance.forenameEntry.value == "玉米", "name and UI stay synchronized")
check(not pcall(editor, "trait_add", "base:strong"), "wrong creation stage rejected")
check(not pcall(editor, "name", "\t"), "empty name rejected")
editor("load_appearance", "旧预设")
check(appearance.loaded == "旧预设", "plain string appearance preset")

local spawn = ui()
spawn.textEntry = {setText = appearance.forenameEntry.setText}
spawn.seedPanel = {seedTextBox = {setText = appearance.forenameEntry.setText}}
MainScreen.instance.mapSpawnSelect = spawn
MainScreen.instance.createWorld = true
appearance.shown = false
local mode = {toString = function() return "Sandbox" end}
local checkedPath
function getWorld() return {getGameMode = function() return mode end} end
function getFileSeparator() return "/" end
function sanitizeWorldName(name) return name end
function checkSaveFolderExists(path)
    checkedPath = path
    return path == "Sandbox/Taken"
end
editor("world", "新世界\tabc")
check(checkedPath == "Sandbox/新世界" and spawn.textEntry.value == "新世界"
    and spawn.seedPanel.seedTextBox.value == "abc", "GameMode path and world fields")
check(not pcall(editor, "world", "Taken\t123") and checkedPath == "Sandbox/Taken"
    and spawn.textEntry.value == "新世界" and spawn.seedPanel.seedTextBox.value == "abc", "duplicate save leaves fields intact")
mode = "Survival"
editor("world", "Legacy\t")
check(checkedPath == "Survival/Legacy" and spawn.seedPanel.seedTextBox.value == "", "legacy string mode and empty seed")
client = true
check(not pcall(editor, "world", "Server\t123") and checkedPath == "Survival/Legacy"
    and spawn.textEntry.value == "Legacy", "client cannot edit a visible world form")
client = false
spawn.shown, appearance.shown = false, true

local function combo(options)
    return {
        options = options,
        selected = 1,
        getOptionText = function(self, index) return self.options[index].text end,
        getOptionData = function(self, index) return self.options[index].data end,
        isVisible = function() return true end
    }
end
appearance.hairTypeCombo = combo({{text = "短发", data = "ShortA"}, {text = "短发", data = "ShortB"}})
appearance.beardTypeCombo = combo({{text = "胡须", data = "Full"}, {text = "无", data = ""}})
appearance.voiceTypeCombo = combo({{text = "声音", data = {getName = function() return "Calm" end}}})
appearance.clothingCombo = {Shirt = combo({{text = "无"}, {text = "衬衫", data = "Base.Shirt"}})}
appearance.clothingTextureCombo = {Shirt = combo({{text = "纹理", data = "Shirt_Blue"}})}
function appearance:onHairTypeSelected(box) self.hair = box:getOptionData(box.selected) end
function appearance:onBeardTypeSelected(box) self.beard = box:getOptionData(box.selected) end
function appearance:onVoiceTypeSelected()
    local box = self.voiceTypeCombo
    self.voice = box:getOptionData(box.selected):getName()
end
function appearance:onClothingComboSelected(box, slot) self[slot] = box:getOptionData(box.selected) end
function appearance:onClothingTextureComboSelected(box, slot) self[slot .. "Texture"] = box:getOptionData(box.selected) end
result = editor("refresh", "") .. "\n"
local function optionKey(kind, label)
    return result:match(kind .. "\t([^\t\n]+)\t" .. label .. "\n")
end
local firstHair, secondHair = result:match("hair\t([^\t\n]+)\t短发\nhair\t([^\t\n]+)\t短发\n")
check(firstHair and firstHair ~= secondHair and not result:find("table:", 1, true), "distinct IDs for identical labels")
appearance.hairTypeCombo.options = {{text = "新名称", data = "ShortB"}, {text = "短发", data = "ShortA"}}
editor("hair", secondHair)
check(appearance.hair == "ShortB" and appearance.hairTypeCombo.selected == 1, "hair survives rebuild, rename and reorder")
appearance.hairTypeCombo.options = {{text = "短发", data = "ShortA"}}
check(not pcall(editor, "hair", secondHair) and appearance.hair == "ShortB", "removed style cannot select a namesake")
editor("beard", optionKey("beard", "无"))
check(appearance.beard == "", "empty beard ID is selectable")
appearance.voiceTypeCombo.options = {{text = "新声音", data = {getName = function() return "Calm" end}}}
editor("voice", optionKey("voice", "声音"))
check(appearance.voice == "Calm", "voice uses the name of a rebuilt object")
editor("clothing", optionKey("clothing", "Shirt / 衬衫"))
local textureKey = optionKey("clothing_texture", "Shirt / 纹理")
editor("clothing_texture", textureKey)
check(appearance.Shirt == "Base.Shirt" and appearance.ShirtTexture == "Shirt_Blue", "slot and texture data round trip")
editor("clothing", optionKey("clothing", "Shirt / 无"))
check(appearance.Shirt == nil and appearance.clothingCombo.Shirt.selected == 1, "nil clothing data removes item")
function appearance.clothingTextureCombo.Shirt:isVisible() return false end
check(not pcall(editor, "clothing_texture", textureKey), "hidden texture control rejects stale selection")

appearance.skinColors = {{r = 1, g = 0.91, b = 0.72}, {r = 0.98, g = 0.79, b = 0.49}}
appearance.colorPickerSkin = {index = 1}
appearance.skinColorButton, appearance.hairColorButton = {}, {}
function appearance:onSkinColorPicked(color, mouseUp)
    assert(mouseUp and color == self.skinColors[self.colorPickerSkin.index])
    self.skinColorButton.backgroundColor = color
    desc.skinIndex = self.colorPickerSkin.index - 1
end
function appearance:syncUIWithTorso() self.skinColor = desc.skinIndex + 1 end
function appearance:onHairColorPicked(color, mouseUp)
    assert(mouseUp)
    self.hairColorButton.backgroundColor = color
    desc.hairColor = color
end
function appearance:saveBuildStep1()
    self.savedSkin = self.skinColorButton.backgroundColor
    self.savedHair = self.hairColorButton.backgroundColor
end
editor("skin", "2")
editor("hair_color", "0.0,0.25,1")
check(not pcall(editor, "skin", "1.5") and not pcall(editor, "skin", "3"), "reject fractional and missing skin entries")
check(not pcall(editor, "hair_color", "1.1,0,0"), "reject out-of-range hair color")
editor("save_appearance", "")
check(desc.skinIndex == 1 and appearance.skinColor == 2 and appearance.savedSkin == appearance.skinColors[2],
    "skin picker, visual and preset agree")
check(appearance.savedHair == desc.hairColor and desc.hairColor.r == 0 and desc.hairColor.g == 0.25
    and desc.hairColor.b == 1, "preset uses the exact chosen hair RGB")

client = true
check(pcall(editor, "refresh", ""), "multiplayer creation refresh allowed")
editor("name", "Online\tPlayer")
check(desc.first == "Online" and desc.last == "Player", "multiplayer appearance editing allowed")
return "Character creation: " .. count .. " checks passed"
