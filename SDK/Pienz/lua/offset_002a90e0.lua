-- Raw printable run extracted from DLL; boundaries may include adjacent data.
local operation, bridge, payload = ...
if bridge then return bridge[operation](payload) end
local B = { serial = 0 }
local emptyStarts, observation = {}, {}
local storyScreens = {{"OriginMapBoard", "origin"}, {"OriginSelect", "origin"},
    {"ProfessionSelect", "tiyl_profession"}, {"TraitSelect", "tiyl_traits"}}
local function callable(value) return type(value) == "function" end
local function visible(ui)
    if not ui or not ui.javaObject or not ui:isReallyVisible() then return false end
    local root = ui.javaObject
    while root:getParent() do root = root:getParent() end
    return UIManager.getUI():contains(root)
end
local function detect(s)
    local main = MainScreen and MainScreen.instance
    local coop = CoopCharacterCreation and CoopCharacterCreation.instance
    local owner = visible(coop) and coop or main
    s = s or observation
    for key in pairs(s) do s[key] = nil end
    s.stage, s.active, s.canContinue, s.reason, s.starts = "idle", false, false, "", emptyStarts
    s.worldName, s.seed, s.worldParameters, s.owner, s.desc = "", "", false, owner, main and main.desc
    if not owner or not s.desc then return s end
    s.profession, s.appearance, s.spawn = owner.charCreationProfession, owner.charCreationMain, owner.mapSpawnSelect
    s.coop = owner == coop
    if visible(s.spawn) then s.stage, s.screen = "spawn", s.spawn
    elseif visible(s.profession) then s.stage, s.screen = "profession", s.profession
    elseif visible(s.appearance) then s.stage, s.screen = "appearance", s.appearance
    elseif B.owner == owner and visible(main.sandOptions) then
        s.stage, s.screen = "external", main.sandOptions
    end
    local tiyl = TIYL and TIYL.Flow
    if tiyl and not s.coop then
        for _, candidate in ipairs(storyScreens) do
            local screen = TIYL[candidate[1]]
            if screen and visible(screen.instance) then
                s.screen, s.stage = screen.instance, candidate[2]
                break
            end
        end
    end
    if s.stage == "idle" then
        local list = UIManager.getUI()
        for index = list:size() - 1, 0, -1 do
            local ui = list:get(index):getTable()
            if ui and ui ~= main and visible(ui) and (ui.desc == s.desc or ui.creationOwner == owner) then
                s.stage, s.screen = "external", ui
                if ui.listboxProf and ui.listboxTraitSelected and ui.playButton and ui.playButton.internal == "NEXT" then
                    s.stage, s.profession = "profession", ui
                elseif ui.forenameEntry and ui.surnameEntry and ui.playButton and ui.playButton.internal == "NEXT" and callable(ui.initPlayer) then
                    s.stage, s.appearance = "appearance", ui
                end
                break
            end
        end
        if s.stage == "idle" then return s end
    end
    s.active, s.starts = true, {}
    if s.stage == "spawn" then s.canContinue = callable(s.screen.clickNext) and s.screen.listbox ~= nil
    elseif s.stage == "profession" then s.canContinue = callable(s.screen.onOptionMouseDown) and callable(s.screen.onSelectProf) and
        s.screen.listboxTraitSelected ~= nil and s.screen.playButton and s.screen.playButton.internal == "NEXT"
    elseif s.stage == "appearance" then
        s.canContinue = callable(s.screen.initPlayer) and (s.coop and callable(owner.accept) or callable(s.screen.onOptionMouseDown))
    end
    if tiyl then
        if s.stage == "origin" then s.canContinue = callable(tiyl.completeOrigin) or callable(tiyl.completePosterStory) or callable(tiyl.completeSpawnSelector)
        elseif s.stage == "tiyl_profession" then s.canContinue = callable(tiyl.confirmProfession)
        elseif s.stage == "tiyl_traits" then s.canContinue = callable(tiyl.confirmTraits) end
    end
    if not s.canContinue then s.reason = s.stage == "external" and "Complete game options, then continue creation" or
        "Required creation controls unavailable. Continue in-game; draft retained" end
    local spawn = s.spawn
    if spawn and spawn.listbox then
        local selected = spawn.selectedRegion
        local selectedId = selected and (selected.key or selected.name)
        local selectedListed = false
        for _, row in ipairs(spawn.listbox.items or {}) do
            local region = row.item and row.item.region
            if region then
                local id = region.key or region.name
                s.starts[#s.starts + 1] = {provider = "vanilla", id = id, label = row.text or region.name,
                    description = tostring(row.item.desc or ""):gsub("<LINE>", "\n"):gsub("<BR>", "\n"):gsub("<[^>]+>", "")}
                selectedListed = selectedListed or id == selectedId
            end
        end
        s.selectedRegion = type(selectedId) == "string" and selectedId or ""
        if s.selectedRegion ~= "" and not selectedListed then
            s.starts[#s.starts + 1] = {provider = "vanilla", id = s.selectedRegion,
                label = tostring(selected.name or s.selectedRegion), description = "This starting location is selected automatically by the server."}
        end
    end
    if main.createWorld and s.stage == "spawn" and spawn.textEntry then
        s.worldParameters, s.worldName = true, spawn.textEntry:getText()
        s.seed = spawn.seedPanel and spawn.seedPanel.seedTextBox and spawn.seedPanel.seedTextBox:getText() or ""
    end
    if tiyl and (s.stage == "origin" or TIYL.PendingOriginId or TIYL.PendingPosterStoryId or TIYL.PendingSpawnSelector) then
        s.starts = {}
        if callable(tiyl.completeOrigin) then
            for _, origin in ipairs(TIYL.Origins or {}) do
                if type(origin.id) == "string" then
                    local function text(field)
                        return TIYL.Origins.getText and TIYL.Origins.getText(origin, field) or tostring(origin[field] or "")
                    end
                    local description = text("blurb")
                    if not TIYL.Settings or not callable(TIYL.Settings.originTraitsEnabled) or TIYL.Settings.originTraitsEnabled() then
                        if callable(getText) then description = description .. "\n" .. getText("UI_TIYL_Origin_MapRevealed") .. "\n" .. getText("UI_TIYL_Origin_StressSlower") end
                        description = description .. "\n" .. text("uniqueBenefit")
                    end
                    s.starts[#s.starts + 1] = {provider = "tiyl-origin", id = origin.id,
                        label = text("name"), description = description}
                end
            end
        end
        if not isClient() and callable(tiyl.completePosterStory) then
            local stories = {}
            for _, story in pairs(TIYL.PosterStories or {}) do
                if type(story) == "table" and type(story.id) == "string" and story.player then
                    local name = (story.flyer or story.id):gsub("%.png$", ""):gsub("(%l)(%u)", "%1 %2")
                    stories[#stories + 1] = {provider = "tiyl-story", id = story.id, label = name,
                        description = "Story scenario. Your PienZ character replaces the story's character defaults."}
                end
            end
            table.sort(stories, function(a,b) return a.id < b.id end)
            for _, entry in ipairs(stories) do s.starts[#s.starts + 1] = entry end
        end
        if callable(tiyl.completeSpawnSelector) and TIYL.spawnSelectorModActive and TIYL.spawnSelectorModActive() then
            s.starts[#s.starts + 1] = {provider = "spawn-selector", id = "default", label = "Spawn Selector",
                description = "Continue to Spawn Selector's own location controls."}
        end
        s.selectedProvider = TIYL.PendingPosterStoryId and "tiyl-story" or TIYL.PendingOriginId and "tiyl-origin" or TIYL.PendingSpawnSelector and "spawn-selector" or "tiyl-origin"
        s.selectedId = TIYL.PendingPosterStoryId or TIYL.PendingOriginId or (TIYL.PendingSpawnSelector and "default") or ""
        if s.stage == "origin" and main.createWorld and s.screen.saveNameEntry then
            s.worldParameters = true
            s.worldName = s.screen.saveNameEntry:getText()
            s.seed = s.screen.seedEntry and s.screen.seedEntry:getText() or ""
        end
    end
    if s.worldParameters and s.stage == "origin" and not callable(s.screen.saveWorldParameters) then
        s.canContinue, s.reason = false, "World-name/seed save unavailable; complete those options in-game"
    end
    return s
end
local function restoreStory()
    if not B.story then return end
    B.story.undo()
    B.story = nil
end
local function snapshot(code, reason)
    local s = detect()
    if B.story then
        local player = getSpecificPlayer(0)
        local life = player and player:getModData().TIYL
        local main = MainScreen and MainScreen.instance
        if (player and player:getDescriptor() == B.story.desc and life and life.posterStoryId == B.story.id and life.posterStoryState) or
            (s.active and s.desc ~= B.story.desc) or (main and not main.inGame and visible(main.bottomPanel)) then restoreStory() end
    end
    if not s.active and MainScreen and MainScreen.instance and visible(MainScreen.instance.bottomPanel) then B.closed = true end
    if s.active and (B.owner ~= s.owner or B.finished or B.closed) then
        B.serial = B.serial + 1; B.finished, B.closed, B.choice = false, false, nil
    end
    if s.active then B.owner, B.desc = s.owner, s.desc end
    s.serial, s.code = B.serial, code or "observed"
    if reason then s.reason = reason end
    return s
end
local function color(c) return ImmutableColor.new(c.red, c.green, c.blue, 1) end
local function profession(id) return CharacterProfession.get(ResourceLocation.of(id)) end
local function traits(s, d)
    local rows = {}
    for _, id in ipairs(d.traits) do
        local trait = assert(CharacterTrait.get(ResourceLocation.of(id)), "Trait is no longer registered")
        local definition = assert(CharacterTraitDefinition.getCharacterTraitDefinition(trait))
        rows[#rows + 1] = { item = definition, text = definition:getUIName() }
    end
    s.profession.listboxTraitSelected.items = rows
    local canonical = not s.coop and CharacterCreationProfession and CharacterCreationProfession.instance
    if canonical and canonical ~= s.profession and canonical.listboxTraitSelected then
        canonical.listboxTraitSelected.items = rows
    end
end
local function apply(s, d)
    assert(MainScreen.instance.desc == s.desc, "Character descriptor changed")
    assert(#d.traits <= 32767, "Too many traits for the creation packet")
    assert(#d.wornItems <= 32767, "Too many clothes for the creation packet")
    local desc = s.desc
    local selectedProfession = assert(profession(d.professionId), "Profession is no longer registered")
    local clothing = {}
    for _, entry in ipairs(d.wornItems) do
        local location = assert(ItemBodyLocation.get(ResourceLocation.of(entry.slotId)), "Body slot is no longer registered")
        local item = assert(instanceItem(entry.itemType), "Clothing is no longer available")
        local visual, asset = item:getVisual(), item:getClothingItem()
        assert(visual and asset and asset:isReady(), "Clothing visual unavailable: " .. entry.itemType)
        visual:pickUninitializedValues(asset)
        local icon = item:getTex()
        assert(icon and icon:getName() and visual:getTint(), "Clothing cannot be serialized: " .. entry.itemType)
        if asset:getAllowRandomTint() then visual:setTint(color(entry.color)) end
        clothing[#clothing + 1] = {location, item}
    end
    traits(s, d)
    desc:setForename(d.forename); desc:setSurname(d.surname)
    desc:setFemale(d.gender == 0)
    desc:setCharacterProfession(selectedProfession)
    desc:setVoicePrefix(d.voicePrefix); desc:setVoiceType(d.voiceType); desc:setVoicePitch(d.voicePitch)
    local boosts = desc:getXPBoostMap()
    boosts:clear()
    boosts:putAll(d.xpMap)
    local visual = desc:getHumanVisual()
    visual:setHairModel(d.hairModel); visual:setBeardModel(d.gender == 0 and "" or d.beardModel)
    visual:setSkinTextureName(nil); visual:setSkinTextureIndex(d.skinTextureIndex)
    visual:setHairColor(color(d.hairColor)); visual:setNaturalHairColor(color(d.hairColor))
    visual:setBeardColor(color(d.beardColor)); visual:setNaturalBeardColor(color(d.beardColor))
    local worn = desc:getWornItems()
    worn:clear()
    for _, entry in ipairs(clothing) do worn:setItem(entry[1], entry[2]) end
    if not s.coop and MapSpawnSelect and MapSpawnSelect.instance and s.spawn then
        MapSpawnSelect.instance.selectedRegion = s.spawn.selectedRegion
    end
    getWorld():setLuaPlayerDesc(desc)
    getWorld():getLuaTraits():clear()
    for _, row in ipairs(s.profession.listboxTraitSelected.items) do getWorld():addLuaTrait(row.item:getType()) end
end
local function override(undo, target, key, value)
    local raw, previous, active = rawget(target, key), target[key], true
    local installed = function(...) return (active and value or previous)(...) end
    target[key] = installed
    undo[#undo + 1] = function()
        active = false
        if rawget(target, key) == installed then target[key] = raw end
    end
end
local function unwind(undo) for i = #undo, 1, -1 do undo[i]() end end
local function selectSpawn(s, d, world)
    local spawn = s.spawn
    if not spawn or not spawn.listbox then return end
    for index, row in ipairs(spawn.listbox.items or {}) do
        local region = row.item and row.item.region
        if region and (region.key or region.name) == d.spawnRegion then
            if s.stage ~= "spawn" and spawn.selectedRegion ~= region then
                setSpawnRegion(region.key or region.name)
                getCore():setSelectedMap(tostring(region.name))
            end
            spawn.listbox.selected, spawn.selectedRegion = index, region
            if s.stage == "spawn" and s.worldParameters then
                spawn.textEntry:setText(world.worldName)
                local name = sanitizeWorldName(world.worldName)
                assert(name ~= "" and name == world.worldName and name:sub(1, 1) ~= "." and name:sub(-1) ~= ".", "Invalid world save name")
                assert(not checkSaveFolderExists(getWorld():getGameMode() .. getFileSeparator() .. name), "World save name already exists")
                if spawn.seedPanel and spawn.seedPanel.seedTextBox then spawn.seedPanel.seedTextBox:setText(world.seed) end
            end
            return
        end
    end
    assert(s.stage ~= "spawn", "Spawn region is no longer offered")
end
B.observe = function() return snapshot() end
B.cancel = function() restoreStory(); return {code = "cancelled"} end
B.step = function(p)
    local s = detect({})
    if not s.active or s.owner ~= p.owner or s.desc ~= p.desc or _G ~= p.environment then return snapshot("stale") end
    if not s.canContinue then return snapshot("paused", s.reason) end
    local d, undo, finalized, handedOff = p.draft, {}, false, false
    if d.startProvider ~= "vanilla" and s.stage ~= "origin" and s.selectedId and s.selectedId ~= "" and
        (d.startProvider ~= s.selectedProvider or d.startId ~= s.selectedId) and
        not (B.choice and B.choice.owner == s.owner and B.choice.desc == s.desc and B.choice.provider == d.startProvider and B.choice.id == d.startId) then
        local flow = TIYL and TIYL.Flow
        local back = flow and ((s.stage == "profession" or s.stage == "tiyl_profession") and flow.returnToOriginsFromProfession or
            s.stage == "tiyl_traits" and flow.returnToProfessionFromTraits or s.stage == "appearance" and flow.returnToTraitsFromAppearance)
        if not callable(back) then return snapshot("paused", "Return to origins in-game to change the origin or story") end
        restoreStory(); B.choice = nil
        local ok, err = pcall(back)
        if not ok then return snapshot("error", tostring(err)) end
        local after = detect()
        if after.screen == s.screen and after.stage == s.stage then return snapshot("paused", "Game did not return to the previous creation stage") end
        return snapshot("advanced")
    end
    local ok, err = pcall(function()
        if s.coop then
            local index = s.owner.playerIndex
            assert(type(index) == "number" and index == math.floor(index) and index >= 0 and index < 4, "Invalid respawn player slot")
            local previous = getSpecificPlayer(index)
            assert(not previous or previous:isDead(), "Player slot is still occupied")
            for _, key in ipairs({"setPlayerMouse", "setPlayerJoypad"}) do
                local original = assert(_G[key])
                override(undo, _G, key, function(...)
                    assert(finalized, "Character initialization boundary was not reached")
                    local result = original(...)
                    handedOff = true
                    return result
                end)
            end
            local original = assert(s.owner.accept1)
            override(undo, s.owner, "accept1", function(self, ...)
                s.desc:setCharacterProfession(assert(profession(d.professionId)))
                return original(self, ...)
            end)
        else
            local original = assert(forceChangeState)
            override(undo, _G, "forceChangeState", function(state)
                if not instanceof(state, "LoadingQueueState") then return original(state) end
                assert(finalized, "Character initialization boundary was not reached")
                local result = original(state)
                handedOff = true
                return result
            end)
        end
        if d.startProvider == "vanilla" then selectSpawn(s, d, p.world) end
        if s.stage == "origin" then
            restoreStory()
            if s.worldParameters then
                s.screen.saveNameEntry:setText(p.world.worldName)
                if s.screen.seedEntry then s.screen.seedEntry:setText(p.world.seed) end
                assert(s.screen:saveWorldParameters(), "Invalid world save name or seed")
            end
            if d.startProvider == "tiyl-story" and not B.story then
                assert(not isClient(), "Poster stories require single player")
                local originalGet = assert(TIYL.PosterStories.get)
                local originalStory = assert(originalGet(d.startId), "Story is no longer available")
                local copy, player = {}, {}
                for key, value in pairs(originalStory) do copy[key] = value end
                for key, value in pairs(originalStory.player) do player[key] = value end
                copy.player = player
                player.forename, player.surname, player.female = d.forename, d.surname, d.gender == 0
                player.professionId = assert(profession(d.professionId)):getName()
                player.traits, player.outfit = {}, {}
                local hooks = {}
                override(hooks, TIYL.PosterStories, "get", function(id)
                    local story = originalGet(id)
                    if id == d.startId and story == originalStory then return copy end
                    return story
                end)
                B.story = {id = d.startId, desc = s.desc, undo = function() unwind(hooks) end}
            end
        end
        local target = s.coop and s.owner or CharacterCreationMain
        local depth = 0
        local function atInitialization(original) return function(self, ...)
            local current = detect({})
            assert(MainScreen.instance.desc == s.desc, "Character descriptor changed")
            current.desc, current.profession = s.desc, s.profession
            local appearance = s.coop and s.owner.charCreationMain or (s.stage == "appearance" and s.appearance or MainScreen.instance.charCreationMain)
            appearance.forenameEntry:setText(d.forename); appearance.surnameEntry:setText(d.surname)
            depth = depth + 1
            local result = original(self, ...)
            depth = depth - 1
            if depth == 0 then apply(current, d); finalized = true end
            return result
        end end
        override(undo, target, "initPlayer", atInitialization(assert(target.initPlayer)))
        if not s.coop and s.appearance and s.appearance.initPlayer ~= target.initPlayer then
            override(undo, s.appearance, "initPlayer", atInitialization(assert(s.appearance.initPlayer)))
        end
        if s.stage == "origin" then
            if d.startProvider == "tiyl-origin" then TIYL.Flow.completeOrigin(d.startId)
            elseif d.startProvider == "tiyl-story" then TIYL.Flow.completePosterStory(d.startId)
            elseif d.startProvider == "spawn-selector" then TIYL.Flow.completeSpawnSelector()
            else error("Choose an origin or story") end
            B.choice = { owner = s.owner, desc = s.desc, provider = d.startProvider, id = d.startId }
        elseif s.stage == "tiyl_profession" then
            TIYL.Flow.confirmProfession(assert(CharacterProfessionDefinition.getCharacterProfessionDefinition(profession(d.professionId))))
        elseif s.stage == "tiyl_traits" then
            traits(s, d)
            override(undo, s.profession, "PointToSpend", function() return 0 end)
            TIYL.Flow.confirmTraits()
        elseif s.stage == "spawn" then s.screen:clickNext()
        elseif s.stage == "profession" then
            local definition = assert(CharacterProfessionDefinition.getCharacterProfessionDefinition(profession(d.professionId)))
            s.screen:onSelectProf(definition)
            traits(s, d)
            s.screen:onOptionMouseDown(s.screen.playButton, 0, 0)
        elseif s.coop then s.owner:accept()
        else s.screen:onOptionMouseDown(s.screen.playButton, 0, 0) end
    end)
    unwind(undo)
    if not ok then restoreStory(); return snapshot("error", tostring(err)) end
    local after = detect()
    if finalized and handedOff then B.finished = true; return snapshot("applied") end
    if finalized then return snapshot("error", "Character initialization ran but final handoff was not confirmed.") end
    if after.screen == s.screen and after.stage == s.stage then return snapshot("paused", "The game did not advance. Review its required options.") end
    return snapshot("advanced")
end
return B
