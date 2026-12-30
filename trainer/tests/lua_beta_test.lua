local checks = 0
local function check(ok, message)
    assert(ok, message)
    checks = checks + 1
end
local function eq(a,b,message) check(a==b,message.." ("..tostring(a).." / "..tostring(b)..")") end
local function selected(name) return suite=="All" or suite==name end
local function fixture()
    local h = {time=0, writes=0, allowed=true, s={player={},world={},cell={},connection={},environment={},ready=true,online=false}}
    function h:session() return self.s end
    function h:now() return self.time end
    function h:permission() return self.allowed, "NO_PERMISSION" end
    return h
end
if selected("Task") then
    check(Modules.task~=nil,"task module must implement the new lifecycle")
    local h=fixture()
    local e=Modules.task.new(h)
    e:tick()
    local epoch=e:snapshot().epoch
    eq(epoch,1,"initial session epoch")
    local id=e:submit("fluids",epoch,function(t) h.writes=h.writes+1;t.observed=t.observed+1;t:finish("SUCCEEDED","LOCAL_APPLIED") end)
    check(id>0,"accept positive task id")
    eq(h.writes,0,"submit never writes before tick")
    eq(e:submit("vehicle",epoch,function() end),-1,"busy rejects rather than replaces")
    local copy=e:snapshot();copy.phase="FAILED"
    eq(e:snapshot().phase,"QUEUED","snapshot is an independent copy")
    e:tick();eq(h.writes,1,"one task step per tick")
    eq(e:snapshot().phase,"SUCCEEDED","local completion recorded")
    local revision=e:snapshot().revision
    e:tick();eq(h.writes,1,"terminal step not repeated")
    local id2=e:submit("containers",epoch,function(t) t.submitted=t.submitted+1 end)
    check(id2>id,"ids increase")
    e:tick();check(e:cancel(id2,epoch),"cancel bypasses busy slot")
    e:tick();eq(e:snapshot().phase,"CANCELLED","cancel terminates")
    eq(e:snapshot().submitted,1,"cancel preserves partial count")
    check(e:snapshot().revision>revision,"revision increases across tasks")
    local old=e:submit("fluids",epoch,function() h.writes=h.writes+100 end)
    h.s.connection={};e:tick()
    eq(h.writes,1,"session change cancels queued writes")
    check(e:snapshot().epoch>epoch,"new connection advances epoch")
    eq(e:submit("fluids",epoch,function() end),-2,"stale epoch rejected")
    check(not e:cancel(old,epoch),"old cancellation cannot target new session")
    local fresh=e:snapshot().epoch
    h.allowed=false
    eq(e:submit("fluids",fresh,function() end),-4,"permission checked at submission")
    h.allowed=true
    e:submit("fluids",fresh,function() h.writes=999 end)
    h.allowed=false;e:tick();eq(h.writes,1,"permission rechecked before execution")
    h.allowed=true
    e:submit("fluids",fresh,function() error("real operation failure") end);e:tick()
    eq(e:snapshot().phase,"FAILED","step exceptions become task failure")
    e:submit("fluids",fresh,function(t) t.submitted=3;t.irreversible=true end);e:tick()
    h.time=-1;e:tick();eq(e:snapshot().phase,"FAILED","clock regression stops work")
    eq(e:snapshot().submitted,3,"clock failure retains submitted count")
    h.time=0;e:submit("containers_clear",fresh,function(t) t.submitted=1 end);e:tick()
    h.time=120001;e:tick();eq(e:snapshot().phase,"TIMED_OUT","bounded execution stops an endlessly changing target")
    e:close();eq(e:submit("fluids",e:snapshot().epoch,function() end),-4,"unloaded engine rejects writes")
end
if selected("Fluids") then
    check(Modules.fluids~=nil,"fluid module must implement owned-container refill")
    local h=fixture();local e=Modules.task.new(h);e:tick()
    local water={id="Water",label="水"};local petrol={id="Petrol",label="汽油"}
    local a={id=1,amount=1,capacity=3,owned=true,parent={},accepted={Water=true}}
    local b={id=2,amount=0,capacity=2,owned=true,parent={},accepted={Water=true,Petrol=true}}
    function h:ownedFluids() return {a,b,a} end
    function h:fluids() return {water,petrol} end
    function h:fluidById(id) if id=="Water" then return water elseif id=="Petrol" then return petrol end end
    function h:fluidInfo(item) return {id=item.id,parent=item.parent,label="瓶"..item.id,amount=item.amount,capacity=item.capacity} end
    function h:fluidValid(r) return r.item.owned and r.item.id==r.id and r.item.parent==r.parent end
    function h:canFill(item,fluid) return item.accepted[fluid.id]==true and item.amount<item.capacity end
    function h:fillFluid(item,fluid) self.writes=self.writes+1;item.amount=item.capacity end
    local f=Modules.fluids.new(h,e);local rows=f:refresh()
    eq(#rows,2,"fluid candidates deduplicate actual objects")
    eq(#rows[1].choices,1,"incompatible liquids not offered")
    check(f:submit({rows[1].token},"Petrol",e.epoch)<0,"reject incompatible selection without writing")
    local token=rows[1].token;rows=f:refresh()
    check(f:submit({token},"Water",e.epoch)<0,"refresh invalidates old tokens")
    check(f:submit({rows[1].token,rows[1].token,rows[2].token},"Water",e.epoch)>0,"accept explicit refill")
    eq(h.writes,0,"refill queued not executed in UI")
    for i=1,8 do e:tick() end
    eq(h.writes,2,"duplicate selection only filled once")
    eq(a.amount,3,"existing liquid supplemented without emptying")
    eq(e:snapshot().phase,"SUCCEEDED","offline task completed")
    a.amount=1;b.amount=0;rows=f:refresh()
    f:submit({rows[1].token,rows[2].token},"Water",e.epoch)
    a.parent={};e:tick();e:tick();e:tick()
    eq(a.amount,1,"moved item not modified")
    eq(e:snapshot().phase,"PARTIAL","partial refill reports skipped item")
    b.amount=0;h.s.online=true;e:tick();rows=f:refresh()
    eq(f:submit({rows[2].token},"Water",e.epoch),-4,"multiplayer fill refused")
    e:tick();eq(b.amount,0,"multiplayer fill leaves item untouched")
    h.s.online=false;e:tick()
    b.amount=0;rows=f:refresh();f:submit({rows[2].token},"Water",e.epoch)
    b.owned=false;e:tick();eq(b.amount,0,"dropped item is not refilled")
    for i=1,3 do e:tick() end
    b.owned=true;b.amount=0;rows=f:refresh()
    h.fillFluid=function() end
    f:submit({rows[2].token},"Water",e.epoch)
    for i=1,3 do e:tick() end
    eq(e:snapshot().phase,"PARTIAL","unobserved local fill cannot report full completion")
end
if selected("Containers") then
    check(Modules.containers~=nil,"container module must implement bounded tasks")
    local h=fixture();local e=Modules.task.new(h);e:tick()
    local c={count=129,valid=true};local roomless={count=4,valid=true,room=false}
    local targets={{container=c},{container=c},{container=roomless}}
    function h:containerScanner(radius)
        local i=0
        return function() i=i+1;return targets[i],i>#targets end
    end
    function h:withinArea() return self.inArea~=false end
    function h:containerValid(t,reroll) return t.container.valid and (not reroll or t.container.room~=false) end
    function h:containerCount(t) return t.container.count end
    function h:removeBatch(t,max)
        local n=math.min(t.container.count,max);self.largest=math.max(self.largest or 0,n)
        t.container.count=t.container.count-n;self.writes=self.writes+1;return n
    end
    function h:rerollContainer(t) t.container.count=0;self.rerolls=(self.rerolls or 0)+1 end
    local cmod=Modules.containers.new(h,e)
    check(cmod:submit(false,10,e.epoch,false)<0,"destructive control must be explicitly armed")
    check(cmod:submit(false,16,e.epoch,true)<0,"radius not silently expanded")
    check(cmod:submit(false,10,e.epoch,true)>0,"container clear accepted")
    for i=1,10 do h.time=h.time+100;e:tick() end
    eq(c.count,0,"129 items removed across batches")
    check(h.largest<=128,"batch maximum 128")
    eq(e:snapshot().total,2,"container targets deduplicated")
    eq(e:snapshot().phase,"SUCCEEDED","offline clear finished")
    c.count=0;cmod:submit(true,10,e.epoch,true)
    for i=1,10 do h.time=h.time+100;e:tick() end
    eq(h.rerolls,1,"roomless containers excluded from reroll")
    eq(e:snapshot().phase,"PARTIAL","skipped roomless target retained")
    c.count=2000;targets={{container=c}};cmod:submit(false,10,e.epoch,true)
    e:tick();h.time=h.time+100;e:tick()
    local remaining=c.count;local writes=h.writes;e:tick()
    eq(c.count,remaining,"100ms throttle prevents extra batches")
    check(writes<=h.writes,"stable write count")
    h.inArea=false;h.time=h.time+100;e:tick()
    eq(e:snapshot().phase,"CANCELLED","leaving floor or area stops remaining work")
    eq(c.count,remaining,"cancel does not remove remaining items")
    h.inArea=true;h.s.online=true;e:tick();c.count=1
    eq(cmod:submit(false,1,e.epoch,true),-4,"online clear denied")
    eq(cmod:submit(true,1,e.epoch,true),-4,"online reroll denied")
    e:tick();eq(c.count,1,"online reroll cannot clear first")
end
if selected("Vehicle") then
    check(Modules.vehicles~=nil,"vehicle module must implement explicit target selection")
    local h=fixture();local e=Modules.task.new(h);e:tick()
    local a={id=7,x=100,y=100,valid=true,label="A"};local b={id=8,x=140,y=100,valid=true,label="B"}
    local list={a,b}
    function h:vehicleCandidates() return list end
    function h:vehicleInfo(v) return {id=v.id,label=v.label,distance=v.id} end
    function h:vehicleValid(v,id) return v.valid and v.id==id end
    function h:project(v) return v.x,v.y,true end
    function h:inputBlocked() return self.blocked==true end
    function h:vehiclePermission() return self.allowed,"NO_PERMISSION" end
    function h:defaultVehicle() return b end
    function h:vehiclePlan(v,action) return {1} end
    function h:vehicleStep(v,action,part) self.writes=self.writes+1;self.modified=v;return true,true end
    local v=Modules.vehicles.new(h,e)
    v:refresh();check(v:pick(100,100),"pick projected marker")
    eq(v:target().label,"A","explicit target selected")
    h.blocked=true;check(not v:pick(140,100),"UI input cannot select world target")
    eq(v:target().label,"A","blocked input preserves selection")
    h.blocked=false;v:submit("repair",e.epoch);a.valid=false;e:tick()
    eq(h.writes,0,"lost explicit target never falls back to nearest")
    eq(e:snapshot().phase,"FAILED","target loss reported")
    a.valid=true;v:refresh();v:pick(100,100)
    v:submit("fuel",e.epoch);a.id=8;e:tick()
    eq(h.writes,0,"changed vehicle ID rejects captured target")
    a.id=7;v:refresh();v:pick(100,100);v:submit("repair",e.epoch);e:tick();e:tick()
    eq(h.modified,a,"maintenance acts on selected object")
    check(v:submit("teleport_anywhere",e.epoch)<0,"only existing maintenance actions exposed")
    local old=v:target();h.s.world={};e:tick();v:refresh()
    check(v:target()==nil,"world change clears manual selection")
    v:setAuto();eq(v:target().label,"B","explicit automatic mode retains nearest behavior")
    h.vehicleStep=function() return false end
    v:submit("repair",e.epoch);e:tick();e:tick()
    eq(e:snapshot().phase,"PARTIAL","skipped vehicle parts cannot report full success")
    h.s.online=true;e:tick()
    for _,action in ipairs({"repair","fuel","start"}) do
        eq(v:submit(action,e.epoch),-4,"online vehicle operation denied: "..action)
    end
    v:close();check(v:target()==nil,"unload clears selected references")
end
if selected("Host") then
    check(Modules.host~=nil,"game Lua adapter must expose checked operations")
    local function list(values)
        return {size=function() return #values end,get=function(self,i) return values[i+1] end}
    end
    local root,bag={},{}
    local fluid={getFluidTypeString=function() return "Water" end,getTranslatedName=function() return "水" end}
    local fc={amount=1,getAmount=function(self) return self.amount end,getCapacity=function() return 2 end,
        isInputLocked=function() return false end,canAddFluid=function() return true end,
        addFluid=function(self,f,n) self.amount=self.amount+n end}
    local bottle={parent=bag,getContainer=function(self) return self.parent end,getID=function() return 3 end,
        getDisplayName=function() return "水瓶" end,getFluidContainer=function() return fc end}
    local carrier={getContainer=function() return root end,getInventory=function() return bag end,getFluidContainer=function() return nil end}
    root.getItems=function() return list({carrier}) end
    root.getContainingItem=function() return nil end
    bag.getItems=function() return list({bottle}) end
    bag.getContainingItem=function() return carrier end
    local player={getInventory=function() return root end,isDead=function() return false end,isLocalPlayer=function() return true end,
        getCell=function() return cell end,getX=function() return 0 end,getY=function() return 0 end,getZ=function() return 0 end}
    cell={}
    local world={};local online=false;local granted=false;local mode="solo";local connection={}
    getPlayer=function() return player end;getCell=function() return cell end;getWorld=function() return world end
    isClient=function() return online end;isServer=function() return false end
    getTimestampMs=function() return 100 end
    function player:isBuildCheat() return self.buildCheat==true end
    isMultiplayer=function() return online end
    local function compat(operation)
        if operation=="session" then return mode end
        if operation=="connection" then return connection end
        if operation=="clock" then return 100 end
        error("unexpected compatibility call")
    end
    PZSA_COMPAT=compat
    Capability={EditItem="edit",UseBuildCheat="build",UseTimedActionInstantCheat="actions"}
    checkPermissions=function(p,c) return granted end
    Fluid={getAllFluids=function() return list({fluid}) end,Get=function(id) if id=="Water" then return fluid end end}
    instanceof=function(o,name) return name=="InventoryContainer" and o==carrier end
    local h=Modules.host.new()
    Modules.host_followup.attach(h)
    Modules.host_operations.attach(h)
    Modules.host_weight.attach(h)
    check(h:session().ready,"live adapter recognizes local player")
    local items=h:ownedFluids();eq(#items,1,"adapter visits child bags")
    local r=h:fluidInfo(bottle);r.item=bottle
    check(h:fluidValid(r),"held item validated by identity and parent")
    local fluids=h:fluids();eq(fluids[1].id,"Water","registry uses actual fluid type id")
    check(h.fluidChoices~=nil,"candidate refresh must check ownership once per item, not once per fluid")
    eq(#h:fluidChoices(bottle,fluids),1,"candidate fluid choices preserve compatibility")
    eq(h:fluidById("Water"),fluids[1],"registry wrapper identity is stable")
    check(h:canFill(bottle,fluids[1]),"compatible nonfull fluid accepted")
    h:fillFluid(bottle,fluids[1]);eq(fc.amount,2,"adapter fills free capacity only")
    local localFeatures={"capacity","fluids","containers_clear","containers_reroll","vehicle","vehicle_extra","vehicle_restore","fishing"}
    local authorized={"corpses","instant_actions","building","transfers","needs","reload"}
    for _,feature in ipairs(localFeatures) do check(h:permission(feature),"solo permits "..feature) end
    online=true;granted=true
    for _,value in ipairs({"solo","unavailable","unknown","client"}) do
        mode=value
        for _,feature in ipairs(authorized) do check(not h:permission(feature),value.." denies "..feature) end
        for _,feature in ipairs(localFeatures) do check(not h:permission(feature),value.." denies "..feature) end
    end
    PZSA_COMPAT=nil;check(not h:session().ready,"missing online bridge fails closed")
    PZSA_COMPAT=function() error("not ready") end
    check(not h:session().ready,"bridge exception fails closed")
    PZSA_COMPAT=compat;mode="admin";connection=nil
    check(not h:session().ready,"missing connection fails closed")
    connection={}
    for _,value in ipairs({"coop","admin"}) do
        mode=value
        for _,feature in ipairs(authorized) do check(h:permission(feature),value.." permits "..feature) end
        for _,feature in ipairs(localFeatures) do check(not h:permission(feature),value.." denies "..feature) end
        check(not h:permission("unknown"),"unknown actions denied")
        check(not h:vehiclePermission("start",{}) and not h:extraVehicleAllowed(),"no vehicle write route")
        check(not pcall(h.capacityOpen,h,{}),"capacity lease denied before opening")
        fc.amount=1
        check(not pcall(h.fillFluid,h,bottle,fluids[1]) and fc.amount==1,"direct fill denied")
        local carStarted=false
        local car={engineDoRunning=function() carStarted=true end,isEngineRunning=function() return true end}
        check(not pcall(h.vehicleStep,h,car,"start") and not carStarted,"direct engine start denied")
        granted=false
        for _,feature in ipairs({"corpses","instant_actions"}) do
            check(not h:permission(feature),"capability required for "..feature)
        end
        player.buildCheat=true;check(not h:permission("building"),"build override rechecks capability")
        player.buildCheat=false;check(h:permission("building"),"ordinary preview uses vanilla rules")
        granted=true
    end
    local e=Modules.task.new(h);e:tick()
    local writes=0
    check(e:submit("transfers",e.epoch,function() writes=writes+1 end)>0,"authorized task queued")
    mode="client";e:tick()
    check(writes==0 and e:snapshot().phase=="CANCELLED","role loss cancels queued work on the same connection")
    mode="admin"
    h:invalidate(false);check(not h:session().ready,"disconnect invalidates still-present player")
    h:invalidate(true);check(h:session().ready,"connected session can recover")
    local starts=h:vehiclePlan({},"start")
    check(#starts==1 and starts[1],"engine start plan must contain an executable step")
    local picker={isVisible=function() return true end,isMouseOver=function() return true end}
    local other={isVisible=function() return true end,isMouseOver=function() return true end}
    local widgets={picker}
    getCore=function() return {isDoingTextEntry=function() return false end} end
    UIManager={getModal=function() return nil end,getUI=function() return list(widgets) end}
    h.pickerUI=picker;check(not h:inputBlocked(),"own picker does not block picking itself")
    widgets[2]=other;check(h:inputBlocked(),"another hovered UI still blocks picking")
    local square={getX=function() return 0 end,getY=function() return 0 end,getZ=function() return 0 end,
        getObjects=function() return {size=function() return 0 end,get=function() error("out of bounds") end} end}
    local object={getSquare=function() return square end,getObjectIndex=function() return 0 end}
    cell.getGridSquare=function() return square end
    check(not h:containerValid({square=square,object=object,container={},index=0,slot=0},false,{cell=cell,x=0,y=0,z=0},10),
        "removed object slot is skipped without indexing past list")
    local loaded={};local reads=0
    for i=1,100 do
        local id=i
        loaded[i]={getId=function() return id end,isRemovedFromWorld=function() return false end,
            getX=function() return 1 end,getY=function() return 1 end,getZ=function() return 0 end,getScript=function() return nil end}
    end
    cell.getVehicles=function() return {size=function() return #loaded end,get=function(self,i) reads=reads+1;return loaded[i+1] end} end
    local ev=Modules.task.new(h);ev:tick();local vm=Modules.vehicles.new(h,ev);vm:refresh()
    check(reads<=400,"vehicle refresh membership checks have linear scan cost")
    loaded={};eq(#vm:markers(),0,"fresh marker membership rejects unloaded targets")
    local setVehicle={getId=function() return 201 end,isRemovedFromWorld=function() return false end,
        getX=function() return 1 end,getY=function() return 1 end,getZ=function() return 0 end}
    cell.getVehicles=function() return {iterator=function()
        local available=true;return {hasNext=function() return available end,next=function() available=false;return setVehicle end}
    end} end
    eq(#h:vehicleCandidates(),1,"actual game vehicle Set is iterated without list indexing")
    check(h:vehicleValid(setVehicle,201),"set-backed vehicle identity validated before write")
    online=false;check(not h:session().ready,"online role cannot authorize local edits while disconnecting")
    mode="solo";local distributionCleared=false;local filled=false
    local distribution={clear=function() distributionCleared=true end}
    local roomDef={getProceduralSpawnedContainer=function() return distribution end}
    square.getRoom=function() return {getRoomDef=function() return roomDef end} end
    local chest={setExplored=function() end,setDrawDirty=function() end}
    ItemPicker={fillContainer=function()
        check(distributionCleared,"offline reroll resets procedural room quotas before filling");filled=true
    end}
    h:rerollContainer({container=chest,square=square});check(filled,"offline reroll calls original filler")
    local part={capacity=10,content=5,condition=40}
    local item={condition=40,setCondition=function(self,n) self.condition=n end,getCondition=function(self) return self.condition end,
        getConditionMax=function() return 100 end,setHaveBeenRepaired=function() end}
    part.getId=function() return "GasTank" end;part.isInventoryItemUninstalled=function() return false end
    part.getInventoryItem=function() return item end;part.setCondition=function(self,n) self.condition=n end
    part.getCondition=function(self) return self.condition end;part.getMechanicSkillInstaller=function() return 2 end
    part.doInventoryItemStats=function(self) if item.condition==100 then self.capacity=50 end end
    part.isContainer=function() return true end;part.getItemContainer=function() return nil end
    part.getContainerContentAmount=function(self) return self.content end
    part.setContainerContentAmount=function(self,n) self.content=math.min(n,self.capacity) end
    local vehicle={getPartById=function() return part end,updatePartStats=function() end,updateBulletStats=function() end}
    local submitted,observed=h:vehicleStep(vehicle,"repair",part)
    eq(part.capacity,50,"offline repair recomputes condition-dependent container capacity")
    check(submitted and observed,"offline repair verifies resulting conditions")
    bottle.parent={};check(not h:fluidValid(r),"parent replacement rejected")
    bottle.parent=bag;bag.getContainingItem=function() return {getContainer=function() return bag end} end
    check(not h:fluidValid(r),"cyclic bag ownership fails closed")
end
if selected("UI") then
    check(Modules.ui~=nil,"Lua user interface must provide explicit actions")
    check(Modules.ui_followup~=nil,"follow-up domain panels are included in the standalone module set")
    function require() end
    UIFont={Small=1,Medium=2}
    getTextManager=function() return {MeasureStringX=function(self,font,s) return #s*6 end} end
    getCore=function() return {getScreenWidth=function() return 1280 end,getScreenHeight=function() return 900 end,
        getZoom=function() return 1 end} end
    local base={}
    function base:derive() local v={};setmetatable(v,{__index=self});v.__index=v;return v end
    function base:new(x,y,w,h) return setmetatable({x=x,y=y,width=w,height=h,visible=false},self) end
    function base:initialise() end
    function base:instantiate() self.javaObject=self end
    local allocated={}
    function base:addToUIManager() self.added=true;allocated[#allocated+1]=self end
    function base:removeFromUIManager() self.added=false end
    function base:setVisible(v) self.visible=v end
    function base:getIsVisible() return self.visible end
    function base:setWantMouseEvents(v) self.consumes=v end
    function base:bringToTop() end
    function base:addChild(child) self.children=self.children or {};self.children[#self.children+1]=child end
    function base:getText() return self.text or '' end
    function base:setText(s) self.text=s end
    function base:drawTextureScaledAspect() end
    function base:drawRect() end
    function base:drawRectBorder() end
    function base:drawText() end
    function base:getMouseX() return -1 end
    function base:getMouseY() return -1 end
    ISPanel=setmetatable(base,{__index={}});base.__index=base
    ISTextEntryBox=base
    local h=fixture();local e=Modules.task.new(h);e:tick()
    function h:refreshProjection() end
    function h:needRouteAllowed() return true end
    h.s.player.getZ=function() return 0 end
    function h:nativeAmmoEnabled() return false end
    function h:fishingReady() return false end
    local toggles={fluids=true,vehicle=false,containers=false}
    local categories={}
    for _,name in ipairs({"fluids","vehicle","containers","building","corpses","inventory","observations","fishing","maintenance","vehicle_extra"}) do
        local captured=name;categories[name]={toggle=function() return toggles[captured] end}
    end
    local app={host=h,engine=e,categories=categories}
    app.fluids={rows={{token="a",label="瓶",amount=1,capacity=2,choices={{id="Water",label="水"}}}},
        submit=function(self,tokens,fluid,epoch) return e:submit("fluids",epoch,function(t) h.writes=h.writes+1;t:finish("SUCCEEDED","LOCAL_APPLIED") end) end,
        refresh=function(self) return self.rows end}
    app.vehicles={rows={},refresh=function(self) return self.rows end,target=function() return nil end,
        markers=function() return {} end,pick=function() return true end,setAuto=function() end}
    app.containers={submit=function() error("destructive action must not auto-run") end}
    app.building={rows=function() return {} end,close=function() end}
    app.inventory={items={},containers={},close=function() end}
    app.observations={snapshot=function() return {} end}
    app.fishing={rows={},records={}}
    app.needs={enabled={},enable=function(self,k,v) self.enabled[k]=v end,close=function(self) self.enabled={} end}
    app.actions={enabled=false,setEnabled=function(self,v) self.enabled=v;return true end,close=function(self) self.enabled=false end}
    app.context={enabled=false,setEnabled=function(self,v) self.enabled=v end,close=function(self) self.enabled=false end}
    app.corpses={};app.vehicle_extra={};app.reload={}
    app.weight={enabled=false,rows=function() return {} end,disable=function(self) self.enabled=false end}
    app.available={context=true}
    local ui=Modules.ui.new(app);ui:update()
    local p=ui.panels.fluids;check(p.visible,"Lua category opens domain panel")
    ui.panels.containers.armed=true;ui:update();check(not ui.panels.containers.armed,"hidden destructive panel releases confirmation")
    p:render();eq(h.writes,0,"restored visibility and rendering never run operations")
    check(ui.panels.building and ui.panels.maintenance and ui.panels.inventory,"all follow-up domain panels are constructed")
    for _,panel in pairs(ui.panels) do panel:render() end
    eq(h.writes,0,"all follow-up panels render without submitting restored operations")
    toggles.building=true;ui:update()
    check(ui.panels.building.visible and not p.visible,"opening another domain selects one visible panel")
    ui:activate('fluids');ui:update();check(p.visible and not ui.panels.building.visible,"explicit tab switch reaches previously open panel")
    app.needs:enable('hunger',true);app.actions:setEnabled(true);app.context:setEnabled(true)
    ui:activate('maintenance');ui:update();ui:activate('fluids');ui:update()
    check(app.needs.enabled.hunger and app.actions.enabled and app.context.enabled,"hiding a panel preserves explicitly enabled session maintenance")
    e.epoch=e.epoch+1;ui:update()
    check(not app.needs.enabled.hunger and not app.actions.enabled and not app.context.enabled,"session change clears runtime maintenance intent")
    local function click(label)
        p:render()
        for _,hit in ipairs(p.hits) do if hit.label==label then return p:onMouseDown(hit.x+1,hit.y+1) end end
        error("UI action not found: "..label)
    end
    local fluidPanel=p;local transferred
    local actorFloor=0;app.engine.session.player.getZ=function() return actorFloor end
    app.engine.session.ready=false;h.corpseFloorBounds=function() error('unready cell must not be queried by renderer') end
    p=ui.panels.corpses;check(pcall(p.render,p),'corpse panel tolerates an actor with an unready cell')
    app.engine.session.ready=true;h.corpseFloorBounds=nil
    local clearedFloor
    app.corpses.submit=function(self,mode,radius,floor,epoch,armed) clearedFloor=floor;return 22 end
    p=ui.panels.corpses;click('楼层 +');click('确认尸体清理风险');click('清理所选楼层尸体')
    eq(clearedFloor,1,'corpse UI explicitly selects a loaded floor instead of silently using actor floor')
    click('确认尸体清理风险');actorFloor=1;p:render()
    check(not p.armed,'actor floor change invalidates destructive confirmation even with explicit target floor')
    p=fluidPanel
    app.inventory.items={{token='i1',label='测试物品'}};app.inventory.containers={{token='c1',label='测试背包'}}
    app.inventory.transfer=function(self,tokens,destination,epoch) transferred={tokens=tokens,destination=destination,epoch=epoch};return 20 end
    p=ui.panels.inventory;click('测试物品');click('目标：请选择目标容器');click('转移所选 1')
    check(transferred and transferred.tokens[1]=='i1' and transferred.destination=='c1' and transferred.epoch==e.epoch,
        'inventory UI submits only explicit selection and destination with current epoch')
    local configured
    app.fishing.rows={{token='f1',label='鱼种样本'}};app.fishing.records.f1={min=10,max=100}
    app.fishing.rows[1].min=10;app.fishing.rows[1].max=100
    app.fishing.submit=function(self,token,minimum,maximum,epoch) configured={token,minimum,maximum,epoch};return 21 end
    p=ui.panels.fishing;click('鱼种样本');p:render()
    local canFish=false;for _,hit in ipairs(p.hits) do if hit.label=='提交本次钓鱼配置' then canFish=true end end
    check(not canFish,'fishing UI refuses submission without an active rod and bobber')
    h.fishingReady=function() return true end;click('下限 +');click('提交本次钓鱼配置')
    check(configured and configured[1]=='f1' and configured[2]>10 and configured[3]==100 and configured[4]==e.epoch,
        'fishing UI submits explicit species and selected size bounds')
    h.allowed=false;p:render()
    for _,hit in ipairs(p.hits) do
        check(hit.label~="提交本次钓鱼配置" and hit.label~="刷新鱼种","unavailable fishing controls disabled")
    end
    h.allowed=true
    p=ui.panels.maintenance;h.nativeAmmoEnabled=function() return true end;p:render()
    local canReload=false;for _,hit in ipairs(p.hits) do if hit.label=='原版快速装填一次' then canReload=true end end
    check(not canReload,'native ammo mode disables one-shot reload UI')
    h.nativeAmmoEnabled=function() return false end;p=fluidPanel
    click("刷新容器");p:render()
    click("瓶  1.00 / 2.00");click("补满所选")
    eq(h.writes,0,"button queues operation, does not write during UI event")
    e:tick();eq(h.writes,1,"queued UI action processed on tick")
    app.fluids.rows[2]={token="b",label="桶",amount=0,capacity=1,choices={{id="Petrol",label="汽油"}}}
    p.selected={a=true,b=true};p:render()
    local offered=false
    for _,hit in ipairs(p.hits) do if hit.label=="补满所选" then offered=true end end
    check(not offered,"mixed selection only offers mutually compatible fluids")
    ui:beginPick();check(ui.picker and ui.picker.consumes,"picker overlay consumes game click")
    check(h.pickerUI~=nil,"own picker identified to input guard")
    ui:cancelPick();check(h.pickerUI==nil,"cancel releases picker input ownership")
    ui:beginPick();ui:close()
    check(h.pickerUI==nil and not p.added,"unload removes panels and picker")
    local instantiate=base.instantiate;local creations=0
    base.instantiate=function(self)
        creations=creations+1;if creations==2 then error("simulated constructor failure") end;instantiate(self)
    end
    local ok=pcall(Modules.ui.new,app);check(not ok,"UI setup failure is reported")
    for _,panel in ipairs(allocated) do check(not panel.added,"partially initialized UI is rolled back") end
    base.instantiate=instantiate
    check(betaBundle~=nil,"standalone bundle must be generated from tested modules")
    local events={}
    Events={}
    for _,key in ipairs({"OnTick","OnPostUIDraw","OnKeyPressed","OnConnected","OnDisconnect","OnGameStart",
        "OnFillInventoryObjectContextMenu","OnFillWorldObjectContextMenu"}) do
        local name=key;events[name]={};Events[name]={
            Add=function(fn) table.insert(events[name],fn) end,
            Remove=function(fn) for i=#events[name],1,-1 do if events[name][i]==fn then table.remove(events[name],i) end end end}
    end
    local registeredCategories={}
    PZSA={world={viewpoint_status=function() return {active=false} end,to_screen=function() return {} end},
        ui={icon=function() return {line=function() end,rect=function() end} end,
        category=function(name)
            local category={name=name,calls=0,value=false}
            function category:toggle(label,default) self.calls=self.calls+1;return self.value end
            registeredCategories[#registeredCategories+1]=category;return category
        end}}
    getPlayer=function() return nil end;getCell=function() return nil end;getWorld=function() return nil end
    isClient=function() return false end;isServer=function() return false end;getTimestampMs=function() return 1 end
    PZSA_COMPAT=nil
    local firstPanel=#allocated+1
    local cleanup=betaBundle();check(type(cleanup)=="function","loader receives Lua cleanup function")
    for name,list in pairs(events) do eq(#list,1,"one script-owned "..name.." handler") end
    eq(#registeredCategories,11,"all extension categories are created at load time")
    for _,category in ipairs(registeredCategories) do
        eq(category.calls,1,"main-menu category registers its control before any game tick: "..category.name)
    end
    local clockReads=0;getTimestampMs=function() clockReads=clockReads+1;return 1 end
    local menuPanels={}
    for i=firstPanel,#allocated do menuPanels[#menuPanels+1]=allocated[i] end
    for i,category in ipairs(registeredCategories) do
        local beforeDraw=clockReads
        category.value=true;events.OnPostUIDraw[1]()
        eq(clockReads,beforeDraw,"UI draw does not execute timed gameplay work: "..category.name)
        for j,panel in ipairs(menuPanels) do
            eq(panel.visible,i==j,"UI draw alone synchronizes the selected main-menu panel: "..panel.kind)
        end
        local panel=menuPanels[i];local rendered,reason=pcall(panel.render,panel)
        check(rendered,"main-menu panel renders without a local player: "..panel.kind.." "..tostring(reason))
        beforeDraw=clockReads
        category.value=false;events.OnPostUIDraw[1]()
        eq(clockReads,beforeDraw,"closing a panel does not execute timed gameplay work: "..category.name)
        check(not panel.visible,"UI draw closes the panel without a game tick: "..panel.kind)
    end
    events.OnTick[1]()
    local cell={};local world={};local now=100;local mapReads=0
    local actor={isDead=function() return false end,isLocalPlayer=function() return true end,getCell=function() return cell end}
    function actor:getPlayerNum() return 0 end
    getPlayer=function() return actor end;getCell=function() return cell end;getWorld=function() return world end
    getTimestampMs=function() return now end
    PZSA_COMPAT=function(operation)
        if operation=='clock' then return now end
        if operation=='session' then return 'solo' end
        if operation=='players' then mapReads=mapReads+1 end
        error('read adapter unavailable')
    end
    events.OnTick[1]();now=200;events.OnTick[1]();now=700;events.OnTick[1]()
    eq(mapReads,2,"observation failures are isolated and reads are throttled to 500ms: "..tostring(allocated[#allocated].message))
    local connection={}
    local mode
    isClient=function() return true end
    isMultiplayer=function() return true end
    PZSA_COMPAT=function(operation)
        if operation=='session' then return mode end
        if operation=='connection' then return connection end
        if operation=='clock' then return now end
        if operation=='players' then return {} end
        error('unexpected bridge operation')
    end
    local function clickable(kind,label)
        for _,panel in ipairs(menuPanels) do
            if panel.kind==kind then
                panel:render()
                for _,hit in ipairs(panel.hits) do if hit.label==label then return true end end
                return false
            end
        end
        error('missing panel '..kind)
    end
    for _,value in ipairs({'coop','admin','client','unavailable'}) do
        mode=value
        events.OnTick[1]()
        check(not clickable('containers','确认清空风险'),value..' cannot arm container deletion')
        check(not clickable('fishing','刷新鱼种'),value..' cannot activate local fishing')
        check(not clickable('weight','刷新可达容器'),value..' cannot start capacity selection')
        check(not clickable('maintenance','右键扩展菜单：关闭'),value..' cannot enable local menus')
    end
    isClient=function() return false end
    isMultiplayer=function() return false end
    mode='solo';events.OnTick[1]()
    check(clickable('fishing','刷新鱼种'),'local fishing works without multiplayer events')
    check(clickable('maintenance','右键扩展菜单：关闭'),'local menus return after entering solo')
    PZSA_COMPAT=nil
    local faults=0;getTimestampMs=function() faults=faults+1;error("simulated event failure") end
    events.OnTick[1]();events.OnTick[1]();eq(faults,1,"faulted event handler stops rather than failing each frame")
    cleanup();cleanup()
    for name,list in pairs(events) do eq(#list,0,"unload removes only script-owned "..name.." handler") end
    local missing=Events.OnFillWorldObjectContextMenu;Events.OnFillWorldObjectContextMenu=nil
    getTimestampMs=function() return 1 end
    local partialCleanup=betaBundle()
    eq(#events.OnFillInventoryObjectContextMenu,0,"context feature requires both original event surfaces")
    eq(#events.OnTick,1,"other features load independently of optional events")
    partialCleanup();Events.OnFillWorldObjectContextMenu=missing
    local createCategory=PZSA.ui.category;local beforeFailedLoad=#allocated
    PZSA.ui.category=function() return {toggle=function() error('simulated control registration failure') end} end
    check(not pcall(betaBundle),'initial control registration failure is reported to the loader')
    for i=beforeFailedLoad+1,#allocated do check(not allocated[i].added,'failed initial registration removes its Lua panel') end
    for name,list in pairs(events) do eq(#list,0,'failed initial registration leaves no '..name..' handler') end
    PZSA.ui.category=createCategory
end
return "Lua Beta "..suite.." checks passed: "..checks
