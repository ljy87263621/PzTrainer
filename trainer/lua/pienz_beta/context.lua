local M={}
function M.new(app)
    local m={enabled=false,generation=0,menus=setmetatable({},{__mode='k'})}
    function m:setEnabled(value) self.enabled=value==true;if not self.enabled then self.generation=self.generation+1 end end
    function m:ticket(fn)
        local epoch=app.engine.epoch;local actor=app.engine.session.player;local generation=self.generation;local used=false
        return function()
            if used then return end;used=true;app.engine:observe()
            if not m.enabled or epoch~=app.engine.epoch or actor~=app.engine.session.player or generation~=m.generation then return end
            fn(epoch)
        end
    end
    function m:submenu(menu,label)
        if menu.getOptionFromName and menu:getOptionFromName(label) then return nil end
        local option=menu:addOption(label,nil,nil);local sub=ISContextMenu:getNew(menu);menu:addSubMenu(option,sub)
        self.menus[menu]={label=label,option=option};return sub
    end
    function m:inventory(playerNum,menu,items)
        if not self.enabled then return end
        app.engine:observe();self.generation=self.generation+1
        if not app.engine.session.ready or (app.host.contextPlayer and not app.host:contextPlayer(playerNum)) then return end
        local actual=app.host:contextItems(items);if #actual<1 or #actual>256 then return end
        local requested={};for _,item in ipairs(actual) do requested[item]=true end
        local rows=app.fluids:refresh();if not rows then return end
        local tokens,choices,counts={},{},{}
        for _,row in ipairs(rows) do
            local record=app.fluids.records[row.token]
            if requested[record.item] then
                tokens[#tokens+1]=row.token
                for _,choice in ipairs(row.choices) do
                    if not counts[choice.id] then choices[#choices+1]=choice;counts[choice.id]=0 end
                    counts[choice.id]=counts[choice.id]+1
                end
            end
        end
        if #tokens~=#actual or #tokens==0 then return end
        local sub=self:submenu(menu,'PZSA · 所选容器补液');if not sub then return end
        for _,choice in ipairs(choices) do if counts[choice.id]==#tokens then
            local id=choice.id;local option=sub:addOption(choice.label,nil,self:ticket(function(epoch) app.fluids:submit(tokens,id,epoch) end))
            option.notAvailable=not app.host:permission('fluids')
        end end
    end
    function m:world(playerNum,menu,objects,test)
        if test or not self.enabled then return end
        app.engine:observe();self.generation=self.generation+1
        if not app.engine.session.ready or not app.host:contextPlayer(playerNum) then return end
        app.vehicles:refresh();app.host:refreshProjection()
        local x,y=app.host:contextMouse();local best,score
        for _,row in ipairs(app.vehicles:markers()) do
            local d=(row.x-x)^2+(row.y-y)^2
            if d<=32^2 and (not score or d<score) then best=row;score=d end
        end
        if not best then return end
        local token=best.token;local sub=self:submenu(menu,'PZSA · 车辆 #'..best.id);if not sub then return end
        for _,entry in ipairs({{'维修','repair'},{'补油','fuel'},{'启动','start'}}) do
            local action=entry[2]
            sub:addOption(entry[1],nil,self:ticket(function(epoch)
                if app.vehicles:select(token) then app.vehicles:submit(action,epoch) end
            end))
        end
    end
    function m:close()
        self:setEnabled(false)
        for menu,record in pairs(self.menus) do
            if menu.getOptionFromName and menu:getOptionFromName(record.label)==record.option then menu:removeOptionByName(record.label) end
        end
        self.menus=setmetatable({},{__mode='k'})
    end
    return m
end
return M
