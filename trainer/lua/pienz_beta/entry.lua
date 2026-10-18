-- The loader retains this script's returned cleanup function.
assert(PZSA and PZSA.ui and PZSA.ui.category and PZSA.world and
    PZSA.world.viewpoint_status and PZSA.world.to_screen,"PZTrainer Lua API 4 is required")
local names={"OnTick","OnPostUIDraw","OnKeyPressed","OnConnected","OnDisconnect","OnGameStart"}
for _,name in ipairs(names) do assert(Events and Events[name] and Events[name].Add and Events[name].Remove,"Missing event: "..name) end
local app={host=Modules.host.new(),categories={}}
app.engine=Modules.task.new(app.host);app.engine:observe()
app.fluids=Modules.fluids.new(app.host,app.engine)
app.containers=Modules.containers.new(app.host,app.engine)
app.vehicles=Modules.vehicles.new(app.host,app.engine)
for _,pair in ipairs({{"fluids","物品 · 液体补充"},{"vehicle","车辆 · 目标维护"},{"containers","地图 · 容器任务"}}) do
    local icon=PZSA.ui.icon();icon:rect(-6,-6,6,6,2,1.5)
    app.categories[pair[1]]=PZSA.ui.category(pair[2],icon)
end
app.ui=Modules.ui.new(app)
local closed=false;local faulted=false;local bindings={}
local function cleanup()
    if closed then return end
    closed=true
    for name,fn in pairs(bindings) do Events[name].Remove(fn) end
    app.engine:close();app.ui:close();app.fluids:close();app.vehicles:close()
end
local function guarded(fn)
    return function(...)
        if closed or faulted then return end
        local ok,err=pcall(fn,...)
        if not ok then
            faulted=true;app.engine:close();app.ui:cancelPick()
            for _,p in pairs(app.ui.panels) do p.message="扩展已停止："..string.sub(tostring(err),1,100) end
        end
    end
end
bindings.OnTick=guarded(function() app.engine:tick();app.ui:update() end)
bindings.OnPostUIDraw=guarded(function() app.ui:drawMarkers() end)
bindings.OnKeyPressed=guarded(function(key) if key==1 then app.ui:cancelPick() end end)
bindings.OnConnected=guarded(function() app.host:invalidate(true);app.engine:observe() end)
bindings.OnDisconnect=guarded(function() app.host:invalidate(false);app.engine:observe();app.ui:cancelPick() end)
bindings.OnGameStart=guarded(function() app.host:invalidate(true);app.engine:observe() end)
local ok,err=pcall(function() for _,name in ipairs(names) do Events[name].Add(bindings[name]) end end)
if not ok then cleanup();error(err) end
return cleanup
