local checks = 0
local function check(value, message) checks = checks + 1; assert(value, message) end
local function fixture(online)
    local f = {ms=0, state=nil, safe=false, menu=false, sent={}, squares={}, plants={}}
    local function key(x,y,z) return x..','..y..','..z end
    local system = {hoursElapsed=100}
    f.system=system
    function system:getLuaObjectAt(x,y,z) return f.plants[key(x,y,z)] end
    function system:plow(sq) f:addPlant(sq.x,sq.y,'plow') end
    function system:growPlant(p)
        p.hasVegetable=p.nbOfGrow>=5; p.hasSeed=p.nbOfGrow>=6
        p.nbOfGrow=p.nbOfGrow+1; p.nextGrowing=110
    end
    function system:harvest(p,player)
        p.harvests=(p.harvests or 0)+1;p.hasVegetable=false;p.hasSeed=false
        if p.growBack then p.nbOfGrow=p.growBack else p.state='harvested' end
        p:saveData()
    end
    function system:sendCommand(player, action, args) f.sent[#f.sent+1]={action=action,args=args} end
    function f:addSquare(x,y,z,diggable)
        local sq={x=x,y=y,z=z or 0,diggable=diggable~=false}
        function sq:getFloor() return self.floor end
        function sq:isFreeOrMidair() return true end
        function sq:HasTree() return false end
        sq.floor={};f.squares[key(x,y,sq.z)]=sq;return sq
    end
    function f:addPlant(x,y,state,crop)
        local sq=self.squares[key(x,y,0)] or self:addSquare(x,y)
        local p={x=x,y=y,z=0,state=state or 'seeded',typeOfSeed=crop or 'Carrots',nbOfGrow=2,nextGrowing=90,health=80,waterLvl=50,
            waterNeeded=35,waterNeededMax=85,mildewLvl=0,aphidLvl=0,fliesLvl=0,slugsLvl=0,hasSeed=false,hasVegetable=false}
        p.iso={}
        function p:getIsoObject() return self.iso end
        function p:getSquare() return sq end
        function p:isAlive() return self.state=='seeded' end
        function p:canHarvest() return self.harvestable==true end
        function p:seed(crop,skill) self.state='seeded';self.typeOfSeed=crop;self.nbOfGrow=1;self:saveData() end
        function p:water(item,uses) self.waterLvl=math.min(100,self.waterLvl+uses*5);self:saveData() end
        function p:destroyThis() self.state='destroyed';self.hasVegetable=false;self:saveData() end
        function p:saveData() self.saved=(self.saved or 0)+1 end
        function p:setSpriteName(name) self.spriteName=name end
        function p:setObjectName(name) self.objectName=name end
        self.plants[key(x,y,0)]=p;return p
    end
    local cell={};function cell:getGridSquare(x,y,z) return f.squares[key(x,y,z)] end
    local player={x=0,y=0,z=0};function player:getX() return self.x end;function player:getY() return self.y end
    function player:getZ() return self.z end;function player:getPerkLevel() return 3 end
    f.ctx={ready=true,online=online==true,player=player,cell=cell,world={},environment={},connection={},onlineID=1}
    CFarmingSystem={instance=system};SFarmingSystem={instance=system}
    ISFarmingMenu={cheat=false,canDigHereSquare=function(sq) return sq.diggable end}
    farming_vegetableconf={props={Carrots={seedName='Base.CarrotSeed',mature=5,fullGrown=6,harvestLevel=5,waterLvl=35,waterLvlMax=85},
        Tomato={seedName='Base.TomatoSeed',mature=5,fullGrown=6,harvestLevel=5,waterLvl=35}},
        calcWater=function(a,b) return (not b or not a or a<=b) and 0 or -1 end,
        calcDisease=function(a) return a>10 and -1 or 0 end,
        grow=function() end,
        getSpriteName=function(p) return 'sprite'..p.nbOfGrow end,getObjectName=function(p) return 'name'..p.nbOfGrow end}
    Perks={Farming={}}
    getText=function(s) return s end
    function f:call(op,payload)
        self.state=editor(op,self.state,payload or '',self.ctx,self.safe,self.menu,self.ms)
        return self.state
    end
    function f:preview(action,radius,crop,filter,phase)
        self:call('preview',action..'\t'..(radius or 0)..'\t'..(crop or 'Carrots')..'\t'..(filter or '')..'\t'..(phase or 1))
        return self.state.preview
    end
    function f:execute(confirm) local token=self.state.preview.token;self:call('execute',token..'\t'..(confirm and '1' or '0')) end
    function f:tick(delta) self.ms=self.ms+(delta or 250);self:call('tick') end
    function f:serverStep()
        local request=self.sent[#self.sent]
        assert(request and request.action=='cheat','server step requires a vanilla growth request')
        local a=request.args
        local p=self.plants[key(a.x,a.y,a.z)]
        p.nextGrowing=p.nextGrowing+a.count
        if p.nextGrowing<0 then p.nextGrowing=0 elseif p.nextGrowing>100 then p.nextGrowing=100 end
        p:saveData()
        if p.state=='seeded' and self.system.hoursElapsed>=p.nextGrowing then
            self.system:growPlant(p,nil,true)
            p:saveData()
        end
    end
    f.resolved=0
    return f
end
do
    local f=fixture();f:addSquare(0,0);f:addSquare(1,0);f:addSquare(1,1);f:addSquare(0,0,1)
    check(#f:preview('plow',0).targets==1,'radius zero selects exactly current loaded square')
    check(#f:preview('plow',1).targets==2,'circle excludes diagonal and other floor')
    f:preview('plow',11);check(f.state.preview==nil,'out of range radius rejected')
    f.ctx.player.x=0/0;f:preview('plow',1);check(f.state.preview==nil,'nonfinite coordinates rejected')
end
do
    local f=fixture();f:addSquare(0,0);f:addPlant(1,0);f:addSquare(-1,0,0,false)
    check(#f:preview('plow',2).targets==1,'plow excludes crops and nonsoil squares')
    f.safe=true;f:execute();f:tick();check(f.plants['0,0,0'].state=='plow','safe local plow creates empty furrow')
    check(f.plants['1,0,0'].state=='seeded','plow never overwrites crop')
end
do
    local f=fixture();f:addPlant(0,0,'plow');f:preview('seed');f.safe=true;f:execute()
    check(f.plants['0,0,0'].state=='plow' and not f.state.batch,'safe mode blocks free sow at execution')
    f.safe=false;f:preview('seed');f:execute();f:tick()
    check(f.plants['0,0,0'].state=='seeded','free sow calls complete canonical seed initialization')
end
do
    local f=fixture();local p=f:addPlant(0,0);f.safe=true;f:preview('water')
    check(f.state.preview==nil,'safe mode blocks free batch watering')
    f.safe=false;f:preview('water');f:execute();f:tick()
    check(p.waterLvl==100,'local watering uses the canonical plant water method')
end
do
    local f=fixture();f:addPlant(0,0);f:preview('destroy');f:execute(false)
    check(not f.state.batch and f.plants['0,0,0'].state=='seeded','destroy requires per-preview explicit confirmation')
    f:preview('destroy');f:execute(true);f:tick()
    check(f.plants['0,0,0'].state=='destroyed','confirmed destroy uses canonical state update')
end
for _,change in ipairs({'session','anchor','target','timeout','safe'}) do
    local f=fixture();f:addPlant(0,0,'plow');f:preview('seed')
    if change=='session' then f.ctx.connection={} elseif change=='anchor' then f.ctx.player.x=1
    elseif change=='target' then f:addPlant(0,0,'plow') elseif change=='timeout' then f.ms=31000 else f.safe=true end
    f:execute();f:tick()
    check(f.plants['0,0,0'].state=='plow','stale preview blocked: '..change)
end
do
    local f=fixture();f:addPlant(0,0,'plow');f:addPlant(1,0,'plow');f:preview('seed',1);f:execute()
    check(f.plants['1,0,0'].state=='plow','one target is processed per update tick')
    f.safe=true;f:call('tick');check(f.plants['1,0,0'].state=='plow' and not f.state.batch,
        'midbatch safety cancels remaining writes: state='..tostring(f.plants['1,0,0'].state)..' batch='..tostring(f.state.batch)..' msg='..tostring(f.state.message))
    f.safe=false;f:addPlant(0,0,'plow');f:preview('seed',1);f:execute();f:call('cancel');f:tick()
    check(f.plants['1,0,0'].state=='plow','cancel stops pending work: state='..tostring(f.plants['1,0,0'].state)..' msg='..tostring(f.state.message))
end
do
    local f=fixture(true);f:addPlant(0,0,'plow');f:preview('seed');f:execute();f:tick()
    check(#f.sent==1 and f.plants['0,0,0'].state=='plow','network submission does not mutate local mirror')
    check(f.state.observed==0 and f.state.submitted==1,'request counted separately from observation')
    f:tick(100);check(#f.sent==1,'pending request is not replayed')
    f.plants['0,0,0']:seed('Carrots');f:tick()
    check(f.state.observed==1 and not f.state.batch,'returned expected state completes request')
    f:addPlant(0,0,'plow');f:preview('seed');f:execute();f:tick();f:tick(9000)
    check(f.state.uncertain==1 and not f.state.batch and #f.sent==2,'timeout stops whole batch without retry')
    f.safe=true;f:preview('plow');check(f.state.preview==nil,'safe mode blocks online plow race')
    f:addPlant(0,0,'seeded');f.resolved=#f.sent
    f.safe=false;f:preview('mature');if f.state.preview==nil then error('online maturity reason='..tostring(f.state.message)) end;check(true,'online maturity uses the vanilla server growth route')
    local growthBase=#f.sent
    f:execute();f:tick()
    check(#f.sent==growthBase+1 and f.sent[growthBase+1].action=='cheat' and f.sent[growthBase+1].args.var=='nextGrowing',
        'online maturity requests a canonical server growth callback')
    check(f.sent[growthBase+1].args.count==10 and f.plants['0,0,0'].nbOfGrow==2,
        'online growth advances the synchronized deadline without local prediction')
    f:tick(100);check(#f.sent==growthBase+1,'online growth does not duplicate a pending request')
    while f.plants['0,0,0'].nbOfGrow<6 do
        if #f.sent==f.resolved then f:tick(250) end
        check(#f.sent==f.resolved+1,'each online growth stage waits for the previous server update')
        f:serverStep();f.resolved=#f.sent;f:tick(250)
    end
    check(f.plants['0,0,0'].hasVegetable and f.state.observed==4 and not f.state.batch,
        'server growth callback produces and confirms the mature crop state')
end
do
    local f=fixture(true);local p=f:addPlant(0,0);f.safe=false;f:preview('water');f:execute();f:tick()
    check(#f.sent==1 and f.sent[1].action=='water' and f.sent[1].args.uses==10 and p.waterLvl==50,
        'online watering uses the vanilla synchronized command without local prediction')
    p:water(nil,f.sent[1].args.uses);f:tick()
    check(p.waterLvl==100 and f.state.observed==1,'server water update is observed before the batch completes')
end
do
    local f=fixture();local p=f:addPlant(0,0);f:preview('mature');if not f.state.preview then error('offline mature preview: '..tostring(f.state.message)) end;f:execute();f:tick()
    check(p.nbOfGrow==6 and p.hasVegetable and not p.hasSeed and p.nextGrowing==110 and p.saved>0,'mature updates phase yield clock and persistence together')
    f:preview('ripe');f:execute();f:tick();check(p.nbOfGrow==7 and p.hasSeed and p.hasVegetable,'seed bearing maturity uses post-grow phase')
    f:preview('stage',0,'Carrots','',2);f:execute();f:tick()
    check(p.nbOfGrow==2 and not p.hasSeed and not p.hasVegetable and p.spriteName=='sprite2','rewind phase clears stale yield flags and refreshes sprite')
    p.mildewLvl=20;check(#f:preview('stage',0,'Carrots','',3).targets==0,'unhealthy growth is skipped instead of partial forced write')
end
do
    local f=fixture();local p=f:addPlant(0,0);p.harvestable=true;p.hasVegetable=true;p.hasSeed=true
    f.safe=true;f:preview('harvest');check(f.state.preview==nil,'safe mode blocks batch harvesting and its item gain')
    f.safe=false;f:preview('harvest');check(#f.state.preview.targets==1,'harvest preview uses the vanilla canHarvest condition')
    f:execute(false);check(not f.state.batch and p.hasVegetable,'batch harvest requires explicit per-preview confirmation')
    f:preview('harvest');f:execute(true);f:tick();check(p.harvests==1 and p.state=='harvested' and not p.hasVegetable,
        'local harvest delegates to the canonical farming system')
    local unripe=fixture();local crop=unripe:addPlant(0,0);crop.harvestable=false
    unripe:preview('harvest');check(#unripe.state.preview.targets==0,'unharvestable crops are excluded')
end
do
    local f=fixture(true);local p=f:addPlant(0,0);p.harvestable=true;p.hasVegetable=true;p.hasSeed=true
    f.safe=false;f:preview('harvest');check(f.state.preview~=nil and #f.state.preview.targets==1,
        'ordinary harvest command is available to a connected client without cheat-mode growth')
    f:execute(false);check(#f.sent==0,'online harvest does not dispatch before confirmation')
    f:preview('harvest');f:execute(true);f:tick();check(#f.sent==1 and f.sent[1].action=='harvest' and p.hasVegetable,
        'online harvest submits vanilla server command without local prediction')
    p.hasVegetable=false;p.hasSeed=false;f:tick()
    check(f.state.observed==1 and not f.state.batch,'harvest completion is based on returned plant state')
end
do
    local f=fixture();f:addPlant(0,0);f:addPlant(1,0,'seeded','Tomato');check(#f:preview('destroy',2,'Carrots','Carrots').targets==1,'crop filter is exact')
    f:call('tick');f.menu=true;f:call('tick');check(ISFarmingMenu.cheat,'menu enabled')
    f.safe=true;f:call('tick');check(not ISFarmingMenu.cheat,'safe mode restores owned menu value')
    ISFarmingMenu.cheat=true;f.safe=false;f:call('tick');f.menu=false;f:call('tick')
    check(ISFarmingMenu.cheat,'preexisting true menu value preserved')
end
do
    local f=fixture(true);local p=f:addPlant(0,0);p.nbOfGrow=4
    f:preview('stage',0,'Carrots','',2)
    check(f.state.preview~=nil and #f.state.preview.targets==0 and f.state.message:find('不可用'),
        'online stage rewind is blocked because vanilla sync cannot reconcile harvest flags')
end
return 'Farming behavior: '..checks..' checks passed'
