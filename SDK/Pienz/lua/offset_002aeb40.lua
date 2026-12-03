-- Raw printable run extracted from DLL; boundaries may include adjacent data.
local api = PienZContextMenu
local WORLD, INVENTORY = api.WORLD, api.INVENTORY
local SINGLE, EXPLICIT_BATCH, TARGET_INDEPENDENT = api.SINGLE, api.EXPLICIT_BATCH, api.TARGET_INDEPENDENT
local menus = setmetatable({}, {__mode = "kv"})

-- Simple game-API actions belong here. Batch behavior must be opted into per action.
local luaActions = {{
	surface = INVENTORY,
	selection = EXPLICIT_BATCH,
	label = "Delete",
	available = function(event) return api.canDelete(event.items) end,
	invoke = function(event) api.delete(event.items, event.player, event.identity) end,
}}

local function oneWorldObject(objects)
	if type(objects) ~= "table" or #objects ~= 1 then return nil end
	return objects[1]
end

local function oneInventoryItem(items)
	if type(items) ~= "table" or #items ~= 1 then return nil end
	return items[1]
end

local function oneTarget(surface, selection)
	if surface == WORLD then return oneWorldObject(selection) end
	return oneInventoryItem(selection)
end

local function selectLua(_, action, event, argument)
	local selectedNow = oneTarget(event.surface, event.selection)
	local policy = action.selection or SINGLE
	if api.valid ~= nil and api.valid(event.identity, event.player) and (policy == EXPLICIT_BATCH or policy == TARGET_INDEPENDENT or (event.target ~= nil and selectedNow == event.target)) and action.available(event) then
		action.invoke(event, argument)
	end
end

local function selectNative(_, action, event, argument)
	local selectedNow = oneTarget(event.surface, event.selection)
	if api.valid ~= nil and api.valid(event.identity, event.player) and (action.selection == EXPLICIT_BATCH or action.selection == TARGET_INDEPENDENT or (event.target ~= nil and selectedNow == event.target)) then
		api.invoke(action.id, event.surface, event.player, event.menu, event.selection, event.target, event.test, argument, event.identity)
	end
end

-- Native choice actions open their floating picker after activation.
local function addAction(menu, action, event)
	local descriptor = action.native or action.lua
	local invoke = action.native and selectNative or selectLua
	menu:addOption(action.label, nil, invoke, descriptor, event)
end

local function fill(surface, player, menu, selection, test)
	if test or api.enabled == nil or (#luaActions == 0 and api.nativeActionCount == 0) or not api.enabled() then return end
	local identity = api.capture(player)
	if identity == nil then return end
	if surface == INVENTORY then selection = ISInventoryPane.getActualItems(selection) end
	local target = oneTarget(surface, selection)
	local event
	if surface == WORLD then
		event = {surface = surface, player = player, menu = menu, selection = selection, worldObjects = selection, object = target, target = target, test = test}
	else
		event = {surface = surface, player = player, menu = menu, selection = selection, items = selection, item = target, target = target}
	end
	event.identity = identity
	local actions = {}
	for _, action in ipairs(luaActions) do
		local policy = action.selection or SINGLE
		if action.surface == surface and (policy == EXPLICIT_BATCH or policy == TARGET_INDEPENDENT or target ~= nil) and action.available(event) then
			actions[#actions + 1] = {lua = action, label = action.label}
		end
	end
	if api.nativeActionCount > 0 then
		local nativeActions = api.available(surface, player, menu, selection, target, test, identity)
		for index = 1, #nativeActions do
			local action = nativeActions[index]
			actions[#actions + 1] = {native = action, label = action.label}
		end
	end
	if #actions == 0 or menu:getOptionFromName("PienZ") ~= nil then return end
	local parent = menu:addOption("PienZ", selection, nil)
	if parent == nil then return end
	menus[menu] = parent
	local submenu = ISContextMenu:getNew(menu)
	menu:addSubMenu(parent, submenu)
	for _, action in ipairs(actions) do
		addAction(submenu, action, event)
	end
end

local function fillWorld(player, menu, worldObjects, test)
	fill(WORLD, player, menu, worldObjects, test)
end

local function fillInventory(player, menu, items)
	fill(INVENTORY, player, menu, items, false)
end

local function disable()
	for menu, option in pairs(menus) do
		if menu:getOptionFromName("PienZ") == option then
			local submenu = menu:getSubMenu(option.subOption)
			if submenu ~= nil then submenu:hideAndChildren() end
			menu:removeOptionByName("PienZ")
			menu:setWidth(menu:calcWidth())
			if #menu.options == 0 then menu:hideAndChildren() end
		end
		menus[menu] = nil
	end
end

return {world = fillWorld, inventory = fillInventory, disable = disable}
