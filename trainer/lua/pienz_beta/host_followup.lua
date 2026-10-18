local M={}
local function member(list,value)
    for i=0,list:size()-1 do if list:get(i)==value then return true end end
    return false
end
function M.attach(h)
    assert(not h.followupAttached,'FOLLOWUP_ALREADY_ATTACHED');h.followupAttached=true
    local basePermission=h.permission
    function h:capability(name)
        local s=self:session();if not s.ready then return false,'SESSION_NOT_READY' end
        if not s.online then return true end
        return Capability and Capability[name] and checkPermissions and checkPermissions(s.player,Capability[name])==true,'NO_PERMISSION'
    end
    function h:permission(feature)
        local names={vehicle_extra='UseMechanicsCheat',vehicle_restore='UseMechanicsCheat',instant_actions='UseTimedActionInstantCheat',corpses='EditItem',
            fishing='UseFishingCheat',weight='EditItem'}
        if names[feature] then return self:capability(names[feature]) end
        if feature=='building' or feature=='transfers' or feature=='needs' or feature=='reload' then
            return self:session().ready,'SESSION_NOT_READY'
        end
        return basePermission(self,feature)
    end
    function h:playerObservations()
        assert(type(PZSA_COMPAT)=='function' or type(PZSA_COMPAT)=='userdata','READ_ADAPTER_UNAVAILABLE')
        return PZSA_COMPAT('players')
    end
    function h:actionBase()
        require 'TimedActions/ISBaseTimedAction'
        return ISBaseTimedAction
    end
    function h:contextPlayer(number) local p=getPlayer();return p and p:getPlayerNum()==number end
    function h:contextItems(items)
        if not ISInventoryPane or not ISInventoryPane.getActualItems then return {} end
        local result,seen={},{}
        for _,item in ipairs(ISInventoryPane.getActualItems(items)) do
            if not seen[item] then
                if not self:owned(item) then return {} end
                seen[item]=true;result[#result+1]=item
                if #result>256 then return {} end
            end
        end
        return result
    end
    function h:contextMouse() return getMouseX(),getMouseY() end
    function h:extraVehicleAllowed() return self:capability('UseMechanicsCheat') end
    function h:vehicleKey(v) return getPlayer():getInventory():haveThisKeyId(v:getKeyId()) end
    function h:requestVehicleKey(v)
        assert(self:extraVehicleAllowed('key',v),'NO_PERMISSION')
        if isClient() then sendClientCommand(getPlayer(),'vehicle','getKey',{vehicle=v:getId()})
        else local item=v:createVehicleKey();assert(item,'KEY_UNAVAILABLE');getPlayer():getInventory():AddItem(item) end
    end
    function h:vehicleOccupied(v)
        if v:getVehicleTowing() or v:getVehicleTowedBy() then return true end
        for i=0,v:getMaxPassengers()-1 do if v:getCharacter(i)~=nil then return true end end
        return false
    end
    function h:removeVehicle(v)
        assert(self:extraVehicleAllowed('remove',v) and not self:vehicleOccupied(v),'VEHICLE_UNAVAILABLE')
        if isClient() then sendClientCommand(getPlayer(),'vehicle','remove',{vehicle=v:getId()}) else v:permanentlyRemove() end
    end
    function h:corpseScanner(mode,radius,floor)
        local s=self:session();local p=s.player
        local origin={cell=s.cell,x=math.floor(p:getX()),y=math.floor(p:getY()),z=floor,actorFloor=math.floor(p:getZ())}
        local minX,maxX,minY,maxY=origin.x-radius,origin.x+radius,origin.y-radius,origin.y+radius
        if mode=='loaded' then
            local map=s.cell:getChunkMap(p:getPlayerNum())
            minX=map:getWorldXMinTiles();maxX=map:getWorldXMaxTiles()-1
            minY=map:getWorldYMinTiles();maxY=map:getWorldYMaxTiles()-1
            assert(maxX-minX<=1024 and maxY-minY<=1024,'LOADED_RANGE_LIMIT')
        end
        origin.minX=minX;origin.maxX=maxX;origin.minY=minY;origin.maxY=maxY
        local x,y=minX,minY;local list,index=nil,0
        return function()
            if list then
                if index<list:size() then
                    local body=list:get(index);index=index+1
                    if body:isZombie() and not body:isAnimal() then return body,false end
                    return nil,false
                end
                list=nil;return nil,false
            end
            if y>maxY then return nil,true end
            local px,py=x,y;x=x+1;if x>maxX then x=minX;y=y+1 end
            if mode=='loaded' or (px-origin.x)^2+(py-origin.y)^2<=radius^2 then
                local q=origin.cell:getGridSquare(px,py,origin.z)
                if q then list=q:getDeadBodys();index=0 end
            end
            return nil,false
        end,origin
    end
    function h:corpseFloorBounds()
        local s=self:session()
        if not s.ready or not s.cell then return -32,31 end
        return math.max(-32,s.cell:getMinZ()),math.min(31,s.cell:getMaxZ())
    end
    function h:corpseAreaValid(origin,mode,radius)
        local s=self:session();if not s.ready or s.cell~=origin.cell then return false end
        local p=s.player
        if math.floor(p:getZ())~=origin.actorFloor then return false end
        return (mode=='loaded' and p:getX()>=origin.minX and p:getX()<=origin.maxX and p:getY()>=origin.minY and p:getY()<=origin.maxY)
            or (mode=='radius' and (p:getX()-origin.x)^2+(p:getY()-origin.y)^2<=(radius+0.75)^2)
    end
    function h:corpseValid(body,origin,mode,radius)
        local q=body:getSquare()
        return self:corpseAreaValid(origin,mode,radius) and q~=nil and q:getZ()==origin.z and
            origin.cell:getGridSquare(q:getX(),q:getY(),q:getZ())==q and body:isZombie() and not body:isAnimal() and
            q:getX()>=origin.minX and q:getX()<=origin.maxX and q:getY()>=origin.minY and q:getY()<=origin.maxY and
            (mode=='loaded' or (q:getX()-origin.x)^2+(q:getY()-origin.y)^2<=radius^2) and member(q:getDeadBodys(),body)
    end
    function h:removeCorpse(body)
        assert(self:permission('corpses'),'NO_PERMISSION')
        local q=body:getSquare();q:removeCorpse(body,false)
        return not member(q:getDeadBodys(),body)
    end
end
return M
