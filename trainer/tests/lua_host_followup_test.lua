local checks=0
local function check(value,message) assert(value,message);checks=checks+1 end
local function list(items)
    return {size=function() return #items end,get=function(self,index) return items[index+1] end}
end
local function fixture()
    local h={time=0,operationHandlers={},s={ready=true,online=false,player={},world={},cell={},environment={},connection={}}}
    function h:session() local s={};for k,v in pairs(self.s) do s[k]=v end;return s end
    function h:now() return self.time end
    function h:permission() return true end
    return h,h.s.player
end
require=function() end
do
    local h,p=fixture();local objects={};local q={getObjects=function() return list(objects) end}
    local drag;local cell={getDrag=function() return drag end,setDrag=function(self,value) drag=value end,getGridSquare=function() return q end}
    h.s.cell=cell
    function p:getPlayerNum() return 0 end;function p:getX() return 0 end;function p:getY() return 0 end
    function p:isBuildCheat() return false end
    getPlayer=function() return p end;getCell=function() return cell end;isClient=function() return false end
    ISInventoryPaneContextMenu={getContainers=function() return {} end}
    local queue={queue={}}
    function queue:indexOf(action) for i,v in ipairs(self.queue) do if action==v then return i end end;return -1 end
    function queue:removeFromQueue(action) local i=self:indexOf(action);if i>0 then table.remove(self.queue,i) end end
    function h:queue() return queue end;function h:queueIdle() return #queue.queue==0 end
    local build,walk,cancelled
    ISBuildIsoEntity={new=function()
        return {buildPanelLogic={autoPopulateInputs=function() end,setContainers=function() end,canPerformCurrentRecipe=function() return true end},
            isValid=function() return true end,render=function() end,onActionComplete=function() end,
            getFace=function() return {getWidth=function() return 1 end,getHeight=function() return 1 end,getzLayers=function() return 1 end} end,
            tryBuild=function(self)
                walk={Type='ISWalkToTimedAction',character=p};build={Type='ISBuildAction',character=p,
                    forceCancel=function() cancelled=true end}
                queue.queue={walk,build};queue.current=walk
                -- The actual subclass does not return its base class's action.
            end}
    end}
    Modules.host_building.attach(h);h.buildingValid=function() return true end
    local handle=h.operationHandlers.building({object={}});local cursor=drag
    check(cursor:tryBuild(0,0,0)==nil,'preserve vanilla subclass nil return')
    check(handle.action==build and handle.submitted,'capture actual queued build action despite nil return')
    check(handle.poll().submitted,'queued building is reported submitted')
    check(not pcall(cursor.tryBuild,cursor,0,0,0),'one preview cannot enqueue a second build')
    local foreign={};queue.queue[#queue.queue+1]=foreign
    handle.release('CANCELLED',true)
    check(queue:indexOf(build)<0 and cancelled,'cancel removes own queued build')
    check(queue.current==walk and queue:indexOf(walk)>0 and queue:indexOf(foreign)>0,'cancel preserves running and foreign actions')
    check(drag==nil,'cancel releases exact own cursor')
    queue.queue={};queue.current=nil
    handle=h.operationHandlers.building({object={}});cursor=drag;h.s.connection={}
    check(not cursor:isValid(q),'connection changes invalidate ghost before next engine tick')
    check(not pcall(cursor.tryBuild,cursor,0,0,0),'stale ghost cannot enqueue writes')
    handle.release('CANCELLED',false);check(drag==nil,'epoch cleanup releases owned UI cursor')
    handle=h.operationHandlers.building({object={}});cursor=drag;cursor:tryBuild(0,0,0)
    queue.queue={};queue.current=nil
    objects[1]={getSprite=function() return {getName=function() return 'BuiltSprite' end} end}
    check(handle.poll().observed,'removed build action plus actual world change is observed')
    handle.release('SUCCEEDED',true)
end
do
    local h,p=fixture()
    local inventoryItems={};local inventory={getItems=function() return list(inventoryItems) end,hasRoomFor=function() return true end}
    function p:getInventory() return inventory end
    getPlayer=function() return p end;isClient=function() return false end;ItemTag={CAR_BATTERY='battery'}
    instanceof=function() return true end
    local repairs=0
    local function battery()
        return {uses=0.1,getID=function() return 7 end,getFullType=function() return 'Base.CarBattery' end,hasTag=function() return true end,
            getCurrentUsesFloat=function(self) return self.uses end,setCurrentUsesFloat=function(self,value) self.uses=value end,
            getContainer=function() return inventory end}
    end
    local original=battery();local installed=original;local v
    local part={getInventoryItem=function() return installed end,getCondition=function() return 100 end,
        isInventoryItemUninstalled=function() return false end,getVehicle=function() return v end}
    v={getParts=function() return list({part}) end,getRust=function() return 0 end,getId=function() return 9 end}
    function h:vehicleValid(value,id) return value==v and id==9 end
    function h:queueIdle() return true end
    function v:repair() repairs=repairs+1 end
    local installs=0;local adopted
    ISUninstallVehiclePart={new=function() return {kind='uninstall'} end}
    ISInstallVehiclePart={new=function(self,actor,target,item) installs=installs+1;adopted=item;return {kind='install'} end}
    function h:trackAction(action,observe)
        return {poll=function() local seen=observe();return {done=seen,observed=seen,waiting=not seen} end,release=function() end}
    end
    Modules.host_vehicle_restore.attach(h)
    local payload={record={vehicle=v,id=9}}
    h.s.online=true
    check(not pcall(h.operationHandlers.vehicle_restore,payload) and repairs==0,'restore unavailable online')
    h.s.online=false
    local handle=h.operationHandlers.vehicle_restore(payload)
    handle.poll();handle.poll()
    installed=nil;inventoryItems={original}
    handle.poll()
    check(repairs==1 and adopted==original and installs==1,'local repair and reinstall occur once')
    check(original.uses==1,'charge the held battery')
    installed=original;inventoryItems={}
    check(handle.poll().observed,'original battery reinstalled')
    handle.release('SUCCEEDED',true);check(h.vehicleRecovery==nil,'completed repair needs no recovery')
    installed=battery();original=installed
    handle=h.operationHandlers.vehicle_restore({record={vehicle=v,id=9}});handle.poll();handle.poll()
    handle.release('CANCELLED',true)
    check(h.vehicleRecovery~=nil,'cancel during running uninstall schedules bounded recovery')
    h:recoverVehicle();check(h.vehicleRecovery~=nil and installs==1,'recovery waits for owned uninstall even while battery still appears installed')
    h.s.connection={};h:recoverVehicle()
    check(h.vehicleRecovery==nil and installs==1,'connection rotation abandons old recovery without writes')
end
do
    local h=fixture();Modules.host_inventory.attach(h)
    PZSA={cheat={get=function() return {ok=true,feature={value=false}} end}}
    check(h:needRouteAllowed('hunger') and not h:nativeAmmoEnabled(),'disabled native routes allow explicit action alternatives')
    PZSA.cheat.get=function() return {ok=true,pending=true,feature={value=false}} end
    check(not h:needRouteAllowed('thirst') and h:nativeAmmoEnabled(),'pending native state fails closed for route competition')
    PZSA.cheat.get=function() error('unavailable') end
    check(not h:needRouteAllowed('hunger') and h:nativeAmmoEnabled(),'native state read errors disable alternative route without escaping')
end
do
    local h=fixture();h.s.ready=false;h.s.cell=nil;Modules.host_followup.attach(h)
    local low,high=h:corpseFloorBounds()
    check(low==-32 and high==31,'floor bounds tolerate a retained player during nil-cell transition')
end
do
    local h,p=fixture()
    getPlayer=function() return p end
    isClient=function() return false end
    isItemTransactionConsistent=function() return true end
    local queue={queue={}}
    function queue:indexOf(action)
        for i,a in ipairs(self.queue) do if a==action then return i end end
        return -1
    end
    ISTimedActionQueue={getTimedActionQueue=function() return queue end,
        add=function(action) queue.queue[#queue.queue+1]=action end}
    Modules.host_operations.attach(h)
    Modules.host_inventory.attach(h)
    local src={items={}}
    local dst={items={},inside=false}
    function src:getItems() return list(self.items) end
    function dst:getItems() return list(self.items) end
    function dst:isInCharacterInventory(player) return self.inside and player==p end
    function dst:hasRoomFor() return true end
    function dst:isItemAllowed() return true end
    function h:reachableContainer(c) return c==src or c==dst end
    local item={favorite=true,container=src}
    function item:getID() return 1 end
    function item:getContainer() return self.container end
    function item:isFavorite() return self.favorite end
    function item:getType() return 'CandleLit' end
    src.items={item}
    local record={item=item,id=1,parent=src,container=src}
    local payload={items={record},destination={container=dst}}
    ISInventoryTransferAction={new=function()
        return {item=item,setOnComplete=function(self,callback) self.complete=callback end}
    end}
    check(not h:transferValid(record,payload.destination),'favorite cannot leave character inventory')
    dst.inside=true
    check(h:transferValid(record,payload.destination),'favorite can move into owned bag')
    local transfer=h.operationHandlers.transfers(payload)
    dst.inside=false
    check(transfer.poll().rejected and #queue.queue==0,'revalidate favorite immediately before queueing')
    item.favorite=false
    transfer=h.operationHandlers.transfers(payload)
    check(transfer.poll().submitted,'non-favorite candle enqueued')
    local action=queue.queue[1]
    local function candle()
        return {getFullType=function() return 'Base.Candle' end,getContainer=function() return dst end}
    end
    local returned=candle()
    dst.items={candle()}
    src.items={};item.container=nil;action.item=returned;action.complete();queue.queue={}
    check(transfer.poll().waiting,'a different candle cannot confirm the transfer')
    dst.items[2]=returned
    check(transfer.poll().observed,'original action returned a replacement candle in the destination')

    local gun={ammo=0,isRanged=function() return true end,getID=function() return 17 end,
        getCurrentAmmoCount=function(self) return self.ammo end,isRoundChambered=function() return false end}
    function p:getPrimaryHandItem() return gun end
    function h:owned(value) return value==gun end
    function h:nativeAmmoEnabled() return false end
    instanceof=function(value,kind) return value==gun and kind=='HandWeapon' end
    ISReloadWeaponAction={BeginAutomaticReload=function()
        queue.queue={{Type='ISEjectMagazine',gun=gun},{Type='ISQueueActionsAction'}}
    end}
    local reload=h.operationHandlers.reload()
    check(reload.poll().waiting,'initial reload actions pending')
    queue.queue={{Type='ISLoadBulletsInMagazine'},{Type='ISInsertMagazine',gun=gun}}
    check(reload.poll().waiting,'deferred magazine insertion is pending')
    gun.ammo=3
    queue.queue={{Type='ISRackFirearm',gun=gun}}
    check(reload.poll().waiting,'wait for rack even after ammunition count changes')
    queue.queue={{Type='ISChamberRound',gun=gun}}
    check(reload.poll().waiting,'wait for chamber action')
    local foreign={Type='ISInsertMagazine',gun={}}
    queue.queue={foreign}
    check(reload.poll().observed,'unrelated gun does not block completion')
    reload.release('SUCCEEDED',true)
    check(queue.queue[1]==foreign,'release preserves foreign action')
    queue.queue={}
    reload=h.operationHandlers.reload()
    queue.queue={}
    local result=reload.poll()
    check(result.done and not result.observed,'empty queue alone cannot establish reload success')
end
return 'Lua host follow-up checks passed: '..checks
