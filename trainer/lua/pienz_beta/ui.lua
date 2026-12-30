-- Script-owned panels. Visibility restoration must never submit an operation.
local M={}
local phases={IDLE="待命",QUEUED="排队中",RUNNING="执行中",WAITING="等待原版动作/结果",SUCCEEDED="本地完成",
    SUBMITTED_UNCONFIRMED="已提交，服务器结果未确认",PARTIAL="部分完成",CANCELLED="已取消",
    FAILED="失败",TIMED_OUT="超时"}
local errors={[-1]="已有 Lua 任务运行",[-2]="会话已变化，请刷新",[-3]="选择或参数无效",[-4]="目标或权限不可用"}
local panelFeatures={containers="containers_clear",maintenance="needs",inventory="transfers",weight="capacity"}
local reasons={CAPACITY_API_UNAVAILABLE="容器容量接口未就绪",CAPABILITY_API_UNAVAILABLE="游戏权限接口未就绪",
    SOLO_REQUIRED="此操作仅限单人游戏",SESSION_CHANGED="会话已变化",SESSION_NOT_READY="角色或世界未就绪",NO_PERMISSION="权限不足",
    USER_CANCELLED="用户取消",UNLOADED="扩展已卸载",CLOCK_CHANGED="系统时间回拨，已停止",
    EXECUTION_LIMIT="超过执行时间上限",TARGET_LOST="目标已失效",NO_TARGET="没有可用目标",
    LEFT_AREA="已离开操作楼层或范围",OPERATION_FAILED="调用异常，请查看详情",
    SERVER_RESULT_UNCONFIRMED="服务器最终结果未确认",NO_COMPATIBLE_PARTS="没有可操作部件"}
function M.new(app)
    require "ISUI/ISPanel"
    local ui={app=app,panels={},closed=false,order={"fluids","vehicle","containers"},requested={},categoryState={}}
    local Panel=ISPanel:derive("PZTrainerBetaPanel")
    function Panel:button(label,x,y,w,enabled,fn)
        self:drawRect(x,y,w,26,0.94,enabled and 0.12 or 0.10,enabled and 0.29 or 0.12,enabled and 0.48 or 0.15)
        self:drawRectBorder(x,y,w,26,0.8,0.22,0.42,0.63)
        self:drawText(label,x+8,y+5,enabled and 0.94 or 0.5,0.91,0.94,1,UIFont.Small)
        if enabled then self.hits[#self.hits+1]={label=label,x=x,y=y,w=w,h=26,fn=fn} end
    end
    function Panel:text(label,y,r,g,b) self:drawText(tostring(label),16,y,r or 0.82,g or 0.86,b or 0.92,1,UIFont.Small) end
    function Panel:report(code) self.message=code and code>0 and ("任务 #"..code.." 已排队") or (errors[code] or "操作未受理") end
    function Panel:render()
        self.hits={}
        self:drawRect(0,0,self.width,self.height,0.97,0.035,0.052,0.078)
        self:drawRectBorder(0,0,self.width,self.height,1,0.18,0.38,0.58)
        self:drawText(self.title,16,12,0.92,0.96,1,1,UIFont.Medium)
        local session=app.host:session()
        local hint
        if not session.ready then hint="角色、世界或会话权限未就绪"
        elseif session.mode=="client" then hint="当前会话只读，联机操作需本机主持或管理员权限"
        elseif self.kind~="observations" then
            local allowed,reason=app.host:permission(panelFeatures[self.kind] or self.kind)
            if not allowed then hint=reasons[reason] or "当前角色缺少所需权限" end
        end
        self:text(hint or "通过原版接口执行，联机结果以服务器为准",42)
        local idle=not app.engine.closed and not app.engine:busy();local epoch=app.engine.epoch
        if self.kind=="fluids" then
            self:button("刷新容器",16,70,130,idle,function()
                local rows,reason=app.fluids:refresh();self.selected={};self.page=1;self.fluidId=nil
                self.message=rows and ("找到 "..#rows.." 个液体容器") or tostring(reason)
            end)
            local rows=app.fluids.rows;local first=(self.page-1)*8+1
            for i=first,math.min(first+7,#rows) do
                local row=rows[i];local y=110+(i-first)*30
                local label=string.format("%s  %.2f / %.2f",row.label,row.amount,row.capacity)
                self:button(label,16,y,self.width-32,idle,function()
                    self.selected[row.token]=not self.selected[row.token]
                    if not self.fluidId and row.choices[1] then self.fluidId=row.choices[1].id end
                end)
                if self.selected[row.token] then self:drawRect(18,y+2,3,22,1,0.3,0.8,1) end
            end
            local choices,lookup,counts={},{},{};local selectedCount=0
            for _,row in ipairs(rows) do if self.selected[row.token] then
                selectedCount=selectedCount+1
                for _,choice in ipairs(row.choices) do
                    counts[choice.id]=(counts[choice.id] or 0)+1
                    if not lookup[choice.id] then lookup[choice.id]=true;choices[#choices+1]=choice end
                end
            end end
            local common={}
            for _,choice in ipairs(choices) do if counts[choice.id]==selectedCount then common[#common+1]=choice end end
            choices=common
            local label=selectedCount>0 and "无共同可用液体" or "请选择容器";local index=0
            for i,choice in ipairs(choices) do if choice.id==self.fluidId then label=choice.label;index=i end end
            self:button("液体："..label,16,355,260,idle and #choices>0,function()
                self.fluidId=choices[index % #choices+1].id
            end)
            local allowed=app.host:permission("fluids")
            self:button("补满所选",290,355,150,idle and allowed and index>0,function()
                local tokens={};for _,row in ipairs(rows) do if self.selected[row.token] then tokens[#tokens+1]=row.token end end
                self:report(app.fluids:submit(tokens,self.fluidId,epoch))
            end)
            self:pages(#rows)
        elseif self.kind=="vehicle" then
            self:button("刷新车辆",16,70,125,idle,function() app.vehicles:refresh();self.page=1 end)
            self:button("画面选车",151,70,125,idle,function() ui:beginPick() end)
            self:button("恢复自动目标",286,70,155,idle,function() app.vehicles:setAuto() end)
            local rows=app.vehicles.rows;local first=(self.page-1)*8+1
            for i=first,math.min(first+7,#rows) do
                local row=rows[i]
                self:button(string.format("#%s %s  %.1f 格",row.id,row.label,row.distance),16,110+(i-first)*30,self.width-32,idle,
                    function() app.vehicles:select(row.token) end)
            end
            local target,record=app.vehicles:target()
            self:text(target and ("目标：#"..target.id.." "..target.label) or ("目标不可用："..tostring(record)),355)
            local actions={{"维修","repair"},{"补充燃油","fuel"},{"启动引擎","start"}}
            for i,a in ipairs(actions) do
                local allowed=target~=nil and app.host:vehiclePermission(a[2],record.vehicle)
                self:button(a[1],16+(i-1)*145,385,135,idle and allowed,function() self:report(app.vehicles:submit(a[2],epoch)) end)
            end
            self:pages(#rows)
        elseif self.kind=="containers" then
            self:text("作用于当前楼层、半径内已加载的世界容器",85)
            self:text("清空不可撤销；重刷会先清空，跳过无房间容器",115)
            self:text("请勿同时运行原有容器操作",145)
            self:button("半径 -",16,185,105,idle and self.radius>1,function() self.radius=self.radius-1;self.armed=false end)
            self:drawText(tostring(self.radius).." 格",155,191,0.82,0.86,0.92,1,UIFont.Small)
            self:button("半径 +",260,185,105,idle and self.radius<15,function() self.radius=self.radius+1;self.armed=false end)
            self:button(self.armed and "已确认本次破坏性操作" or "确认清空风险",16,235,350,idle and app.host:permission("containers_clear"),function() self.armed=not self.armed end)
            local function run(reroll)
                local armed=self.armed;self.armed=false
                self:report(app.containers:submit(reroll,self.radius,epoch,armed))
            end
            self:button("清空容器",16,285,170,idle and self.armed and app.host:permission("containers_clear"),function() run(false) end)
            self:button("清空并重刷",201,285,170,idle and self.armed and app.host:permission("containers_reroll"),function() run(true) end)
        elseif ui.renderFollowup then ui:renderFollowup(self,idle,epoch) end
        local s=app.engine:snapshot()
        self:text("任务 #"..s.id.."："..(phases[s.phase] or s.phase),450)
        self:text(string.format("扫描 %d  总计 %s  提交 %d  观察 %d  跳过 %d  失败 %d",s.scanned or 0,
            s.total and s.total>=0 and tostring(s.total) or "?",s.submitted or 0,s.observed or 0,s.skipped or 0,s.failed or 0),475)
        self:text("证据："..s.evidence.."  "..(reasons[s.reason] or s.reason or ""),500)
        if s.irreversible then self:text("已提交的修改无法通过取消回滚",525,1,0.71,0.34) end
        self:button("取消当前任务",16,550,170,s.canCancel,function() app.engine:cancel(s.id,s.epoch) end)
        self:text(self.message or self.notice or (s.detail~="" and s.detail) or "权限或目标不可用时，操作按钮会禁用",590)
        self:button("切换面板",self.width-124,8,108,true,function() ui:nextPanel() end)
        self:button("关闭",self.width-188,8,56,true,function() ui.requested[self.kind]=false;ui.active=nil;self.armed=false end)
    end
    function Panel:pages(count)
        self:button("上一页",16,415,100,self.page>1,function() self.page=self.page-1 end)
        self:button("下一页",126,415,100,self.page*8<count,function() self.page=self.page+1 end)
    end
    function Panel:onMouseDown(x,y)
        for _,hit in ipairs(self.hits or {}) do
            if x>=hit.x and y>=hit.y and x<hit.x+hit.w and y<hit.y+hit.h then
                local ok,err=pcall(hit.fn);if not ok then self.message=string.sub(tostring(err),1,100) end
                break
            end
        end
        return true
    end
    local titles={fluids="物品 / 液体补充 · Beta",vehicle="车辆 / 目标与维护 · Beta",containers="地图 / 容器任务 · Beta"}
    local screen=getCore()
    local ok,err=pcall(function()
        for _,kind in ipairs({"fluids","vehicle","containers"}) do
            local p=Panel:new(math.max(0,screen:getScreenWidth()-580),80,560,630)
            ui.panels[kind]=p
            p.kind=kind;p.title=titles[kind];p.selected={};p.radius=10;p.page=1;p.armed=false
            p:initialise();p:instantiate();p:setWantMouseEvents(true);p:setVisible(false);p:addToUIManager()
        end
    end)
    if not ok then
        for _,p in pairs(ui.panels) do pcall(p.removeFromUIManager,p) end
        error(err)
    end
    function ui:activate(kind)
        if self.panels[kind] then self.active=kind;self.requested[kind]=true end
    end
    function ui:nextPanel()
        local nextIndex=1
        for i,kind in ipairs(self.order) do if kind==self.active then nextIndex=i % #self.order+1;break end end
        self:activate(self.order[nextIndex])
    end
    function ui:resetIntent()
        if app.needs then app.needs:close() end
        if app.actions then app.actions:close() end
        if app.context then app.context:close() end
        if app.weight then app.weight:disable('UI_INTENT_CLEARED') end
        for _,p in pairs(self.panels) do
            p.selected={};p.armed=false;p.message=nil;p.notice=nil;p.destination=nil;p.fishToken=nil;p.buildToken=nil;p.capacityToken=nil;p.customFloor=false;p.floor=nil
        end
    end
    if Modules and Modules.ui_followup then
        local attached,why=pcall(Modules.ui_followup.attach,ui,Panel,app)
        if not attached then for _,p in pairs(ui.panels) do pcall(p.removeFromUIManager,p) end;error(why) end
    end
    local Picker=ISPanel:derive("PZTrainerBetaPicker")
    function Picker:prerender() end
    function Picker:render() self:drawText("点击车辆标记选择；右键或 Esc 退出选车",24,24,0.4,0.8,1,1,UIFont.Medium) end
    function Picker:onMouseDown(x,y)
        app.host:refreshProjection()
        if app.vehicles:pick(x,y) then ui:cancelPick() end
        return true
    end
    function Picker:onRightMouseDown() ui:cancelPick();return true end
    function ui:beginPick()
        self:cancelPick();app.vehicles:refresh();app.host:refreshProjection()
        local core=getCore();local p=Picker:new(0,0,core:getScreenWidth(),core:getScreenHeight())
        p.background=false;p:initialise();p:instantiate();p:setWantMouseEvents(true);p:setVisible(true);p:addToUIManager()
        self.picker=p;app.host.pickerUI=p.javaObject
        for _,panel in pairs(self.panels) do if panel:getIsVisible() then panel:bringToTop() end end
    end
    function ui:cancelPick()
        if self.picker then self.picker:removeFromUIManager();self.picker=nil end
        app.host.pickerUI=nil
    end
    function ui:update()
        if self.closed then return end
        if self.epoch~=app.engine.epoch then
            self:cancelPick();self.epoch=app.engine.epoch
            self:resetIntent()
        end
        for _,kind in ipairs(self.order) do
            local category=app.categories[kind]
            local requested=category and category:toggle("显示操作面板",false,"打开 Lua 扩展面板") or false
            if requested~=self.categoryState[kind] then
                if requested then self.requested[kind]=true;self.active=kind
                elseif self.categoryState[kind]==true then self.requested[kind]=false end
                self.categoryState[kind]=requested
            end
        end
        if not self.active or not self.requested[self.active] then
            self.active=nil
            for _,kind in ipairs(self.order) do if self.requested[kind] then self.active=kind;break end end
        end
        for kind,p in pairs(self.panels) do
            local visible=kind==self.active
            if p:getIsVisible() and not visible then
                p.armed=false
            end
            p:setVisible(visible)
            if not visible then p.armed=false end
        end
        if self.picker and not self.panels.vehicle:getIsVisible() then self:cancelPick() end
    end
    function ui:drawMarkers()
        if self.closed or not (self.picker or self.panels.vehicle:getIsVisible()) then return end
        app.host:refreshProjection()
        local canvas=self.panels.vehicle
        -- Drawing through a standalone, non-registered panel keeps screen coordinates independent of panel placement.
        if not self.canvas then
            self.canvas=ISPanel:new(0,0,getCore():getScreenWidth(),getCore():getScreenHeight())
            self.canvas:initialise();self.canvas:instantiate()
        end
        canvas=self.canvas
        for _,r in ipairs(app.vehicles:markers()) do
            if r.x>=0 and r.y>=0 and r.x<=getCore():getScreenWidth() and r.y<=getCore():getScreenHeight() then
                canvas:drawRectBorder(r.x-12,r.y-12,24,24,1,r.selected and 0.3 or 0.65,r.selected and 0.8 or 0.65,1)
                canvas:drawText("#"..r.id.." "..r.label,r.x+16,r.y-8,0.8,0.9,1,1,UIFont.Small)
            end
        end
    end
    function ui:close()
        if self.closed then return end
        self.closed=true;self:cancelPick();self:resetIntent()
        for _,p in pairs(self.panels) do p:removeFromUIManager() end
        self.panels={};self.canvas=nil
    end
    return ui
end
return M
