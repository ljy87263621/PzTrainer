local M={}
local function member(list,value) for i=0,list:size()-1 do if list:get(i)==value then return true end end;return false end
local function flagDisabled(path)
    if not PZSA or not PZSA.cheat or not PZSA.cheat.get then return false end
    local ok,result=pcall(PZSA.cheat.get,path)
    return ok and result and result.ok and not result.pending and result.feature and result.feature.value==false or false
end
function M.attach(h)
    function h:reachableContainer(container)
        local p=getPlayer();if not p or not container then return false end
        local seen={};local c=container
        for depth=1,32 do
            if c==p:getInventory() then return true end
            if seen[c] then return false end;seen[c]=true
            local carrier=c:getContainingItem()
            if carrier then
                local parent=carrier:getContainer()
                if not parent or not member(parent:getItems(),carrier) then return false end
                c=parent
            else
                local q=c:getSourceGrid();local owner=c:getParent()
                if not q or not owner or instanceof(owner,'IsoPlayer') then return false end
                return getCell():getGridSquare(q:getX(),q:getY(),q:getZ())==q and math.floor(p:getZ())==q:getZ() and
                    (p:getX()-q:getX())^2+(p:getY()-q:getY())^2<=16 and owner:getContainerIndex(c)>=0
            end
        end
        return false
    end
    function h:inventorySnapshot()
        assert(self:session().ready,'SESSION_NOT_READY')
        local visible=ISInventoryPaneContextMenu.getContainers(getPlayer());local queue,seen={},{}
        assert(visible:size()<=256,'CONTAINER_SCAN_LIMIT')
        for i=0,visible:size()-1 do queue[#queue+1]=visible:get(i) end
        local items,containers={},{};local index=1
        while index<=#queue do
            local c=queue[index];index=index+1
            if not seen[c] and self:reachableContainer(c) then
                seen[c]=true;containers[#containers+1]={container=c,label=tostring(c:getType()),id=tostring(#containers+1)}
                assert(#containers<=256,'CONTAINER_SCAN_LIMIT')
                local list=c:getItems()
                for i=0,list:size()-1 do
                    local item=list:get(i)
                    items[#items+1]={item=item,id=item:getID(),parent=item:getContainer(),container=c,label=item:getDisplayName()}
                    assert(#items<=4096,'INVENTORY_SCAN_LIMIT')
                    if instanceof(item,'InventoryContainer') then queue[#queue+1]=item:getInventory() end
                end
            end
        end
        return items,containers
    end
    function h:transferValid(r,c)
        return r.item:getID()==r.id and r.item:getContainer()==r.parent and self:reachableContainer(r.container) and
            self:reachableContainer(c.container) and r.container~=c.container and member(r.container:getItems(),r.item) and
            (self:session().online or not r.item:isFavorite() or c.container:isInCharacterInventory(getPlayer())) and
            c.container:isItemAllowed(r.item) and c.container:hasRoomFor(getPlayer(),r.item) and
            isItemTransactionConsistent(r.item,r.container,c.container,nil,getPlayer())
    end
    h.operationHandlers.transfers=function(payload)
        require 'TimedActions/ISInventoryTransferAction'
        local p=getPlayer();local index=1;local current;local complete=0
        local handle={submitted=false,total=#payload.items}
        handle.poll=function()
            if current then
                local result=current.poll()
                if result.rejected then return result end
                if not result.done then return {waiting=true,submitted=true,submittedCount=index,observedCount=complete,
                    total=#payload.items,detail='原版转移 '..index..' / '..#payload.items} end
                current.release('SUCCEEDED',true)
                if not result.observed then return {done=true,observed=false,submitted=true,submittedCount=index,observedCount=complete,total=#payload.items} end
                complete=complete+1;index=index+1;current=nil
            end
            local r=payload.items[index]
            if not r then return {done=true,observed=true,submittedCount=complete,observedCount=complete,total=#payload.items} end
            if not h:queueIdle() then return {waiting=true,detail='等待原版动作队列空闲'} end
            if not h:transferValid(r,payload.destination) then return {rejected=true,reason='TRANSFER_TARGET_CHANGED'} end
            local dst=payload.destination.container
            local action=ISInventoryTransferAction:new(p,r.item,r.container,dst)
            local replacement
            if not h:session().online and r.item:getType()=='CandleLit' then
                -- A completion callback also prevents merging another transfer into this action.
                action:setOnComplete(function()
                    local item=action.item
                    if item and item~=r.item and item:getFullType()=='Base.Candle' then
                        replacement=item
                    end
                end)
            end
            current=h:trackAction(action,function()
                if replacement then
                    return not member(r.container:getItems(),r.item) and not member(dst:getItems(),r.item) and
                        replacement:getContainer()==dst and member(dst:getItems(),replacement)
                end
                return r.item:getID()==r.id and r.item:getContainer()==dst and member(dst:getItems(),r.item)
            end,
                function() return getPlayer()==p and h:reachableContainer(dst) end,'items')
            handle.submitted=true
            return {waiting=true,submitted=true,submittedCount=index,observedCount=complete,total=#payload.items}
        end
        handle.release=function(phase,same) if current then current.release(phase,same) end end
        return handle
    end
    function h:needValue(kind)
        return getPlayer():getStats():get(kind=='hunger' and CharacterStat.HUNGER or CharacterStat.THIRST)
    end
    function h:needItem(kind)
        local items=self:inventorySnapshot()
        for _,r in ipairs(items) do if r.parent==getPlayer():getInventory() and self:owned(r.item) then
            local item=r.item
            if kind=='hunger' and instanceof(item,'Food') and item:getHungerChange()<0 and not item:isRotten() and
                not item:isPoison() and item:getPoisonPower()<=0 and not (item:isbDangerousUncooked() and item:isUncooked()) then return r end
            if kind=='thirst' then
                local fc=item:getFluidContainer()
                if fc and fc:getAmount()>=0.12 and fc:contains(Fluid.Get('Water')) and not fc:contains(Fluid.Get('TaintedWater')) then
                    local pure=math.abs(fc:getAmount()-fc:getSpecificFluidAmount(Fluid.Get('Water')))<=0.001
                    if pure then return r end
                end
            end
        end end
        return nil
    end
    function h:canMaintainNeed(kind) return self:needItem(kind)~=nil end
    function h:needRouteAllowed(kind)
        if kind~='hunger' and kind~='thirst' then return false end
        return flagDisabled(kind=='hunger' and 'character.no_hunger' or 'character.no_thirst')
    end
    h.operationHandlers.needs=function(payload)
        assert(h:needRouteAllowed(payload.kind),'NATIVE_NEEDS_ROUTE_ACTIVE_OR_UNAVAILABLE')
        local p=getPlayer();local r=h:needItem(payload.kind);assert(r,'NO_SAFE_CONSUMABLE')
        assert(r.parent==p:getInventory(),'MOVE_CONSUMABLE_TO_MAIN_INVENTORY')
        local before=h:needValue(payload.kind);local action
        if payload.kind=='hunger' then
            require 'TimedActions/ISEatFoodAction';action=ISEatFoodAction:new(p,r.item,0.25)
        else require 'TimedActions/ISDrinkFromBottle';action=ISDrinkFromBottle:new(p,r.item,1) end
        return h:trackAction(action,function() return h:needValue(payload.kind)<before end,
            function() return getPlayer()==p and h:needRouteAllowed(payload.kind) end)
    end
    function h:nativeAmmoEnabled()
        return not flagDisabled('character.infinite_ammo')
    end
    h.operationHandlers.reload=function()
        require 'TimedActions/ISReloadWeaponAction'
        assert(not h:nativeAmmoEnabled(),'NATIVE_AMMO_ROUTE_ACTIVE')
        assert(h:queueIdle(),'ACTION_QUEUE_BUSY')
        local p=getPlayer();local gun=p:getPrimaryHandItem()
        assert(gun and instanceof(gun,'HandWeapon') and gun:isRanged() and h:owned(gun),'NO_OWNED_FIREARM')
        local id=gun:getID();local before=gun:getCurrentAmmoCount();local beforeChamber=gun:isRoundChambered()
        local localReload=not h:session().online
        ISReloadWeaponAction.BeginAutomaticReload(p,gun)
        local queue=h:queue();local owned={};for _,a in ipairs(queue.queue) do owned[#owned+1]=a end
        assert(#owned>0,'NO_RELOAD_ACTION')
        return {valid=function() return getPlayer()==p and p:getPrimaryHandItem()==gun and gun:getID()==id and h:owned(gun) and not h:nativeAmmoEnabled() end,
            poll=function()
                for _,action in ipairs(owned) do
                    if queue:indexOf(action)>=0 then return {waiting=true,detail='执行原版弹匣/装填动作'} end
                end
                -- ReloadBestMagazine queues the insert after ejection. Insertion can then queue a rack.
                -- Only observe follow-ups; cancellation owns just the initial actions.
                if localReload then
                    for _,action in ipairs(queue.queue) do
                        if action.gun==gun and (action.Type=='ISInsertMagazine' or
                            action.Type=='ISRackFirearm' or action.Type=='ISChamberRound') then
                            return {waiting=true,detail='等待原版装匣和上膛动作完成'}
                        end
                    end
                end
                return {done=true,observed=gun:getCurrentAmmoCount()>before or (not beforeChamber and gun:isRoundChambered())}
            end,release=function(phase,same)
                for _,action in ipairs(owned) do
                    if queue.current~=action and queue:indexOf(action)>=0 then
                        queue:removeFromQueue(action);if same then action:forceCancel() end
                    end
                end
            end}
    end
end
return M
