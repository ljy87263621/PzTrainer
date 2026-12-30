local checks = 0
local function check(value, message) checks = checks + 1; assert(value, message) end
local function fixture(online,canFarm)
    local f = {ms=0, state=nil, safe=false, menu=false, sent={}, squares={}, plants={}, removals=0, xp=0}
    local function key(x,y,z) return x..','..y..','..z end
    local system = {hoursElapsed=100}
    f.system=system
    function system:getLuaObjectAt(x,y,z) return f.plants[key(x,y,z)] end
    function system:removePlant(p)
        f.removals=f.removals+1
        f.plants[key(p.x,p.y,p.z)]=nil
    end
    function system:plow(sq)
        assert(not self:getLuaObjectAt(sq.x,sq.y,sq.z),'remove old plant before plow')
        f:addPlant(sq.x,sq.y,'plow')
    end
    function system:growPlant(p,nextGrowing,update)
        farming_vegetableconf.grow(p,nextGrowing,update)
        p.nbOfGrow=p.nbOfGrow+1
    end
    function system:gainXp(player,p)
        assert(player==f.ctx.player and p:canHarvest(),'XP must use the original plant before harvest')
        f.xp=f.xp+1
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
        function sq:isFreeOrMidair(checkMoving) return not (checkMoving and self.occupied) end
        function sq:HasTree() return self.tree==true end
        sq.floor={};f.squares[key(x,y,sq.z)]=sq;return sq
    end
    function f:addPlant(x,y,state,crop)
        local sq=self.squares[key(x,y,0)] or self:addSquare(x,y)
        local p={x=x,y=y,z=0,state=state or 'seeded',typeOfSeed=crop or 'Carrots',nbOfGrow=2,nextGrowing=90,health=80,waterLvl=50,
            waterNeeded=35,waterNeededMax=85,mildewLvl=0,aphidLvl=0,fliesLvl=0,slugsLvl=0,hasSeed=false,hasVegetable=false,fertilizer=0}
        p.iso={}
        function p:getIsoObject() return self.iso end
        function p:getSquare() return sq end
        function p:isAlive()
            return self.state~='destroyed' and self.state~='dead' and self.state~='rotten' and self.state~='harvested'
        end
        function p:canHarvest() return self:isAlive() and self.hasVegetable end
        function p:seed(crop,skill) self.skill=skill;self.state='seeded';self.typeOfSeed=crop;self.nbOfGrow=1;self:saveData() end
        function p:water(item,uses) self.waterLvl=math.min(100,self.waterLvl+uses*5);self:saveData() end
        function p:destroyThis() self.state='destroyed';self.hasVegetable=false;self:saveData() end
        function p:saveData() self.saved=(self.saved or 0)+1;self.savedOwner=self.owner end
        function p:setSpriteName(name) self.spriteName=name end
        function p:setObjectName(name) self.objectName=name end
        self.plants[key(x,y,0)]=p;return p
    end
    local cell={};function cell:getGridSquare(x,y,z) return f.squares[key(x,y,z)] end
    local player={x=0,y=0,z=0};function player:getX() return self.x end;function player:getY() return self.y end
    function player:getZ() return self.z end;function player:getPerkLevel() return 3 end
    function player:getPlayerNum() return 0 end
    f.ctx={ready=true,online=online==true,canFarm=canFarm,player=player,cell=cell,world={},environment={},onlineID=17}
    if online then
        f.ctx.connection={}
        system.growPlant=nil
        SFarmingSystem=nil
    else
        f.ctx.canFarm=true
        SFarmingSystem={instance=system}
    end
    CFarmingSystem={instance=system}
    ISFarmingMenu={cheat=false,canDigHereSquare=function(sq) return sq.diggable end}
    loadVegetableConfig()
    farming_vegetableconf.props={
        Carrots={seedName='Base.CarrotSeed',mature=5,fullGrown=6,harvestLevel=5,waterLvl=35,waterLvlMax=85,timeToGrow=10},
        Tomato={seedName='Base.TomatoSeed',mature=5,fullGrown=6,harvestLevel=5,waterLvl=35,timeToGrow=10}}
    farming_vegetableconf.sprite.Carrots={'sprite1','sprite2','sprite3','sprite4','sprite5','sprite6','sprite7'}
    getCore=function() return {getDebug=function() return false end} end
    calcNextTimeFactor=function() return 1 end
    randomGrowthOffset=function() return 0 end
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
for _,state in ipairs({'harvested','dead','rotten','destroyed'}) do
    local f=fixture();local p=f:addPlant(0,0,state);p:getSquare().occupied=true
    f.safe=true
    check(#f:preview('plow').targets==1 and f.removals==0 and f.state.message:find('重耕'),
        'safe preview identifies spent plot without removing it: '..state)
    f:execute();f:tick()
    check(f.removals==1 and f.plants['0,0,0'].state=='plow' and f.state.observed==1,'replow: '..state)
end
do
    local f=fixture();f:addPlant(0,0,'plow');f:addPlant(1,0,'seeded')
    f:addPlant(0,1,'dead').iso=nil;f:addPlant(-1,0,'rotten'):getSquare().diggable=false
    f:addPlant(0,-1,'destroyed'):getSquare().tree=true
    check(#f:preview('plow',1).targets==0,'exclude furrows, live crops, missing objects, invalid soil and trees')
    f:addPlant(0,0,'harvested','Tomato')
    check(#f:preview('plow',0,'Carrots','Carrots').targets==0,'replow honors crop filter')
    local online=fixture(true,true);online:addPlant(0,0,'dead')
    check(#online:preview('plow').targets==0,'replow stays local')
end
for _,change in ipairs({'plant','state','iso','soil','floor','owner'}) do
    local f=fixture();local p=f:addPlant(0,0,'dead');f:preview('plow')
    if change=='plant' then f:addPlant(0,0,'dead')
    elseif change=='state' then p.state='seeded'
    elseif change=='iso' then p.iso={}
    elseif change=='soil' then p:getSquare().diggable=false
    elseif change=='floor' then p:getSquare().floor={}
    else p.owner=2 end
    f:execute()
    check(f.removals==0 and not f.state.batch,'changed replow target is protected: '..change)
end
do
    local f=fixture();f:addPlant(0,0,'dead')
    function f.system:removePlant(old) f:addPlant(0,0,'seeded') end
    f:preview('plow');f:execute()
    check(f.plants['0,0,0'].state=='seeded' and f.state.uncertain==1,'stop if plot is occupied after removal')
end
do
    local f=fixture();f:addSquare(0,0);local p=f:addPlant(1,0,'dead')
    f:preview('plow',1);f:execute()
    p.state='seeded';f:tick();f:tick()
    check(f.removals==0 and p.state=='seeded' and f.state.skipped==1,'mid-batch replow rechecks each old plant')
    f:addSquare(0,0)
    f.plants['0,0,0']=nil
    f:preview('plow');f:addPlant(0,0,'dead');f:execute()
    check(f.removals==0 and f.plants['0,0,0'].state=='dead','empty plot preview never authorizes a later removal')
end
do
    local f=fixture();f:addPlant(0,0,'plow');f:preview('seed');f.safe=true;f:execute()
    check(f.plants['0,0,0'].state=='plow' and not f.state.batch,'safe mode blocks free sow at execution')
    f.safe=false;f:preview('seed');f:execute();f:tick()
    check(f.plants['0,0,0'].state=='seeded','free sow calls complete canonical seed initialization')
    local p=f.plants['0,0,0']
    check(p.skill==3 and p.owner==0 and p.savedOwner==0,'sow persists local player number including zero')
    p.hasVegetable=true;p.growBack=2
    local token=f:preview('harvest').token
    f:execute(true);f:tick();f:call('execute',token..'\t1')
    check(p.harvests==1 and f.xp==1 and #f:preview('harvest').targets==0,'no repeated produce or XP on token replay')
    p.hasVegetable=true;f:preview('harvest');f:execute(true)
    check(p.harvests==2 and f.xp==2,'new yield on the same plant can earn XP again')
    p.hasVegetable=true;f:preview('harvest');p.owner=17;f:execute(true)
    check(p.harvests==2 and f.xp==2,'changed owner invalidates harvest preview')
    f:preview('harvest');f:execute(true)
    check(p.harvests==3 and f.xp==2,'another player owns this crop')
end
do
    local f=fixture();local p=f:addPlant(0,0);p.owner=0;p.hasVegetable=true
    function f.system:harvest(plant,player) error('interrupted after XP') end
    f:preview('harvest');f:execute(true);f:tick(9000)
    check(f.xp==1 and f.state.uncertain==1 and not f.state.batch,'partial harvest stops without automatic retry')
    f:preview('harvest')
    check(not f.state.preview or #f.state.preview.targets==0,'unchanged interrupted yield cannot repeat XP')
end
do
    local f=fixture();local p=f:addPlant(0,0,'seeded','MissingCrop');p.hasVegetable=true;p.owner=0
    check(#f:preview('harvest').targets==0 and f.xp==0,'missing crop definition excluded before XP')
    p.typeOfSeed='Carrots'
    function f.system:harvest(plant,player) end
    f:preview('harvest');f:execute(true)
    check(f.state.uncertain==1 and not f.state.batch and f.xp==1,'unconfirmed harvest stops synchronously')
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
    local f=fixture(true,true);f:addPlant(0,0,'plow');f:preview('seed');f:execute();f:tick()
    check(#f.sent==1 and f.plants['0,0,0'].state=='plow','network submission does not mutate local mirror')
    check(f.state.observed==0 and f.state.submitted==1,'request counted separately from observation')
    f:tick(100);check(#f.sent==1,'pending request is not replayed')
    f.plants['0,0,0']:seed('Carrots');f:tick()
    check(f.state.observed==1 and not f.state.batch,'returned expected state completes request')
    f:addPlant(0,0,'plow');f:preview('seed');f:execute();f:tick();f:tick(9000)
    check(f.state.uncertain==1 and not f.state.batch and #f.sent==2,'timeout stops whole batch without retry')
    f.safe=true;f:preview('plow');check(f.state.preview==nil,'safe mode blocks online plow race')
end
for _,action in ipairs({'mature','ripe','stage'}) do
    local f=fixture(true,true);local p=f:addPlant(0,0)
    -- Even an extension supplying a similarly named function must not enable these actions.
    f.system.growPlant=function() error('client growth') end
    for _,phase in ipairs({1,6}) do
        check(not f:preview(action,0,'Carrots','',phase) and f.state.message:find('仅限单机'),
            'authorized online growth disabled: '..action)
        check(f.state.snapshot:find('access\t'..action..'\t仅限单机') and #f.sent==0 and p.nbOfGrow==2,
            'disabled reason and no growth request: '..action)
    end
end
do
    local f=fixture(true,true);local p=f:addPlant(0,0);f.safe=false;f:preview('water');f:execute();f:tick()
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
    p.mildewLvl=30;check(#f:preview('stage',0,'Carrots','',3).targets==0,'mildew at 30 prevents forced growth')
    p.mildewLvl=20;f:preview('mature');f:execute()
    check(p.nbOfGrow==6 and p.nextGrowing==130,'vanilla mild disease delays growth without blocking it')
    p.mildewLvl=0;p.waterLvl=10
    check(#f:preview('ripe').targets==0,'vanilla dry crop is skipped')
    p.waterLvl=50;farming_vegetableconf.props.Carrots.harvestLevel=6
    f:preview('mature');f:execute()
    check(p.nbOfGrow==7 and p.hasVegetable and p.hasSeed,'harvest level can coincide with seed maturity')
end
do
    local f=fixture();local p=f:addPlant(0,0);p.hasVegetable=true;p.hasSeed=true
    f.safe=true;f:preview('harvest');check(f.state.preview==nil,'safe mode blocks batch harvesting and its item gain')
    f.safe=false;f:preview('harvest');check(#f.state.preview.targets==1,'harvest preview uses the vanilla canHarvest condition')
    f:execute(false);check(not f.state.batch and p.hasVegetable,'batch harvest requires explicit per-preview confirmation')
    f:preview('harvest');f:execute(true);f:tick();check(p.harvests==1 and p.state=='harvested' and not p.hasVegetable,
        'local harvest delegates to the canonical farming system')
    check(f.xp==0,'unowned crops give no experience')
    local unripe=fixture();unripe:addPlant(0,0)
    unripe:preview('harvest');check(#unripe.state.preview.targets==0,'unharvestable crops are excluded')
end
do
    local f=fixture(true,true);local p=f:addPlant(0,0);p.hasVegetable=true;p.hasSeed=true;p.owner=0
    f.safe=false;f:preview('harvest');check(f.state.preview~=nil and #f.state.preview.targets==1,
        'authorized client can preview harvest')
    f:execute(false);check(#f.sent==0,'online harvest does not dispatch before confirmation')
    f:preview('harvest');f:execute(true);f:tick();check(#f.sent==1 and f.sent[1].action=='harvest' and p.hasVegetable,
        'online harvest submits vanilla server command without local prediction')
    p.hasVegetable=false;p.hasSeed=false;f:tick()
    check(f.state.observed==1 and not f.state.batch and f.xp==0,'observing online harvest never grants local XP')
end
do
    local f=fixture();f:addPlant(0,0);f:addPlant(1,0,'seeded','Tomato');check(#f:preview('destroy',2,'Carrots','Carrots').targets==1,'crop filter is exact')
    f:call('tick');f.menu=true;f:call('tick');check(ISFarmingMenu.cheat,'menu enabled')
    f.safe=true;f:call('tick');check(not ISFarmingMenu.cheat,'safe mode restores owned menu value')
    ISFarmingMenu.cheat=true;f.safe=false;f:call('tick');f.menu=false;f:call('tick')
    check(ISFarmingMenu.cheat,'preexisting true menu value preserved')
end
do
    local f=fixture(true);f:addPlant(0,0);f.menu=true
    for _,action in ipairs({'plow','seed','water','destroy','harvest','mature','ripe','stage'}) do
        local preview=f:preview(action)
        check(not preview and f.state.message:find('农业管理权限'),'missing permission: '..action..' / '..f.state.message)
    end
    f.ctx.canFarm=false;f:tick()
    check(not ISFarmingMenu.cheat and not f:preview('water') and #f.sent==0,'explicit denial blocks menu and actions')
    f.ctx.canFarm=true;f:tick()
    check(ISFarmingMenu.cheat and f:preview('water'),'permission granted')
    f.ctx.canFarm=false;f:execute()
    check(not ISFarmingMenu.cheat and not f.state.preview and #f.sent==0,'revocation invalidates preview and restores menu')
    f.ctx.canFarm=true;f:addPlant(1,0);f:preview('water',1);f:execute()
    f.ctx.canFarm=false;f:tick()
    check(not f.state.batch and f.state.uncertain==1 and #f.sent==1,'permission lost mid-batch stops remaining targets')
end
do
    local f=fixture(true,false)
    f.ctx.ready=false
    f.ctx.restriction='需要本机主持或服务器管理员身份'
    f:tick()
    check(f.state.message==f.ctx.restriction and f.state.snapshot:find('access\tplow\t'..f.ctx.restriction),
        'ordinary clients see the missing authorization even when their player is withheld')
    check(not f.state.menuApplied and #f.sent==0,'no ordinary client actions')
end

return 'Farming behavior: '..checks..' checks passed'
