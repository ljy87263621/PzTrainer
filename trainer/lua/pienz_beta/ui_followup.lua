-- Domain extensions share the original panel's task footer and input handling.
local M={}
local domains={{'building','建筑 / 目录与原版预览'},{'corpses','地图 / 尸体清理'},
    {'inventory','物品 / 批量转移'},{'observations','地图 / 玩家观测'},
    {'fishing','钓鱼 / 鱼种与尺寸'},{'maintenance','角色 / 维护与动作'},
    {'vehicle_extra','车辆 / 钥匙与恢复'},{'weight','物品 / 容器容量'}}
local function selected(tokens)
    local result={};for token,value in pairs(tokens) do if value then result[#result+1]=token end end
    return result
end
function M.attach(ui,Panel,app)
    require 'ISUI/ISTextEntryBox'
    local screen=getCore()
    for _,entry in ipairs(domains) do
        local kind=entry[1]
        local p=Panel:new(math.max(0,screen:getScreenWidth()-580),80,560,630)
        ui.panels[kind]=p;ui.order[#ui.order+1]=kind
        p.kind=kind;p.title=entry[2]..' · Beta';p.selected={};p.radius=10;p.page=1;p.armed=false;p.mode='radius'
        p:initialise();p:instantiate();p:setWantMouseEvents(true);p:setVisible(false);p:addToUIManager()
        if kind=='building' then
            local input=ISTextEntryBox:new('',16,70,260,26);input:initialise();input:instantiate();p:addChild(input)
            p.searchEntry=input
        end
    end
    function ui:renderFollowup(p,idle,epoch)
        local host=app.host;local kind=p.kind
        local function button(label,x,y,w,enabled,fn) p:button(label,x,y,w,enabled,fn) end
        local function allowed(feature) return idle and host:permission(feature) end
        if kind=='building' then
            button('刷新建筑',290,70,115,idle,function() app.building:refresh();p.page=1;p.buildToken=nil end)
            button(p.favorites and '仅看收藏' or '全部建筑',410,70,130,true,function() p.favorites=not p.favorites;p.page=1 end)
            local query=p.searchEntry:getText()
            if p.lastQuery~=query then p.lastQuery=query;p.page=1 end
            local rows=app.building:rows(query,p.favorites);local first=(p.page-1)*8+1
            for i=first,math.min(first+7,#rows) do
                local row=rows[i];local y=108+(i-first)*30
                button((row.favorite and '★ ' or '')..row.label,50,y,490,idle,function() p.buildToken=row.token end)
                local texture=app.building:thumbnail(row.token)
                if texture then p:drawTextureScaledAspect(texture,17,y,26,26,1,1,1,1) end
            end
            local record=p.buildToken and app.building.records[p.buildToken]
            button('切换所选收藏',16,355,170,record~=nil and allowed('building'),function() app.building:favorite(p.buildToken) end)
            button('原版建造预览',201,355,180,record~=nil and allowed('building'),function() p:report(app.building:preview(p.buildToken,epoch)) end)
            p:text(app.building.scanning and ('目录扫描中 '..tostring(app.building.index or 0)..' / '..tostring(app.building.total)) or ('目录 '..#rows..' 项；搜索名称/ID/模组/分类'),390)
            p:pages(#rows)
        elseif kind=='corpses' then
            local actor=app.engine.session.player;local actorFloor=actor and math.floor(actor:getZ())
            if not p.customFloor then p.floor=actorFloor end
            local floor=p.floor
            if p.armedFloor~=floor or p.armedActorFloor~=actorFloor then p.armed=false end
            p:text('默认当前楼层；可筛选其他已加载楼层',85)
            p:text('清理不可撤销，提交后取消不会恢复尸体',115,1,0.71,0.34)
            button(p.mode=='radius' and '范围：半径' or '范围：已加载',16,160,230,idle,function() p.mode=p.mode=='radius' and 'loaded' or 'radius';p.armed=false end)
            button('半径 -',16,205,105,idle and p.radius>1,function() p.radius=p.radius-1;p.armed=false end)
            p:drawText('半径 '..p.radius..' 格',140,210,0.82,0.86,0.92,1,UIFont.Small)
            button('半径 +',260,205,105,idle and p.radius<15,function() p.radius=p.radius+1;p.armed=false end)
            local low,high=-32,31
            if app.engine.session.ready and actor and host.corpseFloorBounds then low,high=host:corpseFloorBounds() end
            button('楼层 -',16,245,105,idle and floor~=nil and floor>low,function() p.floor=floor-1;p.customFloor=true;p.armed=false end)
            p:drawText('目标层 '..tostring(floor or '?'),140,250,0.82,0.86,0.92,1,UIFont.Small)
            button('楼层 +',260,245,105,idle and floor~=nil and floor<high,function() p.floor=floor+1;p.customFloor=true;p.armed=false end)
            button('恢复当前层',390,245,146,idle,function() p.customFloor=false;p.armed=false end)
            button(p.armed and '已确认尸体清理风险' or '确认尸体清理风险',16,285,330,idle and floor~=nil,function()
                p.armed=not p.armed;p.armedFloor=floor;p.armedActorFloor=actorFloor
            end)
            button('清理所选楼层尸体',16,335,260,p.armed and allowed('corpses'),function()
                local armed=p.armed;p.armed=false
                p:report(app.corpses:submit(p.mode,p.radius,floor,epoch,armed))
            end)
        elseif kind=='inventory' then
            button('刷新可达物品与容器',16,70,250,idle,function() app.inventory:refresh();p.selected={};p.destination=nil;p.page=1 end)
            local rows=app.inventory.items;local first=(p.page-1)*8+1
            for i=first,math.min(first+7,#rows) do local row=rows[i]
                button((p.selected[row.token] and '✓ ' or '')..row.label,16,108+(i-first)*30,524,idle,function() p.selected[row.token]=not p.selected[row.token] end)
            end
            local destinations=app.inventory.containers;local index=0;local label='请选择目标容器'
            for i,row in ipairs(destinations) do if row.token==p.destination then index=i;label=row.label end end
            button('目标：'..label,16,355,330,idle and #destinations>0,function() p.destination=destinations[index % #destinations+1].token end)
            local tokens=selected(p.selected)
            button('转移所选 '..#tokens,361,355,180,allowed('transfers') and #tokens>0 and #tokens<=256 and index>0,function()
                p:report(app.inventory:transfer(tokens,p.destination,epoch))
            end)
            p:text('最多显式选择 256 项；按原版动作队列逐项转移',390);p:pages(#rows)
        elseif kind=='observations' then
            button(p.hideMap and '地图来源：关闭' or '地图来源：显示',16,70,245,true,function() p.hideMap=not p.hideMap;p.page=1 end)
            button(p.hideRadio and '无线电：关闭' or '无线电：显示',276,70,260,true,function() p.hideRadio=not p.hideRadio;p.page=1 end)
            local rows=app.observations:snapshot(not p.hideMap,not p.hideRadio);local first=(p.page-1)*8+1
            for i=first,math.min(first+7,#rows) do local r=rows[i]
                p:text(string.format('%s #%s %s  %.0f, %.0f  %.1fs %s',r.source,r.id,r.name,r.x,r.y,r.age/1000,r.stale and '旧观测' or ''),110+(i-first)*32)
            end
            p:text('观测时间表示本扩展最后发现变化；不代表实时位置',385);p:pages(#rows)
        elseif kind=='fishing' then
            local available=host:permission('fishing')
            button('刷新鱼种',16,70,170,idle and available,function() app.fishing:refresh();p.fishToken=nil;p.page=1 end)
            local rows=available and app.fishing.rows or {};local first=(p.page-1)*7+1
            for i=first,math.min(first+6,#rows) do local r=rows[i]
                button((r.token==p.fishToken and '✓ ' or '')..r.label,16,108+(i-first)*30,524,idle and available,function()
                    p.fishToken=r.token;p.minSize=r.min;p.maxSize=r.max
                end)
            end
            local r=available and p.fishToken and app.fishing.records[p.fishToken]
            if r then
                local step=math.max(1,math.floor((r.max-r.min)/20))
                p:text(string.format('尺寸 %.2f — %.2f（允许 %.2f — %.2f）',p.minSize,p.maxSize,r.min,r.max),325)
                button('下限 -',16,355,100,idle,function() p.minSize=math.max(r.min,p.minSize-step) end)
                button('下限 +',126,355,100,idle,function() p.minSize=math.min(p.maxSize,p.minSize+step) end)
                button('上限 -',236,355,100,idle,function() p.maxSize=math.max(p.minSize,p.maxSize-step) end)
                button('上限 +',346,355,100,idle,function() p.maxSize=math.min(r.max,p.maxSize+step) end)
            end
            local fishingReady=available and host:fishingReady()
            p.notice=available and not fishingReady and '请先持竿并将浮漂抛入有效水域' or nil
            button('提交本次钓鱼配置',16,390,255,r and fishingReady and idle,function()
                p:report(app.fishing:submit(p.fishToken,p.minSize,p.maxSize,epoch))
            end)
            -- Fishing uses seven rows to leave room for its range controls.
            button('上一页',290,415,100,p.page>1,function() p.page=p.page-1 end)
            button('下一页',400,415,100,p.page*7<#rows,function() p.page=p.page+1 end)
        elseif kind=='maintenance' then
            local function toggleNeed(name,label,y)
                button(label..(app.needs.enabled[name] and '：开启' or '：关闭'),16,y,330,
                    idle and (app.needs.enabled[name] or (host:permission('needs') and host:needRouteAllowed(name))),function() app.needs:enable(name,not app.needs.enabled[name]) end)
            end
            toggleNeed('hunger','自动进食',80);toggleNeed('thirst','自动饮水',120)
            p:text(app.needs.status or '',160)
            button('有限原版动作加速'..(app.actions.enabled and '：开启' or '：关闭'),16,195,380,idle and (app.actions.enabled or host:permission('instant_actions')),function()
                if not app.actions:setEnabled(not app.actions.enabled) then p.message='动作加速权限或原版入口不可用' end
            end)
            local contextAvailable=app.available and app.available.context
            button('右键扩展菜单'..(app.context.enabled and '：开启' or '：关闭'),16,235,380,contextAvailable and allowed('fluids'),function() app.context:setEnabled(not app.context.enabled) end)
            local ammoActive=host:nativeAmmoEnabled()
            button('原版快速装填一次',16,285,300,not ammoActive and allowed('reload'),function() p:report(app.reload:submit(epoch)) end)
            p:text(ammoActive and '原有弹药功能已启用，快速装填不可并行' or '开关仅本次会话有效；关闭面板不会停止',330)
            p:text('装填与需求维护仍消耗真实持有物品',360)
            button('关闭持续维护',16,395,260,true,function() ui:resetIntent() end)
            if host.vehicleRecoveryMessage then p:text(host.vehicleRecoveryMessage,435)
            elseif host:session().online then p:text('右键扩展菜单仅限单人游戏，动作加速需原版即时动作权限',435) end
        elseif kind=='weight' then
            button('刷新可达容器',16,70,240,allowed('capacity'),function() app.weight:refresh();p.capacityToken=nil;p.page=1 end)
            local rows=app.weight:rows();local first=(p.page-1)*6+1
            for i=first,math.min(first+5,#rows) do local row=rows[i]
                button((row.token==p.capacityToken and '✓ ' or '')..row.label,16,108+(i-first)*30,524,idle,function()
                    app.weight:disable('SELECTION_CHANGED');p.capacityToken=row.token
                end)
            end
            p.factor=p.factor or 2;p.maximum=p.maximum or 1000
            p:text('倍率 '..p.factor..'；容量上限 '..p.maximum,300)
            button('倍率 -',16,335,100,idle and p.factor>1,function() p.factor=p.factor-1;app.weight:disable('PARAMETERS_CHANGED') end)
            button('倍率 +',126,335,100,idle and p.factor<100,function() p.factor=p.factor+1;app.weight:disable('PARAMETERS_CHANGED') end)
            button('上限 -100',236,335,140,idle and p.maximum>100,function() p.maximum=math.max(1,p.maximum-100);app.weight:disable('PARAMETERS_CHANGED') end)
            button('上限 +100',386,335,150,idle and p.maximum<10000,function() p.maximum=p.maximum+100;app.weight:disable('PARAMETERS_CHANGED') end)
            button('应用所选容器',16,375,240,p.capacityToken~=nil and allowed('capacity'),function()
                p.message=app.weight:set(p.capacityToken,epoch,p.factor,p.maximum) and '容量租约已启用' or app.weight.reason
            end)
            button('关闭并恢复容量',276,375,260,app.weight.enabled,function() app.weight:disable('USER_DISABLED') end)
            p:text('本次会话所选容器有效；关闭面板不会停止',410)
        elseif kind=='vehicle_extra' then
            local target,record=app.vehicles:target()
            if not record or p.armedVehicle~=record.vehicle then p.armed=false end
            p:text(target and ('目标：#'..target.id..' '..target.label) or '请在车辆目标面板选车',85)
            local permitted=target and idle and host:extraVehicleAllowed('key',record.vehicle)
            button('获取所选车辆钥匙',16,130,320,permitted,function() p:report(app.vehicle_extra:submit('key',epoch)) end)
            button(p.armed and '已确认所选车辆修改风险' or '确认所选车辆修改风险',16,195,380,permitted,function() p.armed=not p.armed;p.armedVehicle=record.vehicle end)
            button('完整恢复所选车辆',16,250,330,permitted and p.armed,function()
                local armed=p.armed;p.armed=false;p:report(app.vehicle_extra:submit('restore',epoch,armed))
            end)
            button('永久删除所选车辆',16,300,330,permitted and p.armed,function()
                local armed=p.armed;p.armed=false;p:report(app.vehicle_extra:submit('remove',epoch,armed))
            end)
            p:text('删除不可撤销；有人乘坐或牵引中的车辆不可删除',355,1,0.71,0.34)
        end
    end
end
return M
