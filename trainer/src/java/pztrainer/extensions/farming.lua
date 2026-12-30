local operation, s, payload, c, safe, requestedMenu, now = ...
s = s or {serial=0,submitted=0,observed=0,skipped=0,uncertain=0,message='农业面板已就绪'}
c = c or {ready=false}
local actions={'plow','seed','water','destroy','harvest','mature','ripe','stage','menu'}
local function clean(v) return tostring(v or ''):gsub('[\t\r\n\029]',' ') end
local function split(v)
    local out={};for part in (v..'\t'):gmatch('(.-)\t') do out[#out+1]=part end;return out
end
local function number(v,lo,hi)
    v=tonumber(v);if not v or v~=v or v<lo or v>hi or v~=math.floor(v) then return nil end;return v
end
local function growthAction(action) return action=='mature' or action=='ripe' or action=='stage' end
local function anchor()
    if not c.ready or not c.player or not c.cell then return nil end
    local x,y,z=c.player:getX(),c.player:getY(),c.player:getZ()
    if not x or not y or not z or x~=x or y~=y or z~=z or math.abs(x)>2147483600 or math.abs(y)>2147483600 or z< -32 or z>=32 then return nil end
    return math.floor(x),math.floor(y),math.floor(z)
end
local function identity()
    return {player=c.player,cell=c.cell,world=c.world,environment=c.environment,connection=c.connection,online=c.online,onlineID=c.onlineID,canFarm=c.canFarm}
end
local function same(t)
    if not t then return false end
    for _,k in ipairs({'player','cell','world','environment','connection','online','onlineID','canFarm'}) do if t[k]~=c[k] then return false end end
    return true
end
local function system()
    if c.online then return CFarmingSystem and CFarmingSystem.instance end
    return SFarmingSystem and SFarmingSystem.instance
end
local function reason(action)
    if action=='preview' or action=='cancel' then return '' end
    if c.restriction then return c.restriction end
    if not anchor() then return '等待已连接的存活角色和已加载地图' end
    if c.online and c.canFarm~=true then return '需要主持或管理员身份及农业管理权限' end
    if c.online and growthAction(action) then return '仅限单机，联机客户端没有原版作物生长接口' end
    local sys=system()
    if not sys then return '等待原版农业系统加载' end
    if action=='menu' then
        if safe then return '安全模式禁止农业调试菜单' end
        if not ISFarmingMenu then return '等待原版农业菜单加载' end
        return ''
    end
    if safe and (action~='plow' or c.online) then
        if action=='plow' then return '安全模式禁止联机直接翻土：服务器可能覆盖预览后新增的作物' end
        if action=='harvest' then return '安全模式禁止批量收获作物和种子' end
        return '安全模式禁止免费资源、毁作物与强制生长操作'
    end
    if action=='plow' and (not ISFarmingMenu or not ISFarmingMenu.canDigHereSquare) then return '原版可翻土地面检查不可用' end
    if c.online and not sys.sendCommand then return '原版农业同步命令不可用' end
    if not c.online then
        if action=='plow' and not sys.plow then return '原版翻土接口不可用' end
        if action=='harvest' and (not sys.harvest or not sys.gainXp) then return '原版收获或经验接口不可用' end
        local config=farming_vegetableconf
        if growthAction(action) and (not sys.growPlant or not config or not config.calcWater or
            not config.calcDisease or not config.grow or not config.getSpriteName or not config.getObjectName) then
            return '完整生长接口不可用'
        end
    end
    return ''
end
local function stop(message)
    if s.batch and s.batch.waiting then s.uncertain=s.uncertain+1 end
    s.batch=nil;s.preview=nil;s.message=message
end
local function restoreMenu()
    if s.menuTable then s.menuTable.cheat=s.menuOriginal;s.menuTable=nil;s.menuOriginal=nil end
end
if s.session and not same(s.session) then
    restoreMenu()
    s.interruptedHarvest=nil
    stop('会话已改变，农业任务和预览已取消')
end
s.session=identity()
if not c.ready then restoreMenu();stop(c.restriction or '等待可操作的存活角色') end
local menuAllowed=c.ready and requestedMenu and reason('menu')==''
if s.menuTable and (not menuAllowed or s.menuTable~=ISFarmingMenu) then restoreMenu() end
if menuAllowed then
    if not s.menuTable then s.menuTable=ISFarmingMenu;s.menuOriginal=ISFarmingMenu.cheat end
    ISFarmingMenu.cheat=true
end
s.menuApplied=menuAllowed==true
local conf=farming_vegetableconf
local props=conf and conf.props or {}
local function validCrop(key)
    local p=props[key]
    return type(p)=='table' and type(p.seedName)=='string' and number(p.fullGrown,1,30) and number(p.mature,0,p.fullGrown) and number(p.harvestLevel,0,p.fullGrown)
end
local function signature(p)
    if not p then return '' end
    return table.concat({clean(p.state),clean(p.typeOfSeed),clean(p.nbOfGrow),clean(p.nextGrowing),
        clean(p.waterLvl),clean(p.health),clean(p.hasVegetable),clean(p.hasSeed),clean(p.owner)},'|')
end
local function plantAt(sys,x,y,z) return sys:getLuaObjectAt(x,y,z) end
local function growthGoal(spec,p)
    local prop=props[p.typeOfSeed]
    if not prop then return nil end
    if spec.action=='stage' then return spec.phase end
    if spec.action=='ripe' then return prop.fullGrown+1 end
    if spec.action=='mature' then return prop.harvestLevel+1 end
    return nil
end
local function growthAllowed(p)
    return validCrop(p.typeOfSeed) and p.state=='seeded' and p:isAlive() and conf.calcWater and conf.calcDisease
        and conf.calcWater(p.waterNeeded,p.waterLvl)>=0 and conf.calcWater(p.waterLvl,p.waterNeededMax)>=0 and conf.calcDisease(p.mildewLvl)>=0
end
local spent={harvested=true,dead=true,rotten=true,destroyed=true}
local function canPlow(spec,sq,p)
    if p then
        if c.online or not spent[p.state] or p:isAlive() or not p:getIsoObject() or
            p:getSquare()~=sq or not system().removePlant then return false end
        if spec.filter~='' and p.typeOfSeed~=spec.filter then return false end
    end
    -- The vanilla menu checks isFree(false), allowing the player's own square.
    return sq:getFloor() and not sq:HasTree() and (not c.online or sq:isFreeOrMidair(true,true))
        and ISFarmingMenu.canDigHereSquare(sq)
end
local function eligible(spec,sq,p)
    if spec.action=='plow' then return canPlow(spec,sq,p) end
    if not p or not p:getIsoObject() then return false end
    if spec.filter~='' and p.typeOfSeed~=spec.filter then return false end
    if spec.action=='seed' then return p.state=='plow' and validCrop(spec.crop) end
    if spec.action=='destroy' then return p.state=='seeded' or p.state=='dead' or p.state=='rotten' end
    if spec.action=='water' then return p.state=='seeded' and p:isAlive() and type(p.waterLvl)=='number' and p.waterLvl<100 end
    if spec.action=='harvest' then
        if p.state~='seeded' or not p:canHarvest() then return false end
        if c.online then return true end
        local blocked=s.interruptedHarvest and s.interruptedHarvest[p]
        if blocked and blocked.iso==p:getIsoObject() and blocked.phase==p.nbOfGrow and
            blocked.crop==p.typeOfSeed then return false end
        return props[p.typeOfSeed]~=nil
    end
    if not growthAllowed(p) then return false end
    local goal=growthGoal(spec,p)
    if not goal or goal<1 or goal>props[p.typeOfSeed].fullGrown+1 then return false end
    return true
end
local function targetValid(b,t)
    local sq=c.cell:getGridSquare(t.x,t.y,t.z)
    if sq~=t.square then return false end
    if b.action=='plow' and sq:getFloor()~=t.floor then return false end
    local p=plantAt(system(),t.x,t.y,t.z)
    return p==t.plant and (not p or p:getIsoObject()==t.iso) and signature(p)==t.signature and eligible(b,sq,p)
end
local function stillHere(b)
    local x,y,z=anchor();return x and same(b.session) and x==b.x and y==b.y and z==b.z
end
local function observed(b,t)
    local sq=c.cell:getGridSquare(t.x,t.y,t.z)
    if sq~=t.square then return false end
    local p=plantAt(system(),t.x,t.y,t.z)
    if b.action=='plow' then return p and p.state=='plow' and p:getIsoObject()~=nil end
    if not p or p~=t.plant or p:getIsoObject()~=t.iso then return false end
    if b.action=='seed' then return p.state=='seeded' and p.typeOfSeed==b.crop end
    if b.action=='destroy' then return p.state=='destroyed' and not p.hasVegetable end
    if b.action=='water' then return p.waterLvl>t.water end
    if b.action=='harvest' then return p.state~='seeded' or (not p.hasVegetable and not p.hasSeed) end
    if growthAction(b.action) then
        local phase=t.phase
        local prop=props[p.typeOfSeed]
        return p.state=='seeded' and p.nbOfGrow==phase and
            (phase<prop.harvestLevel+1 or p.hasVegetable) and (phase<prop.fullGrown+1 or p.hasSeed)
    end
    return false
end
local function grow(p,t)
    p.nbOfGrow=t.phase-1;p.hasVegetable=false;p.hasSeed=false
    system():growPlant(p,nil,true)
    local sprite=conf.getSpriteName(p)
    if sprite then p:setSpriteName(sprite) end
    p:setObjectName(conf.getObjectName(p))
    p:saveData()
end
local function dispatch(b,t)
    local sys=system();local p=t.plant
    if c.online then
        local args={x=t.x,y=t.y,z=t.z}
        if b.action=='seed' then args.typeOfSeed=b.crop;args.skill=c.player:getPerkLevel(Perks.Farming) end
        if b.action=='water' then args.uses=math.ceil((100-p.waterLvl)/5) end
        sys:sendCommand(c.player,b.action,args)
    elseif b.action=='plow' then
        if p then
            sys:removePlant(p)
            assert(c.cell:getGridSquare(t.x,t.y,t.z)==t.square and t.square:getFloor()==t.floor and
                not plantAt(sys,t.x,t.y,t.z),'旧植株未移除或地块已变化，已停止重耕')
        end
        sys:plow(t.square)
    elseif b.action=='seed' then
        local owner=c.player:getPlayerNum()
        p:seed(b.crop,c.player:getPerkLevel(Perks.Farming))
        p.owner=owner
        p:saveData()
    elseif b.action=='destroy' then p:destroyThis()
    elseif b.action=='water' then p:water(nil,math.ceil((100-p.waterLvl)/5))
    elseif b.action=='harvest' then
        -- Vanilla grants XP first. A later error may leave this yield harvestable.
        s.interruptedHarvest=s.interruptedHarvest or {}
        s.interruptedHarvest[p]={iso=t.iso,phase=p.nbOfGrow,crop=p.typeOfSeed}
        if p.owner~=nil and p.owner==c.player:getPlayerNum() then sys:gainXp(c.player,p) end
        sys:harvest(p,c.player)
        assert(not p:canHarvest(),'收获结果未确认，已停止以防重复发放')
        s.interruptedHarvest[p]=nil
    else grow(p,t) end
end
local ok,errorMessage=pcall(function()
    if operation=='cancel' then stop('农业任务已取消；已发出的请求无法撤回')
    elseif operation=='preview' then
        assert(not s.batch,'请先取消或等待当前任务')
        s.preview=nil
        local args=split(payload);local action=args[1];local known=false
        for _,a in ipairs(actions) do if a==action and a~='menu' then known=true end end
        assert(known,'未知农业操作')
        local why=reason(action);assert(why=='',why)
        local radius=number(args[2],0,10);assert(radius,'半径必须是 0–10 的整数')
        local crop=args[3] or '';local filter=args[4] or '';local phase=number(args[5],1,31)
        assert(phase,'阶段参数无效')
        assert(filter=='' or validCrop(filter),'作物筛选已失效')
        if action=='seed' then assert(validCrop(crop),'请选择有效作物') end
        local x,y,z=anchor();assert(x,'玩家坐标无效')
        s.serial=s.serial+1
        local b={action=action,radius=radius,crop=crop,filter=filter,phase=phase,x=x,y=y,z=z,session=identity(),targets={},time=now,token=tostring(s.serial)}
        local replowCount=0
        for dy=-radius,radius do for dx=-radius,radius do if dx*dx+dy*dy<=radius*radius then
            local sq=c.cell:getGridSquare(x+dx,y+dy,z)
            if sq then
                local p=plantAt(system(),x+dx,y+dy,z)
                if eligible(b,sq,p) then
                    if action=='plow' and p then replowCount=replowCount+1 end
                    b.targets[#b.targets+1]={x=x+dx,y=y+dy,z=z,square=sq,plant=p,iso=p and p:getIsoObject(),
                        floor=action=='plow' and sq:getFloor(),signature=signature(p),water=p and p.waterLvl,
                        phase=growthAction(action) and growthGoal(b,p) or nil}
                end
            end
        end end end
        s.preview=b
        local detail=replowCount>0 and '，其中重耕 '..replowCount..' 格（移除旧植株）' or ''
        s.message='预览目标：'..#b.targets..detail..'；30 秒内有效，移动后失效'
    elseif operation=='execute' then
        local b=s.preview;s.preview=nil
        assert(not s.batch,'当前已有农业任务')
        local args=split(payload)
        assert(b and args[1]==b.token,'预览已失效，请重新预览')
        assert(stillHere(b) and now>=b.time and now-b.time<=30000,'会话、位置或预览时间已变化')
        local why=reason(b.action);assert(why=='',why)
        assert((b.action~='destroy' and b.action~='harvest') or args[2]=='1',
            b.action=='harvest' and '批量收获需要本次预览的明确确认' or '毁作物需要本次预览的明确确认')
        for _,t in ipairs(b.targets) do assert(targetValid(b,t),'目标已变化，请重新预览') end
        s.submitted=0;s.observed=0;s.skipped=0;s.uncertain=0
        if #b.targets>0 then b.index=1;b.next=now;s.batch=b;s.message='农业任务已排队' else s.message='范围内没有符合条件的目标' end
    end
    if s.preview and (not stillHere(s.preview) or now-s.preview.time>30000 or reason(s.preview.action)~='') then s.preview=nil end
    local b=s.batch
    if not b then return end
    if not stillHere(b) or reason(b.action)~='' then stop('会话、位置或安全模式已变化，任务停止');return end
    if b.waiting then
        if observed(b,b.waiting) then
            s.observed=s.observed+1;b.waiting=nil
        elseif now-b.sentAt>=8000 then stop('服务器结果未确认，已停止；不会自动重试');return
        else return end
    end
    if b.index>#b.targets then s.batch=nil;s.message=c.online and '请求结束；已观察返回状态，最终结果以服务器为准' or '农业任务已完成';return end
    if now<b.next then return end
    b.next=now+200
    local t=b.targets[b.index];b.index=b.index+1
    if not targetValid(b,t) then s.skipped=s.skipped+1;return end
    -- Mark before invoking: an exception can occur after a request has reached the server.
    s.submitted=s.submitted+1;b.waiting=t;b.sentAt=now
    dispatch(b,t)
    if not c.online then
        assert(observed(b,t),'单机操作结果未确认，已停止任务')
        s.observed=s.observed+1
        b.waiting=nil
    end
    if not b.waiting and b.index>#b.targets then s.batch=nil;s.message='农业任务已完成' else s.message=c.online and '已提交，等待服务器同步；不自动重试' or '正在处理农业任务' end
end)
if not ok then stop('操作停止：'..clean(errorMessage)) end
local rows={}
local function row(...) local a={...};for i=1,#a do a[i]=clean(a[i]) end;rows[#rows+1]=table.concat(a,'\t') end
row('ready',anchor() and system() and 1 or 0);row('online',c.online and 1 or 0);row('menu',s.menuApplied and 1 or 0);row('busy',s.batch and 1 or 0)
row('message',s.message)
row('counts',s.submitted,s.observed,s.skipped,s.uncertain,s.batch and (#s.batch.targets-s.batch.index+1+(s.batch.waiting and 1 or 0)) or 0)
if s.preview then local b=s.preview;row('preview',b.token,b.action,b.radius,b.crop,b.filter,b.phase,#b.targets) end
for _,a in ipairs(actions) do row('access',a,reason(a)) end
local keys={};for k in pairs(props) do if type(k)=='string' and validCrop(k) then keys[#keys+1]=k end end;table.sort(keys)
for _,k in ipairs(keys) do row('crop',k,getText and getText('Farming_'..k) or k,props[k].fullGrown+1) end
s.snapshot=table.concat(rows,'\n')
return s
