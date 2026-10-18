-- Only APIs exposed by the game's Lua environment; no JNI or native replacement.
local M={}
local function finite(n) return type(n)=="number" and n==n and math.abs(n)<math.huge end
local function contains(list,value)
    if list.get then
        for i=0,math.min(list:size(),8192)-1 do if list:get(i)==value then return true end end
    else
        local iterator=list:iterator();local visited=0
        while iterator:hasNext() and visited<8192 do
            visited=visited+1;if iterator:next()==value then return true end
        end
    end
    return false
end
local function values(collection,maximum)
    local result={}
    if collection.get then
        for i=0,math.min(collection:size(),maximum)-1 do result[#result+1]=collection:get(i) end
    else
        local iterator=collection:iterator()
        while iterator:hasNext() and #result<maximum do result[#result+1]=iterator:next() end
    end
    return result
end
function M.new()
    local h={connectionToken={},disconnected=false,fluidCache={}}
    function h:invalidate(connected) self.connectionToken={};self.disconnected=not connected end
    function h:session()
        local p=getPlayer();local cell=getCell();local online=isClient()==true
        local ready=p~=nil and not p:isDead() and p:isLocalPlayer() and cell~=nil and p:getCell()==cell
            and not (isServer and isServer()) and not (online and self.disconnected)
        local connection=self.connectionToken
        if online and PZSA_COMPAT then connection=PZSA_COMPAT('connection');ready=ready and connection~=nil end
        return {player=p,world=getWorld(),cell=cell,connection=connection,
            environment=_G,ready=ready,online=online}
    end
    function h:now() return PZSA_COMPAT and PZSA_COMPAT('clock') or getTimestampMs() end
    function h:permission(feature)
        local s=self:session()
        if not s.ready then return false,"SESSION_NOT_READY" end
        if not s.online or feature=="vehicle" then return true end
        local name=feature=="containers_reroll" and "UseLootZed" or "EditItem"
        local capability=Capability and Capability[name]
        if not capability or not checkPermissions then return false,"CAPABILITY_API_UNAVAILABLE" end
        if checkPermissions(s.player,capability)~=true then return false,"NO_PERMISSION" end
        if feature=="containers_reroll" then
            if not Capability.EditItem or checkPermissions(s.player,Capability.EditItem)~=true then return false,"NO_PERMISSION" end
        end
        return true
    end
    function h:owned(item)
        if not item then return false end
        local p=getPlayer()
        if not p then return false end
        local root=p:getInventory();local current=item:getContainer();local seen={}
        if not current or not contains(current:getItems(),item) then return false end
        for depth=1,32 do
            if current==root then return true end
            if not current or seen[current] then return false end
            seen[current]=true
            local carrier=current:getContainingItem()
            if not carrier then return false end
            local parent=carrier:getContainer()
            if not parent or not contains(parent:getItems(),carrier) then return false end
            current=parent
        end
        return false
    end
    function h:ownedFluids()
        local p=getPlayer();if not p then return {} end
        local queue={p:getInventory()};local seen,items={},{};local index,visited=1,0
        while index<=#queue do
            local c=queue[index];index=index+1
            if not seen[c] then
                seen[c]=true
                local list=c:getItems()
                for i=0,list:size()-1 do
                    visited=visited+1;if visited>4096 then return {},true end
                    local item=list:get(i)
                    if item:getFluidContainer() then items[#items+1]=item end
                    if instanceof(item,"InventoryContainer") then
                        local child=item:getInventory();if child then queue[#queue+1]=child end
                    end
                end
            end
        end
        return items
    end
    function h:fluidInfo(item)
        local fc=item:getFluidContainer()
        return {id=item:getID(),parent=item:getContainer(),label=item:getDisplayName(),
            amount=fc:getAmount(),capacity=fc:getCapacity()}
    end
    function h:fluidValid(r)
        return r.item:getID()==r.id and r.item:getContainer()==r.parent and self:owned(r.item)
    end
    function h:fluids()
        assert(Fluid and Fluid.getAllFluids,"FLUID_API_UNAVAILABLE")
        local registry=Fluid.getAllFluids();assert(registry:size()<=512,"FLUID_REGISTRY_LIMIT")
        local result={}
        for i=0,registry:size()-1 do
            local raw=registry:get(i);local wrapper=self.fluidCache[raw]
            if not wrapper then
                wrapper={raw=raw,id=raw:getFluidTypeString(),label=raw:getTranslatedName()}
                self.fluidCache[raw]=wrapper
            end
            result[#result+1]=wrapper
        end
        return result
    end
    function h:fluidById(id)
        for _,fluid in ipairs(self:fluids()) do
            if fluid.id==id and Fluid.Get(id)==fluid.raw then return fluid end
        end
        return nil
    end
    function h:acceptsFluid(item,fluid)
        local fc=item:getFluidContainer()
        if not fc or fc:isInputLocked() then return false end
        local amount,capacity=fc:getAmount(),fc:getCapacity()
        return finite(amount) and finite(capacity) and amount>=0 and capacity>amount+0.001 and fc:canAddFluid(fluid.raw)
    end
    function h:canFill(item,fluid) return self:owned(item) and self:acceptsFluid(item,fluid) end
    function h:fluidChoices(item,registry)
        local result={}
        if self:owned(item) then
            for _,fluid in ipairs(registry) do
                if self:acceptsFluid(item,fluid) then result[#result+1]={id=fluid.id,label=fluid.label} end
            end
        end
        return result
    end
    function h:fillFluid(item,fluid)
        assert(self:permission("fluids"),"NO_PERMISSION")
        assert(self:canFill(item,fluid),"INVALID_FLUID_TARGET")
        if isClient() then assert(item.syncItemFields,"SYNC_API_UNAVAILABLE") end
        local fc=item:getFluidContainer()
        fc:addFluid(fluid.raw,fc:getCapacity()-fc:getAmount())
        if isClient() then item:syncItemFields() end
    end
    function h:containerScanner(radius)
        local s=self:session();local p=s.player
        local origin={x=math.floor(p:getX()),y=math.floor(p:getY()),z=math.floor(p:getZ()),cell=s.cell}
        local x,y=origin.x-radius,origin.y-radius
        local square,object,objectIndex,slot=nil,nil,0,0
        return function()
            if object then
                if slot<object:getContainerCount() then
                    local at=slot;slot=slot+1;local c=object:getContainerByIndex(at)
                    if c then return {container=c,object=object,square=square,slot=at,index=object:getObjectIndex()},false end
                    return nil,false
                end
                object=nil;return nil,false
            end
            if square then
                local objects=square:getObjects()
                if objectIndex<objects:size() then object=objects:get(objectIndex);objectIndex=objectIndex+1;slot=0;return nil,false end
                square=nil;return nil,false
            end
            if y>origin.y+radius then return nil,true end
            local px,py=x,y
            x=x+1;if x>origin.x+radius then x=origin.x-radius;y=y+1 end
            if (px-origin.x)^2+(py-origin.y)^2<=radius^2 then square=origin.cell:getGridSquare(px,py,origin.z);objectIndex=0 end
            return nil,false
        end,origin
    end
    function h:withinArea(origin,radius)
        local s=self:session();local p=s.player
        return s.ready and s.cell==origin.cell and math.floor(p:getZ())==origin.z
            and (p:getX()-origin.x)^2+(p:getY()-origin.y)^2<=(radius+0.75)^2
    end
    function h:containerValid(t,reroll,origin,radius)
        local q=t.square;local o=t.object;local c=t.container;local p=getPlayer()
        if not self:withinArea(origin,radius) or origin.cell:getGridSquare(q:getX(),q:getY(),q:getZ())~=q
            or o:getSquare()~=q or o:getObjectIndex()~=t.index or t.index<0
            or t.index>=q:getObjects():size() or q:getObjects():get(t.index)~=o
            or c:getParent()~=o or o:getContainerByIndex(t.slot)~=c then return false end
        if (p:getX()-(q:getX()+0.5))^2+(p:getY()-(q:getY()+0.5))^2>(radius+0.75)^2 then return false end
        return not reroll or (q:getRoom()~=nil and q:getRoom():getRoomDef()~=nil)
    end
    function h:containerCount(t) return t.container:getItems():size() end
    function h:removeBatch(t,maximum)
        assert(self:permission("containers_clear"),"NO_PERMISSION")
        local c=t.container;local list=c:getItems();local items={}
        for i=0,math.min(list:size(),maximum,128)-1 do items[#items+1]=list:get(i) end
        if isClient() then
            assert(ArrayList and sendRemoveItemsFromContainer,"SYNC_API_UNAVAILABLE")
            local batch=ArrayList.new()
            for _,item in ipairs(items) do batch:add(item) end
            sendRemoveItemsFromContainer(c,batch)
        end
        for _,item in ipairs(items) do c:Remove(item) end
        c:setDrawDirty(true)
        return #items
    end
    function h:rerollContainer(t)
        assert(self:permission("containers_reroll"),"NO_PERMISSION")
        local c=t.container
        if isClient() then
            assert(sendClientCommand,"SYNC_API_UNAVAILABLE")
            sendClientCommand(getPlayer(),"object","clearContainerExplore",{
                x=t.square:getX(),y=t.square:getY(),z=t.square:getZ(),index=t.index,containerIndex=t.slot})
            c:setExplored(false);c:requestServerItemsForContainer()
        else
            c:setExplored(false)
            t.square:getRoom():getRoomDef():getProceduralSpawnedContainer():clear()
            ItemPicker.fillContainer(c,getPlayer());c:setExplored(true)
        end
        c:setDrawDirty(true)
    end
    function h:vehicleMembership()
        local s=self:session();local set={}
        if s.ready then
            for _,v in ipairs(values(s.cell:getVehicles(),8192)) do set[v]=true end
        end
        return set
    end
    function h:vehicleValid(v,id,membership)
        local s=self:session();local p=s.player
        return s.ready and v~=nil and not v:isRemovedFromWorld() and v:getId()==id
            and (membership and membership[v] or (not membership and contains(s.cell:getVehicles(),v)))
            and math.floor(v:getZ())==math.floor(p:getZ())
            and (v:getX()-p:getX())^2+(v:getY()-p:getY())^2<=400
    end
    function h:vehicleCandidates()
        local s=self:session();if not s.ready then return {} end
        local all=values(s.cell:getVehicles(),4096);local result={};local membership={}
        for _,v in ipairs(all) do membership[v]=true end
        for _,v in ipairs(all) do
            if self:vehicleValid(v,v:getId(),membership) then result[#result+1]=v;if #result>=256 then break end end
        end
        return result
    end
    function h:vehicleInfo(v)
        local p=getPlayer();local script=v:getScript()
        return {id=v:getId(),label=script and script:getName() or "车辆",
            distance=math.sqrt((v:getX()-p:getX())^2+(v:getY()-p:getY())^2)}
    end
    function h:defaultVehicle()
        local p=getPlayer();if not p then return nil end
        local own=p:getVehicle();if own and self:vehicleValid(own,own:getId()) then return own end
        local best,dist
        for _,v in ipairs(self:vehicleCandidates()) do
            local d=self:vehicleInfo(v).distance
            if not dist or d<dist then best=v;dist=d end
        end
        return best
    end
    function h:vehiclePermission(action,v)
        local s=self:session()
        if not s.ready then return false,"SESSION_NOT_READY" end
        if not s.online then return true end
        if action=="start" then return v:isDriver(s.player),"DRIVER_REQUIRED" end
        local capability=Capability and Capability.UseMechanicsCheat
        return capability~=nil and checkPermissions~=nil and checkPermissions(s.player,capability)==true,"MECHANICS_PERMISSION_REQUIRED"
    end
    function h:vehiclePlan(v,action)
        if action=="start" then return {"start"} end
        local result={};local parts=v:getParts()
        assert(parts:size()<=512,"VEHICLE_PART_LIMIT")
        for i=0,parts:size()-1 do
            local part=parts:get(i)
            if not part:isInventoryItemUninstalled() and
                ((action=="repair" and part:getInventoryItem()~=nil) or
                (action=="fuel" and part:getContainerContentType()=="Gasoline")) then result[#result+1]=part end
        end
        return result
    end
    function h:vehicleStep(v,action,part)
        assert(self:vehiclePermission(action,v),"NO_PERMISSION")
        if action=="start" then
            if isClient() then
                local haveKey=getPlayer():getInventory():haveThisKeyId(v:getKeyId())~=nil
                sendClientCommand(getPlayer(),"vehicle","startEngine",{haveKey=haveKey})
            else v:engineDoRunning();return true,v:isEngineRunning() end
            return true,false
        end
        if v:getPartById(part:getId())~=part or part:isInventoryItemUninstalled() then return false end
        if action=="repair" then
            local item=part:getInventoryItem();if not item then return false end
            if isClient() then
                sendClientCommand(getPlayer(),"vehicle","fixPart",{vehicle=v:getId(),part=part:getId(),condition=100,haveBeenRepaired=0})
            else
                part:setCondition(100);item:setCondition(item:getConditionMax());item:setHaveBeenRepaired(0)
                part:doInventoryItemStats(item,part:getMechanicSkillInstaller())
                if part:isContainer() and not part:getItemContainer() then
                    part:setContainerContentAmount(part:getContainerContentAmount())
                end
                v:updatePartStats();v:updateBulletStats()
                return true,part:getCondition()==100 and item:getCondition()==item:getConditionMax()
            end
        elseif action=="fuel" and part:getContainerContentType()=="Gasoline" then
            if isClient() then
                sendClientCommand(getPlayer(),"vehicle","setContainerContentAmount",{vehicle=v:getId(),part=part:getId(),amount=part:getContainerCapacity()})
            else
                part:setContainerContentAmount(part:getContainerCapacity())
                return true,math.abs(part:getContainerContentAmount()-part:getContainerCapacity())<=0.001
            end
        else return false end
        return true,false
    end
    function h:refreshProjection()
        local core=getCore();self.projection={zoom=core:getZoom(0)}
        if PZSA and PZSA.world and PZSA.world.viewpoint_status then
            local s=PZSA.world.viewpoint_status(core:getScreenWidth(),core:getScreenHeight())
            self.projection.active=s and s.active;self.projection.ready=s and s.ready
        end
    end
    function h:project(v)
        if not self.projection then self:refreshProjection() end
        local p=self.projection
        if p.active then
            if not p.ready then return nil end
            local s=PZSA.world.to_screen(v:getX(),v:getY(),v:getZ())
            return s.x,s.y,s.ready and s.visible
        end
        if not finite(p.zoom) or p.zoom<=0.01 then return nil end
        return (IsoUtils.XToScreen(v:getX(),v:getY(),v:getZ(),0)-getCameraOffX())/p.zoom,
            (IsoUtils.YToScreen(v:getX(),v:getY(),v:getZ(),0)-getCameraOffY())/p.zoom,true
    end
    function h:inputBlocked()
        if not UIManager or getCore():isDoingTextEntry() or UIManager.getModal()~=nil then return true end
        local ui=UIManager.getUI()
        for i=0,ui:size()-1 do
            local item=ui:get(i)
            if item~=self.pickerUI and item:isVisible() and item:isMouseOver() then return true end
        end
        return false
    end
    return h
end
return M
