-- Extracted Java CONSTANT_Utf8; a source fragment, not necessarily a standalone script.
local api = {}
local ordinals = {"Second", "Third", "Fourth", "Fifth", "Sixth"}
function api.item(kind, definition, orientation)
    local player = getSpecificPlayer(0)
    if kind ~= 10 or not player or player:getVehicle() or getCell():getDrag(0) then return nil end
    local f,c,i = string.match(definition, "^(%d+):(%d+):(%d+)$")
    f,c,i = tonumber(f),tonumber(c),tonumber(i)
    local family = Building_Data and Building_Data.BuildingList and Building_Data.BuildingList[f]
    local category = family and family.subBuildData[c]
    local entry = category and category.ItemDate[i]
    local data = entry and (entry.IsDefault and entry.Default or entry)
    local sprites = entry and (entry.Sprite or data.Sprite)
    if not data or not data.Func or not sprites then return nil end
    local arguments = {}
    for n=1,16 do arguments["sprite"..n] = sprites[n] or sprites[1] end
    local ok, failure = pcall(data.Func, f,c,i,arguments,0,3)
    local item = getCell():getDrag(0)
    if item then getCell():setDrag(nil,0) end
    if not ok then error(failure) end
    if not item or not item.isBetterBuilding then return nil end
    item.character = player
    item.haveMaterial = function() return true end
    if item.northStartSprite then item.northSprite=item.northStartSprite end
    item.nSprite = orientation + 1
    item.north = orientation % 2 == 1
    local sprite = item:getSprite()
    for n=1,4 do
        if sprite and sprite ~= "" then break end
        item.nSprite = item.nSprite % 4 + 1
        sprite = item:getSprite()
    end
    return sprite and sprite ~= "" and item or nil
end
function api.parts(item,x,y,z)
    local result = {}
    local function add(px,py,pz,sprite)
        if not px or not py or not pz or pz < -32 or pz > 31 or math.abs(px) > 16777216 or math.abs(py) > 16777216
            or math.floor(px)~=px or math.floor(py)~=py or math.floor(pz)~=pz then error("Invalid native build footprint") end
        for _,part in ipairs(result) do if part[1]==px and part[2]==py and part[3]==pz then return end end
        table.insert(result,{px,py,pz,sprite or ""})
    end
    add(x,y,z,item:getSprite())
    for _,ordinal in ipairs(ordinals) do
        local pos, sprite = item["get"..ordinal.."SquarePos"], item["get"..ordinal.."Sprite"]
        if pos then
            local px,py,pz = pos(item,x,y,z,item.north)
            add(px,py,pz or z,sprite and sprite(item,item.north))
        end
    end
    local square = getCell():getGridSquare(x,y,z)
    for n=2,4 do
        local pos = item["getSquare"..n.."Pos"]
        if pos and square then
            local px,py,pz = pos(item,square,item.north)
            add(px,py,pz or z,item[item.north and "northSprite"..n or "sprite"..n])
        end
    end
    if item.getTopSquarePos then
        local px,py,pz = item:getTopSquarePos(x,y,z)
        if item.buildTopFloor then add(px,py,pz,"carpentry_02_57") end
    end
    if item.getSquareOffset and item.getSpriteForPart then
        for n=1,item.gridCount do
            local px,py = item:getSquareOffset(x,y,n,item.north)
            if n==1 then result[1][4]=item:getSpriteForPart(n,item.north)
            else add(px,py,z,item:getSpriteForPart(n,item.north)) end
        end
    end
    if item.columnSprite then
        result[1][4] = item.columnSprite
        add(x,y,z+1,item:getSprite())
    end
    return result
end
function api.valid(item,x,y,z)
    local square = getCell():getGridSquare(x,y,z)
    if getCell():getDrag(0) then return false end
    return square and item:isValid(square,item.north) or false
end
function api.sprite(item)
    return item:getSprite()
end
function api.render(item,x,y,z)
    local square = getCell():getGridSquare(x,y,z)
    if square then item:render(x,y,z,square) end
end
return api
