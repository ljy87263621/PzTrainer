-- The loader retains this script's returned cleanup function.
assert(PZSA and PZSA.ui and PZSA.ui.category and PZSA.world and
    PZSA.world.viewpoint_status and PZSA.world.to_screen,'PZTrainer Lua API 4 is required')
local names={'OnTick','OnPostUIDraw','OnKeyPressed','OnConnected','OnDisconnect','OnGameStart'}
local function hasEvent(name) return Events and Events[name] and Events[name].Add and Events[name].Remove end
for _,name in ipairs(names) do assert(hasEvent(name),'Missing event: '..name) end
local app={host=Modules.host.new(),categories={},available={}}
for _,name in ipairs({'host_followup','host_operations','host_vehicle_restore','host_building','host_inventory','host_weight','host_fishing'}) do Modules[name].attach(app.host) end
app.engine=Modules.task.new(app.host);app.engine:observe()
app.fluids=Modules.fluids.new(app.host,app.engine)
app.containers=Modules.containers.new(app.host,app.engine)
app.vehicles=Modules.vehicles.new(app.host,app.engine)
app.operations=Modules.operations.new(app.host,app.engine)
app.observations=Modules.observations.new(app.host,app.engine)
app.actions=Modules.actions.new(app.host,app.engine)
app.vehicle_extra=Modules.vehicle_extra.new(app.host,app.engine,app.vehicles,app.operations)
app.corpses=Modules.corpses.new(app.host,app.engine)
for _,name in ipairs({'building','inventory','needs','fishing','reload','weight'}) do
    app[name]=Modules[name].new(app.host,app.engine,app.operations)
end
app.context=Modules.context.new(app)
app.available.context=hasEvent('OnFillInventoryObjectContextMenu') and hasEvent('OnFillWorldObjectContextMenu') and true or false
app.available.fishing=hasEvent('OnFishingActionMPUpdate') and true or false
local domains={{'fluids','物品 · 液体补充'},{'vehicle','车辆 · 目标维护'},{'containers','地图 · 容器任务'},
    {'building','建筑 · 目录与预览'},{'corpses','地图 · 尸体清理'},{'inventory','物品 · 批量转移'},
    {'observations','地图 · 玩家观测'},{'fishing','钓鱼 · 鱼种尺寸'},{'maintenance','角色 · 维护与动作'},
    {'vehicle_extra','车辆 · 钥匙与恢复'},{'weight','物品 · 容器容量'}}
for _,pair in ipairs(domains) do
    local icon=PZSA.ui.icon();icon:rect(-6,-6,6,6,2,1.5)
    app.categories[pair[1]]=PZSA.ui.category(pair[2],icon)
end
app.ui=Modules.ui.new(app)
local closed=false;local faulted=false;local bindings={}
local function closeModules()
    for _,name in ipairs({'engine','ui','actions','needs','context','observations','building','inventory','fishing','reload','weight','fluids','vehicles'}) do
        local module=app[name];if module and module.close then pcall(module.close,module) end
    end
    pcall(app.host.closeVehicleRecovery,app.host)
end
local function cleanup()
    if closed then return end;closed=true
    for name,fn in pairs(bindings) do pcall(Events[name].Remove,fn) end
    closeModules()
end
local function guarded(fn)
    return function(...)
        if closed or faulted then return end
        local ok,err=pcall(fn,...)
        if not ok then
            faulted=true;app.engine:close();app.ui:cancelPick();app.ui:resetIntent()
            for _,p in pairs(app.ui.panels) do p.message='扩展已停止：'..string.sub(tostring(err),1,100) end
        end
    end
end
local observationEpoch,observationAt
bindings.OnTick=guarded(function()
    app.engine:tick();app.ui:update();app.building:tick()
    app.host:recoverVehicle()
    local now=app.host:now()
    if observationEpoch~=app.engine.epoch or not observationAt or now<observationAt or now-observationAt>=500 then
        observationEpoch=app.engine.epoch;observationAt=now
        local ok,reason=pcall(app.observations.update,app.observations)
        if not ok then
            app.observations.records={};app.available.observations=false
            app.ui.panels.observations.message='观测来源不可用：'..string.sub(tostring(reason),1,100)
        else app.available.observations=true end
    end
    app.needs:update()
    app.weight:tick()
end)
-- Main menu and paused UI frames may run without OnTick. Register/read native
-- controls here too; gameplay tasks and maintenance remain in OnTick.
bindings.OnPostUIDraw=guarded(function() app.ui:update();app.ui:drawMarkers() end)
bindings.OnKeyPressed=guarded(function(key) if key==1 then app.ui:cancelPick() end end)
bindings.OnConnected=guarded(function() app.host:invalidate(true);app.engine:observe() end)
bindings.OnDisconnect=guarded(function() app.host:invalidate(false);app.engine:observe();app.ui:cancelPick();app.ui:resetIntent() end)
bindings.OnGameStart=guarded(function() app.host:invalidate(true);app.engine:observe() end)
if app.available.context then
    names[#names+1]='OnFillInventoryObjectContextMenu';names[#names+1]='OnFillWorldObjectContextMenu'
    bindings.OnFillInventoryObjectContextMenu=guarded(function(playerNum,menu,items) app.context:inventory(playerNum,menu,items) end)
    bindings.OnFillWorldObjectContextMenu=guarded(function(playerNum,menu,objects,test) app.context:world(playerNum,menu,objects,test) end)
end
if app.available.fishing then
    names[#names+1]='OnFishingActionMPUpdate'
    bindings.OnFishingActionMPUpdate=guarded(function(data) app.host:fishingUpdate(data) end)
end
local ok,err=pcall(function()
    -- Categories must already contain controls when the loader returns.
    app.ui:update()
    for _,name in ipairs(names) do Events[name].Add(bindings[name]) end
end)
if not ok then cleanup();error(err) end
return cleanup
