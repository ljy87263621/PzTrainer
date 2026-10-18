local M={}
local actions={repair=true,fuel=true,start=true}
function M.new(host,engine)
    local v={rows={},records={},generation=0,manual=false,closed=false,epoch=engine.epoch}
    function v:refresh()
        engine:observe()
        if self.epoch~=engine.epoch then self.selected=nil;self.epoch=engine.epoch end
        self.generation=self.generation+1;self.rows={};self.records={}
        local membership=host.vehicleMembership and host:vehicleMembership()
        for _,vehicle in ipairs(host:vehicleCandidates()) do
            local info=host:vehicleInfo(vehicle)
            if host:vehicleValid(vehicle,info.id,membership) then
                local token=self.epoch..":"..self.generation..":"..(#self.rows+1)
                local row={token=token,label=info.label,id=info.id,distance=info.distance}
                self.rows[#self.rows+1]=row
                self.records[token]={vehicle=vehicle,id=info.id,epoch=self.epoch,label=info.label}
            end
        end
        return self.rows
    end
    function v:select(token)
        local r=self.records[token]
        if not r or r.epoch~=engine.epoch or not host:vehicleValid(r.vehicle,r.id) then return false end
        self.manual=true;self.selected=r;return true
    end
    function v:setAuto() self.manual=false;self.selected=nil end
    function v:target()
        if self.closed then return nil end
        engine:observe()
        local r=self.selected
        if self.manual then
            if not r or r.epoch~=engine.epoch or not host:vehicleValid(r.vehicle,r.id) then return nil,"TARGET_LOST" end
            return {label=r.label,id=r.id},r
        end
        local vehicle=host:defaultVehicle()
        if not vehicle then return nil,"NO_TARGET" end
        local info=host:vehicleInfo(vehicle)
        if not host:vehicleValid(vehicle,info.id) then return nil,"TARGET_LOST" end
        return info,{vehicle=vehicle,id=info.id,epoch=engine.epoch,label=info.label}
    end
    function v:markers()
        local rows={}
        local membership=host.vehicleMembership and host:vehicleMembership()
        for _,row in ipairs(self.rows) do
            local r=self.records[row.token]
            if r and r.epoch==engine.epoch and host:vehicleValid(r.vehicle,r.id,membership) then
                local x,y,visible=host:project(r.vehicle)
                if visible and x and y then rows[#rows+1]={x=x,y=y,token=row.token,label=row.label,
                    distance=row.distance,id=row.id,selected=self.manual and self.selected~=nil and self.selected.vehicle==r.vehicle} end
            end
        end
        return rows
    end
    function v:pick(x,y)
        if host:inputBlocked(x,y) then return false end
        local best,score
        for _,row in ipairs(self:markers()) do
            local d=(row.x-x)^2+(row.y-y)^2
            if d<=32^2 and (not score or d<score or (d==score and
                (row.distance<best.distance or (row.distance==best.distance and row.id<best.id)))) then best=row;score=d end
        end
        return best~=nil and self:select(best.token)
    end
    function v:submit(action,epoch)
        if not actions[action] then return -3 end
        local info,r=self:target()
        if not info then return -4 end
        if not host:vehiclePermission(action,r.vehicle) then return -4 end
        local plan=host:vehiclePlan(r.vehicle,action);local index=1
        return engine:submit("vehicle",epoch,function(t)
            t.total=#plan
            if r.epoch~=engine.epoch or not host:vehicleValid(r.vehicle,r.id) then t:finish("FAILED",t.evidence,"TARGET_LOST");return end
            local allowed,reason=host:vehiclePermission(action,r.vehicle)
            if not allowed then t:finish("FAILED",t.evidence,reason);return end
            local part=plan[index]
            if not part then
                local phase=#plan==0 and "FAILED" or ((t.skipped>0 or t.failed>0) and "PARTIAL" or
                    (engine.session.online and "SUBMITTED_UNCONFIRMED" or "SUCCEEDED"))
                t:finish(phase,t.evidence,#plan==0 and "NO_COMPATIBLE_PARTS" or
                    (engine.session.online and "SERVER_RESULT_UNCONFIRMED" or ""))
                return
            end
            t.irreversible=true
            local submitted,observed=host:vehicleStep(r.vehicle,action,part)
            if submitted then
                t.submitted=t.submitted+1
                if not engine.session.online then
                    if observed then t.observed=t.observed+1;t.evidence="LOCAL_APPLIED" else t.failed=t.failed+1 end
                end
            else t.skipped=t.skipped+1 end
            index=index+1
        end)
    end
    function v:close() self.closed=true;self.rows={};self.records={};self.selected=nil end
    return v
end
return M
