local M={}
local function present(list,item) for i=0,list:size()-1 do if list:get(i)==item then return true end end;return false end
function M.attach(h)
    local function batteryParts(v)
        local result={};local parts=v:getParts();assert(parts:size()<=512,'VEHICLE_PART_LIMIT')
        for i=0,parts:size()-1 do local part=parts:get(i);local item=part:getInventoryItem()
            if item and instanceof(item,'DrainableComboItem') and item:hasTag(ItemTag.CAR_BATTERY) and item:getCurrentUsesFloat()<0.999 then
                result[#result+1]={part=part,item=item,id=item:getID(),type=item:getFullType()}
            end
        end
        return result
    end
    local function valid(r,p,expected)
        local s=h:session()
        return expected and s.ready and s.player==expected.player and s.world==expected.world and s.cell==expected.cell and
            s.environment==expected.environment and s.connection==expected.connection and s.online==expected.online and
            getPlayer()==p and h:vehicleValid(r.vehicle,r.id) and h:permission('vehicle_restore')
    end
    local function installed(r)
        local item=r.part:getInventoryItem()
        return item and item:getID()==r.id and item:getFullType()==r.type
    end
    local function held(r,p)
        local items=p:getInventory():getItems();local found
        if items:size()>4096 then return false end
        for i=0,items:size()-1 do local item=items:get(i)
            if item:getID()==r.id and item:getFullType()==r.type and item:getContainer()==p:getInventory() then
                if found then return false end
                found=item
            end
        end
        -- Server inventory replication may replace the installed client proxy with a new instance.
        if found then r.item=found;return true end
        return false
    end
    local function install(r,p)
        require 'Vehicles/TimedActions/ISInstallVehiclePart'
        assert(r.part:getInventoryItem()==nil and held(r,p),'BATTERY_TARGET_CHANGED')
        return h:trackAction(ISInstallVehiclePart:new(p,r.part,r.item,1),function() return installed(r) end,
            function() return getPlayer()==p and h:permission('vehicle_restore') end)
    end
    function h:recoverVehicle()
        local recovery=self.vehicleRecovery;if not recovery then return end
        if not valid(recovery.record,recovery.player,recovery.session) or self:now()>recovery.deadline then
            self.vehicleRecovery=nil;self.vehicleRecoveryMessage='电瓶回装未确认；请检查原车或背包';return
        end
        local r,p=recovery.battery,recovery.player
        if recovery.pending then
            local result=recovery.pending.poll()
            if not result.done and not result.rejected then return end
            recovery.pending=nil
        end
        if installed(r) then self.vehicleRecovery=nil;self.vehicleRecoveryMessage='已观察到原电瓶回装';return end
        if recovery.action then
            local result=recovery.action.poll()
            if result.done or result.rejected then self.vehicleRecovery=nil;self.vehicleRecoveryMessage='回装动作已结束；请检查电瓶结果' end
        elseif self:queueIdle() and held(r,p) and r.part:getInventoryItem()==nil then
            local ok,action=pcall(install,r,p)
            if ok then recovery.action=action;self.vehicleRecoveryMessage='已提交原电瓶回装动作'
            else self.vehicleRecovery=nil;self.vehicleRecoveryMessage='电瓶留在背包；原版条件不满足，请手动安装' end
        end
    end
    function h:closeVehicleRecovery()
        self.vehicleRecovery=nil;self.vehicleRecoveryMessage=nil
    end
    h.operationHandlers.vehicle_restore=function(payload)
        assert(not h.vehicleRecovery,'BATTERY_RECOVERY_BUSY')
        local record=payload.record;local v=record.vehicle;local p=getPlayer();local expected=h:session()
        assert(valid(record,p,expected),'VEHICLE_TARGET_CHANGED')
        local started=false;local repairedAt;local batteries;local index=1;local current;local stage='repair';local finished=false
        local handle={submitted=false,total=1}
        local function repaired()
            if v:getRust()>0.001 then return false end
            local parts=v:getParts()
            for i=0,parts:size()-1 do local part=parts:get(i)
                if part:isInventoryItemUninstalled() or part:getCondition()<100 then return false end
            end
            return true
        end
        handle.valid=function() return valid(record,p,expected) end
        handle.poll=function()
            if stage=='repair' then
                if not started then
                    started=true;repairedAt=h:now();handle.submitted=true
                    if isClient() then sendClientCommand(p,'vehicle','repair',{vehicle=v:getId()}) else v:repair() end
                    return {waiting=true,submitted=true,detail='等待整车部件与锈迹恢复'}
                end
                if not repaired() then
                    if h:now()-repairedAt>8000 then return {done=true,observed=false,submitted=true,reason='REPAIR_NOT_OBSERVED'} end
                    return {waiting=true,submitted=true,detail='等待整车部件与锈迹恢复'}
                end
                batteries=batteryParts(v);stage='uninstall'
                if #batteries>0 then assert(h:capability('EditItem'),'BATTERY_CHARGE_NEEDS_EDITITEM') end
            end
            local r=batteries[index]
            if not r then finished=true;return {done=true,observed=true,submitted=true} end
            if current then
                local result=current.poll()
                if result.rejected then return result end
                if not result.done then return {waiting=true,submitted=true,detail=stage=='uninstall' and '执行原版电瓶拆卸' or '执行原版电瓶回装'} end
                current.release('SUCCEEDED',true);current=nil
                if not result.observed then return {done=true,observed=false,submitted=true,detail='电瓶动作结果未观察到，请检查背包与车辆'} end
                if stage=='uninstall' then stage='charge' else index=index+1;stage='uninstall';r=batteries[index] end
                if not r then finished=true;return {done=true,observed=true,submitted=true} end
            end
            if not h:queueIdle() then return {waiting=true,submitted=true,detail='等待原版动作队列空闲'} end
            assert(h:capability('EditItem') and r.part:getVehicle()==v,'BATTERY_TARGET_OR_PERMISSION_CHANGED')
            if stage=='uninstall' then
                require 'Vehicles/TimedActions/ISUninstallVehiclePart'
                assert(installed(r) and p:getInventory():hasRoomFor(p,r.item),'BATTERY_UNINSTALL_UNAVAILABLE')
                current=h:trackAction(ISUninstallVehiclePart:new(p,r.part,1),function() return r.part:getInventoryItem()==nil and held(r,p) end,
                    function() return valid(record,p,expected) end)
            elseif stage=='charge' then
                assert(held(r,p) and r.part:getInventoryItem()==nil,'BATTERY_TARGET_CHANGED')
                r.item:setCurrentUsesFloat(1)
                if isClient() then r.item:syncItemFields() end
                current=install(r,p);stage='install'
            end
            return {waiting=true,submitted=true,detail='电瓶拆卸、充电与回装；取消后停止后续充电'}
        end
        handle.release=function(phase,same)
            if current then current.release(phase,same) end
            local r=batteries and batteries[index]
            if not finished and same and r and valid(record,p,expected) and (not installed(r) or stage=='uninstall' and current) then
                h.vehicleRecovery={record=record,player=p,session=expected,battery=r,pending=stage=='uninstall' and current or nil,deadline=h:now()+30000}
                h.vehicleRecoveryMessage='等待当前原版动作结束后回装原电瓶；不会继续充电'
            end
        end
        return handle
    end
end
return M
