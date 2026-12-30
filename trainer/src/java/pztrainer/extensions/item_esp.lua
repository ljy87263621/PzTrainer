-- Built-in renderer. The Java owner registers and removes exactly these closures.
local state = ...
if not ISUIElement then require "ISUI/ISUIElement" end

local canvas = ISUIElement:new(0, 0, 1, 1)
canvas:initialise()
canvas:instantiate()

local cachedEntries = {}
local tick = 0
local previousOptions, previousPlayer, previousCell, previousZ
local offsetCache = {}

local function getOffsets(radius)
    local cached = offsetCache[radius]
    if cached ~= nil then return cached end

    cached = {}
    for offsetY = -radius, radius do
        for offsetX = -radius, radius do
            if offsetX * offsetX + offsetY * offsetY <= radius * radius then
                table.insert(cached, {
                    x = offsetX,
                    y = offsetY,
                    distanceSquared = offsetX * offsetX + offsetY * offsetY
                })
            end
        end
    end
    table.sort(cached, function(left, right)
        return left.distanceSquared < right.distanceSquared
    end)
    offsetCache = {[radius] = cached}
    return cached
end

local function itemName(item, fullType)
    local name = item:getDisplayName()
    if name ~= nil and name ~= "" then return name end
    return fullType
end

local function addItemEntry(entries, item, x, y, z, source, blacklist, maximum)
    if item == nil or #entries >= maximum then return end
    local fullType = item:getFullType()
    if fullType == nil or blacklist[fullType] then return end

    table.insert(entries, {
        x = x,
        y = y,
        z = z,
        fullType = fullType,
        name = itemName(item, fullType),
        source = source,
        texture = item:getTex()
    })
end

local function scanSquare(
        entries, square, showGround, showContainers, blacklist, maximum)
    if showGround then
        local worldObjects = square:getWorldObjects()
        for index = 0, worldObjects:size() - 1 do
            local worldObject = worldObjects:get(index)
            if instanceof(worldObject, "IsoWorldInventoryObject") then
                addItemEntry(
                    entries, worldObject:getItem(),
                    worldObject:getWorldPosX(), worldObject:getWorldPosY(),
                    worldObject:getWorldPosZ(), nil, blacklist, maximum)
                if #entries >= maximum then return end
            end
        end
    end

    if not showContainers then return end
    local objects = square:getObjects()
    for objectIndex = 0, objects:size() - 1 do
        local object = objects:get(objectIndex)
        for containerIndex = 0, object:getContainerCount() - 1 do
            local container = object:getContainerByIndex(containerIndex)
            if container ~= nil then
                local containerName = container:getType()
                if containerName == nil or containerName == "" then
                    containerName = "Container"
                end
                local items = container:getItems()
                for itemIndex = 0, items:size() - 1 do
                    addItemEntry(
                        entries, items:get(itemIndex),
                        square:getX() + 0.5, square:getY() + 0.5,
                        square:getZ(), containerName, blacklist, maximum)
                    if #entries >= maximum then return end
                end
            end
        end
    end
end

local function scanWorld(player, range, maximum, showGround, showContainers, blacklist)
    local cell = getCell()
    if cell == nil then return {} end

    local entries = {}
    local playerX = player:getX()
    local playerY = player:getY()
    local playerZ = math.floor(player:getZ())
    local radius = math.ceil(range)
    local rangeSquared = range * range
    local offsets = getOffsets(radius)

    for index = 1, #offsets do
        local offset = offsets[index]
        if offset.distanceSquared <= rangeSquared then
            local square = cell:getGridSquare(
                math.floor(playerX) + offset.x,
                math.floor(playerY) + offset.y,
                playerZ)
            if square ~= nil then
                scanSquare(
                    entries, square, showGround, showContainers,
                    blacklist, maximum)
                if #entries >= maximum then return entries end
            end
        end
    end
    return entries
end

local function clear()
    if #cachedEntries > 0 then cachedEntries = {} end
    previousOptions, previousPlayer, previousCell, previousZ = nil, nil, nil, nil
    state.count, state.drawn = 0, 0
    tick = 0
end

local function current()
    local options = state.options
    if not state.enabled or not options or not state.live() or
       not (options.names or options.icons) or not (options.ground or options.containers) then
        clear()
        return nil
    end
    local player = getPlayer()
    local cell = getCell()
    if not player or player:isDead() or not cell then clear(); return nil end
    local z = math.floor(player:getZ())
    if previousPlayer ~= player or previousCell ~= cell or previousOptions ~= options or previousZ ~= z then
        clear()
        previousPlayer, previousCell, previousOptions, previousZ = player, cell, options, z
    end
    return player, options
end

local function onTick()
    local player, options = current()
    if not player then return end
    if tick == 0 then
        cachedEntries = scanWorld(player, options.range, options.maximum,
            options.ground, options.containers, options.blacklist)
        state.count = #cachedEntries
    end
    tick = (tick + 1) % 30
end

local function use3DProjection(screenWidth, screenHeight)
    local world = PZSA and PZSA.world
    local status = nil
    if world ~= nil and world.viewpoint_status ~= nil then
        -- Refresh once at UI draw time, before projecting any cached items.
        status = world.viewpoint_status(screenWidth, screenHeight)
    end
    if status ~= nil then return status.active == true, status.ready == true end
    -- API 3 DLLs expose detection through to_screen only.
    if world ~= nil and world.to_screen ~= nil then
        local projected = world.to_screen(0, 0, 0)
        return projected ~= nil and projected.active == true, true
    end
    return false, true
end

local function toScreen(entry, use3D, zoom)
    if use3D then
        if PZSA == nil or PZSA.world == nil or PZSA.world.to_screen == nil then return nil end
        local projected = PZSA.world.to_screen(entry.x, entry.y, entry.z)
        if projected == nil or not projected.ready then return nil end
        return projected.x, projected.y, projected.visible
    end
    if zoom == nil or zoom ~= zoom or zoom <= 0.01 or zoom == math.huge then return nil end
    local screenX = IsoUtils.XToScreen(entry.x, entry.y, entry.z, 0)
    local screenY = IsoUtils.YToScreen(entry.x, entry.y, entry.z, 0)
    -- IsoUtils and camera offsets are in the zoomed world framebuffer space;
    -- OnPostUIDraw uses UI pixels. Scale the whole camera-relative result.
    return (screenX - getCameraOffX()) / zoom,
        (screenY - getCameraOffY()) / zoom, true
end

local function drawEntry(entry, x, y, stackIndex, showNames, showIcons, color)
    local iconSize = showIcons and 18 or 0
    local gap = showIcons and showNames and 5 or 0
    local label = ""
    if showNames then
        label = entry.name
        if entry.source ~= nil then
            label = "[" .. entry.source .. "] " .. label
        end
    end

    local textWidth = 0
    if label ~= "" then
        textWidth = getTextManager():MeasureStringX(UIFont.Small, label)
    end
    local width = math.max(6, iconSize + gap + textWidth + 8)
    local height = math.max(showNames and 19 or 8, iconSize + 4)
    local drawX = x - width * 0.5
    local drawY = y - 22 - stackIndex * (height + 2)

    canvas:drawRect(drawX, drawY, width, height, 0.68, 0.025, 0.03, 0.045)
    canvas:drawRectBorder(
        drawX, drawY, width, height,
        color.a, color.r, color.g, color.b)

    local contentX = drawX + 4
    if showIcons and entry.texture ~= nil then
        canvas:drawTextureScaledAspect(
            entry.texture, contentX, drawY + 2, iconSize, iconSize,
            color.a, 1.0, 1.0, 1.0)
        contentX = contentX + iconSize + gap
    end
    if label ~= "" then
        canvas:drawText(
            label, contentX + 1, drawY + 3,
            0.0, 0.0, 0.0, math.min(1.0, color.a + 0.05), UIFont.Small)
        canvas:drawText(
            label, contentX, drawY + 2,
            color.r, color.g, color.b, color.a, UIFont.Small)
    end
end

local function onPostUIDraw()
    state.drawn = 0
    local player, options = current()
    if not player or #cachedEntries == 0 then return end
    local showNames, showIcons = options.names, options.icons
    local visibleNames, visibleIcons = options.visibleNames, options.visibleIcons
    local color = options.color
    local core = getCore()
    local screenWidth = core:getScreenWidth()
    local screenHeight = core:getScreenHeight()
    local use3D, cameraReady = use3DProjection(screenWidth, screenHeight)
    if use3D and not cameraReady then return end
    local playerIndex = player.getIndex and player:getIndex() or
        (player.getPlayerNum and player:getPlayerNum() or 0)
    local zoom = use3D and 1 or core:getZoom(playerIndex)
    local screenStacks = {}
    local squareVisibility = {}
    local cell = (visibleNames or visibleIcons) and getCell() or nil

    for index = 1, #cachedEntries do
        local entry = cachedEntries[index]
        local x, y, visible = toScreen(entry, use3D, zoom)
        if visible and x ~= nil and y ~= nil and
           x >= -100 and x <= screenWidth + 100 and
           y >= -100 and y <= screenHeight + 100 then
            local gameVisible = true
            if visibleNames or visibleIcons then
                local squareKey = math.floor(entry.x) .. ":" .. math.floor(entry.y) .. ":" .. math.floor(entry.z)
                gameVisible = squareVisibility[squareKey]
                if gameVisible == nil then
                    local square = cell ~= nil and cell:getGridSquare(math.floor(entry.x), math.floor(entry.y), math.floor(entry.z)) or nil
                    local ok, value = pcall(function() return square ~= nil and square:isCanSee(playerIndex) end)
                    gameVisible = ok and value == true
                    squareVisibility[squareKey] = gameVisible
                end
            end
            local entryNames = showNames and (not visibleNames or gameVisible)
            local entryIcons = showIcons and entry.texture ~= nil and (not visibleIcons or gameVisible)
            if entryNames or entryIcons then
                local key = tostring(math.floor(x / 8)) .. ":" .. tostring(math.floor(y / 8))
                local stackIndex = screenStacks[key] or 0
                screenStacks[key] = stackIndex + 1
                drawEntry(entry, x, y, stackIndex, entryNames, entryIcons, color)
                state.drawn = state.drawn + 1
            end
        end
    end
end

-- A bad modded item must not keep a broken callback running every frame.
local function guarded(fn)
    return function()
        if state.failure ~= nil then return end
        local ok, err = pcall(fn)
        if not ok then
            clear()
            state.failure = tostring(err)
        end
    end
end

return guarded(onTick), guarded(onPostUIDraw)
