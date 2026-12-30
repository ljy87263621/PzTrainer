local checks=0
local function check(value,message) assert(value,message);checks=checks+1 end
local function eq(a,b,message) check(a==b,message.." ("..tostring(a).." / "..tostring(b)..")") end
local function selected(name) return suite=="All" or suite==name end
local function fixture()
    local h={time=0,allowed=true,writes=0,s={player={},world={},cell={},connection={},environment={},ready=true,online=false}}
    function h:session() return self.s end
    function h:permission() return self.allowed,"NO_PERMISSION" end
    function h:now() return self.time end
    local e=Modules.task.new(h);e:tick();return h,e
end
if selected('Map') then
    check(Modules.observations~=nil,'missing observations')
    local h,e=fixture();local identity={};local source={}
    h.rows={{id=7,subject=identity,record=source,name='A',source='MAP',x=10,y=20}}
    function h:playerObservations() return self.rows end
    local m=Modules.observations.new(h,e);m:update()
    eq(#m:snapshot(),1,'known source is displayed')
    h.time=11000;m:update();check(m:snapshot()[1].stale,'polling unchanged data never refreshes observation age')
    h.rows[1].x=11;m:update();check(not m:snapshot()[1].stale,'coordinate change is a new observation')
    h.rows[2]={id=7,subject=identity,record={},name='A',source='RADIO',x=15,y=25};m:update()
    eq(#m:snapshot(),2,'same player retains independent sources')
    local copy=m:snapshot();copy[1].x=999;check(m:snapshot()[1].x~=999,'snapshots do not expose cached tables')
    h.rows[1].subject={};h.rows[2]=nil;m:update();eq(#m:snapshot(),1,'ID reuse cannot retain old player sources')
    h.rows[1].x=0/0;m:update();eq(#m:snapshot(),0,'invalid coordinates remove stale observations')
    h.s.connection={};e:tick();m:update();eq(#m:snapshot(),0,'reconnect clears observations')
    h.rows[1].x=10;h.time=0;m:update();eq(#m:snapshot(),0,'clock rollback clears rather than revives stale data')
    m:close();eq(#m:snapshot(),0,'unload releases records')
end
if selected('Actions') then
    local h,e=fixture();local calls=0;local seen
    local original=function(action,x) calls=calls+1;seen=action.maxTime;return x end
    h.base={begin=original};function h:actionBase() return self.base end
    local a=Modules.actions.new(h,e)
    check(a:setEnabled(true),'whitelist action hook enabled')
    local action=setmetatable({character=h.s.player,maxTime=200,maxTimeInit=200},{Type='ISInstallVehiclePart'})
    eq(h.base.begin(action,7),7,'original return values preserved')
    eq(seen,1,'whitelisted local action receives finite minimum duration')
    eq(calls,1,'original called exactly once')
    h.allowed=false;action.maxTime=200;h.base.begin(action);eq(seen,200,'permissions rechecked for each action')
    h.allowed=true;action.character={};h.base.begin(action);eq(seen,200,'other players isolated')
    action.character=h.s.player;getmetatable(action).Type='Unlisted';h.base.begin(action);eq(seen,200,'unlisted actions unchanged')
    local wrapper=h.base.begin;local foreign=function(...) return wrapper(...) end
    h.base.begin=foreign;a:close();eq(h.base.begin,foreign,'unload preserves a later third-party wrapper')
    eq(foreign(action,9),9,'later wrapper can still delegate through an unloaded hook')
end
if selected('VehicleExtras') then
    local h,e=fixture();local car={id=1,valid=true};local target={vehicle=car,id=1,epoch=e.epoch}
    local selection={target=function() if car.valid then return {id=1},target end end}
    function h:vehicleValid(v,id) return v==car and v.valid and v.id==id end
    function h:extraVehicleAllowed() return self.allowed end
    function h:vehicleKey() return self.key end
    function h:requestVehicleKey() self.writes=self.writes+1 end
    function h:vehicleOccupied() return self.occupied==true end
    function h:removeVehicle() self.writes=self.writes+1;car.valid=false end
    local v=Modules.vehicle_extra.new(h,e,selection)
    check(v:submit('key',e.epoch)>0,'key request accepted')
    e:tick();eq(h.writes,1,'key request sent once')
    for i=1,3 do e:tick() end;eq(h.writes,1,'key waiting never replays request')
    h.key={};e:tick();eq(e:snapshot().phase,'SUCCEEDED','offline key must actually be observed')
    h.occupied=true;check(v:submit('remove',e.epoch,true)<0,'occupied vehicle cannot be removed')
    h.occupied=false;check(v:submit('remove',e.epoch,false)<0,'vehicle removal requires explicit confirmation')
    h.s.online=true;e:tick();target.epoch=e.epoch
    for _,action in ipairs({'key','remove','restore'}) do
        eq(v:submit(action,e.epoch,true),-4,'multiplayer rejects '..action)
    end
    e:tick();eq(h.writes,1,'online vehicle requests are never queued')
    h.s.online=false;e:tick();target.epoch=e.epoch
    check(v:submit('remove',e.epoch,true)>0,'confirmed local removal accepted')
    e:tick();eq(e:snapshot().phase,'SUCCEEDED','local removal observed')
end
if selected('Corpses') then
    local h,e=fixture();local corpse={valid=true};local steps=0
    function h:corpseScanner()
        local n=0;return function() n=n+1;return n<=2 and corpse or nil,n>2 end,{}
    end
    function h:corpseValid(c) return c.valid end
    function h:corpseAreaValid() return true end
    function h:removeCorpse(c) self.writes=self.writes+1;c.valid=false;return true end
    local c=Modules.corpses.new(h,e)
    check(c:submit('radius',10,0,e.epoch,false)<0,'corpse removal requires explicit confirmation')
    c:submit('radius',10,0,e.epoch,true)
    for i=1,4 do e:tick() end
    eq(h.writes,1,'duplicate corpses removed once')
    eq(e:snapshot().total,1,'corpse target identity deduplicated')
    check(c:submit('unloaded',10,0,e.epoch,true)<0,'unknown world range rejected')
end
if selected('Context') then
    local h,e=fixture();local app={host=h,engine=e,fluids={rows={},records={}}}
    local selectedItem={};function h:contextItems() return {selectedItem} end
    function app.fluids:refresh()
        self.rows={{token='f',choices={{id='Water',label='水'}}}};self.records={f={item=selectedItem}};return self.rows
    end
    function app.fluids:submit(tokens,id,epoch) h.writes=h.writes+1;return 1 end
    local callbacks={};local menu={}
    function menu:addOption(label,target,fn) local o={name=label,fn=fn};callbacks[#callbacks+1]=o;return o end
    function menu:addSubMenu() end
    function menu:removeOptionByName() end
    ISContextMenu={getNew=function() return menu end}
    local c=Modules.context.new(app);c:setEnabled(true)
    c:inventory(0,menu,{selectedItem});eq(h.writes,0,'opening menu never executes')
    local fn=callbacks[#callbacks].fn;check(type(fn)=='function','menu has explicit action')
    fn();fn();eq(h.writes,1,'menu ticket can only be consumed once')
    c:inventory(0,menu,{selectedItem});fn=callbacks[#callbacks].fn
    h.s.player={};e:tick();fn();eq(h.writes,1,'stale menu actor rejected')
    c:inventory(0,menu,{selectedItem});fn=callbacks[#callbacks].fn;h.allowed=false
    fn();eq(h.writes,1,'permission loss invalidates the menu callback')
    local count=#callbacks
    c:inventory(0,menu,{selectedItem});c:world(0,menu,{},false)
    eq(#callbacks,count,'no disabled menu entries are installed')
    c:close();fn();eq(h.writes,1,'unloaded menu callback inert')
end
if selected('Building') then
    local h,e=fixture();local source={};for i=1,70 do source[i]={id='B'..i,mod='Base'} end
    function h:buildingSource() return source,#source end
    function h:buildingAt(s,i) return s[i] end
    function h:buildingInfo(o) return {id=o.id,mod=o.mod,label=o.id,category='建筑',object=o} end
    function h:buildingValid(r) return source[r.index]==r.object end
    function h:buildingFavorite() return false end
    function h:saveBuildingFavorite() end
    function h:buildingTexture() return {} end
    local requests=0;local operations={submit=function() requests=requests+1;return 1 end}
    local b=Modules.building.new(h,e,operations);b:refresh();b:tick()
    check(#b:rows()<=32,'building scanning yields after bounded work')
    for i=1,4 do b:tick() end;eq(#b:rows(),70,'complete catalog without silently truncating')
    local token=b:rows()[1].token;check(b:preview(token,e.epoch)>0,'preview is an explicit task')
    source[1]={id='B1',mod='Base'};check(b:preview(token,e.epoch)<0,'replaced definition rejects stale token')
    local copy=b:rows();copy[2].label='bad';check(b:rows()[2].label~='bad','catalog rows are snapshots')
    b:refresh();check(b:preview(token,e.epoch)<0,'refresh invalidates preview tokens')
    for i=1,4 do b:tick() end
    eq(#b:rows('B70'),1,'search uses stable labels and identifiers')
    h.s.world={};e:tick();b:tick();eq(#b:rows(),0,'world change releases catalog identity')
    b:close()
end
if selected('Inventory') then
    local h,e=fixture();local item={};local dst={};local src={};local valid=true
    function h:inventorySnapshot() return {{item=item,id=1,parent=src,label='物品'}},{{container=dst,label='目标',id='target'}} end
    function h:transferValid(r,c) return valid and r.item==item and c.container==dst end
    local seen;local ops={submit=function(self,feature,payload,epoch) seen=payload;return 1 end}
    local i=Modules.inventory.new(h,e,ops);i:refresh()
    local it=i.items[1].token;local ct=i.containers[1].token
    check(i:transfer({it,it},ct,e.epoch)>0,'explicit transfer accepted')
    eq(#seen.items,1,'transfer selection deduplicated')
    valid=false;check(i:transfer({it},ct,e.epoch)<0,'moved inventory object rejected')
    i:refresh();check(i:transfer({it},ct,e.epoch)<0,'old inventory token rejected')
end
if selected('Needs') then
    local h,e=fixture();local value=0.5;local requests=0
    function h:needValue() return value end
    function h:canMaintainNeed() return true end
    local route=true;function h:needRouteAllowed() return route end
    local ops={submit=function() requests=requests+1;return 1 end}
    local n=Modules.needs.new(h,e,ops);n:update();eq(requests,0,'needs maintenance defaults disabled')
    n:enable('hunger',true);n:update();eq(requests,1,'threshold queues one need action')
    n:update();eq(requests,1,'scheduler throttles repeated need actions')
    h.time=5000;value=0.1;n:update();eq(requests,1,'satisfied need does not consume resources')
    route=false;n:update();check(not n.enabled.hunger,'native need protection revokes action maintenance intent')
    check(not n:enable('thirst',true),'conflicting native need route cannot enable action scheduler')
    route=true
    h.s.player={};e:tick();n:update();eq(requests,1,'actor change disables old maintenance intent')
    n:close()
end
if selected('Fishing') then
    local h,e=fixture();local config={}
    function h:fishCatalog() return {{config=config,id='Base.Fish',label='鱼',min=1,max=100}} end
    function h:fishValid(r) return r.config==config end
    function h:fishingReady() return true end
    local payload;local ops={submit=function(self,feature,p,epoch) payload=p;return 1 end}
    local f=Modules.fishing.new(h,e,ops);f:refresh();local row=f.rows[1]
    check(f:submit(row.token,1,101,e.epoch)<0,'size filter bounded by actual supported limits')
    check(f:submit(row.token,1,100,e.epoch)>0,'actual fishing assistance explicitly queued')
    eq(payload.config,config,'fishing task keeps exact current definition identity')
    f:refresh();check(f:submit(row.token,1,100,e.epoch)<0,'fish catalog generation invalidates old token')
    h.s.online=true;e:tick()
    eq(#f:refresh(),0,'multiplayer has no actionable fish catalog')
    eq(f:submit(row.token,1,100,e.epoch),-4,'multiplayer rejects direct fishing submission')
end
if selected('Operations') then
    local h,e=fixture();local releases=0;local phase,same
    function h:beginOperation() return {submitted=false} end
    function h:pollOperation() return {waiting=true} end
    function h:releaseOperation(handle,p,s) releases=releases+1;phase=p;same=s end
    local ops=Modules.operations.new(h,e);ops:submit('building',{},e.epoch);e:tick()
    eq(e:snapshot().submitted,0,'preview does not imply a write')
    e:cancel(e.active.id,e.epoch);e:tick();eq(releases,1,'cancellation releases operation once')
    eq(phase,'CANCELLED','cleanup receives terminal phase');check(same,'same-session cleanup may release own cursor')
    e:tick();eq(releases,1,'terminal polling never repeats cleanup')
    ops:submit('building',{},e.epoch);e:tick();h.s.connection={};e:tick()
    eq(releases,2,'session change releases operation');check(not same,'old cleanup never writes into new session')
end
if selected('Reload') then
    local h,e=fixture();local enabled=true;local requests=0
    function h:nativeAmmoEnabled() return enabled end
    local r=Modules.reload.new(h,e,{submit=function() requests=requests+1;return 1 end})
    check(r:submit(e.epoch)<0,'native ammunition and action reload are mutually exclusive')
    eq(requests,0,'blocked reload never queues')
    enabled=false;check(r:submit(e.epoch)>0,'explicit original reload is available when native ammo is disabled')
    r:close();check(r:submit(e.epoch)<0,'unloaded reload intent is inert')
end
if selected('Fishing') then
    local saved={require=require,Fishing=Fishing,getPlayer=getPlayer,getCell=getCell,
        ItemTag=ItemTag,PZSA_COMPAT=PZSA_COMPAT,ISPickupFishAction=ISPickupFishAction,ZombRand=ZombRand}
    require=function() end
    local h,e=fixture();h.s.online=true;local p=h.s.player;local rod={};local square={}
    function square:getX() return 10 end;function square:getY() return 10 end;function square:getZ() return 0 end
    function p:getPlayerNum() return 0 end;function p:getUsername() return 'A' end;function p:getPrimaryHandItem() return rod end
    function rod:hasTag() return true end
    function rod:getModData() return {fishing_HookType='Hook',fishing_Lure='Worm'} end
    local r={rodItem=rod,isReel=function() return true end}
    local b={player=p,fishingRod=r,sq=square,lure='Worm',id=1,isOnGround=function() return false end,
        getX=function() return 10 end,getY=function() return 10 end};r.bobber=b
    local config={itemType='Base.Fish',minLength=10,maxLength=20,trophyLength=100,
        fishesSizeData={{size='Small',length=10,weight=0.1},{size='Medium',length=20,weight=1}}}
    local item={getID=function() return 42 end,getFullType=function() return 'Base.Fish' end};local owned=false;local captured
    Fishing={fishes={config},ManagerInstances={[0]={player=p,fishingRod=r}},Utils={isWaterCoords=function() return true end},
        Fish={new=function() return {createFish=function(self,c) captured=c;self.data=c:getFishSizeData(1,1,1);return item end} end}}
    getPlayer=function() return p end;getCell=function() return {getGridSquare=function() return square end} end
    ItemTag={FISHING_ROD='rod'};ZombRand=function() return 0 end
    local pickups=0
    PZSA_COMPAT=function() error('local fishing requires no bridge calls') end
    function h:owned(value) return value==rod or value==item and owned end
    function h:queueIdle() return true end
    function h:trackAction(action,observe) pickups=pickups+1;return {poll=function() return {done=owned,observed=observe(),waiting=not owned} end,release=function() end} end
    ISPickupFishAction={new=function() return {} end};h.operationHandlers={};Modules.host_fishing.attach(h)
    check(not h:fishingReady(),'multiplayer never has a local fishing context')
    local request={config=config,id='Base.Fish',min=20,max=20}
    check(not pcall(h.operationHandlers.fishing,request),'direct multiplayer handler rejected')
    h.s.online=false
    local manager=Fishing.ManagerInstances[0];manager.fishingRod=nil
    check(not h:fishingReady(),'idle manager without rod does not throw or appear ready')
    manager.fishingRod=r
    check(h:fishingReady(),'current original bobber with owned rod/hook/lure is required')
    local handle=h.operationHandlers.fishing(request)
    h.s.online=true
    check(not pcall(handle.poll) and b.fish==nil,'changing session before the first poll prevents creation')
    h.s.online=false
    handle=h.operationHandlers.fishing(request)
    handle.poll()
    check(b.fish.fishItem==item and b.fish.data.length==20 and b.catchFishStarted,'local bobber receives chosen size')
    check(captured~=config and captured.trophyLength==nil and config.trophyLength==100,'original definition stays intact')
    b.fish={fishItem={}}
    check(handle.poll().rejected and pickups==0,'a different catch cannot be picked up')
    handle.release('FAILED',true)
    b.fish=nil
    handle=h.operationHandlers.fishing(request)
    handle.poll();handle.poll();handle.poll()
    eq(pickups,1,'one original pickup per catch')
    r.bobber=nil;check(handle.valid(),'original pickup may destroy its own bobber')
    owned=true;check(handle.poll().observed,'local catch in inventory is observed')
    handle.release('SUCCEEDED',true)
    for key,value in pairs(saved) do _G[key]=value end
end
assert(checks>0,'No implemented tests for '..suite)
return 'Lua follow-up '..suite..' checks passed: '..checks
