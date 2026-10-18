local M={}
function M.new(host,engine)
    local f={generation=0,records={},rows={}}
    function f:refresh()
        self.generation=self.generation+1;self.records={};self.rows={}
        engine:observe()
        local items,truncated=host:ownedFluids()
        if truncated then return nil,"SCAN_LIMIT" end
        local registry=host:fluids()
        local seen={}
        for _,item in ipairs(items) do
            if not seen[item] then
                seen[item]=true
                local info=host:fluidInfo(item)
                local token=engine.epoch..":"..self.generation..":"..(#self.rows+1)
                local choices=host.fluidChoices and host:fluidChoices(item,registry) or {}
                if not host.fluidChoices then
                    for _,fluid in ipairs(registry) do
                        if host:canFill(item,fluid) then choices[#choices+1]={id=fluid.id,label=fluid.label} end
                    end
                end
                self.rows[#self.rows+1]={token=token,label=info.label,amount=info.amount,
                    capacity=info.capacity,choices=choices}
                self.records[token]={item=item,id=info.id,parent=info.parent,epoch=engine.epoch}
            end
        end
        return self.rows
    end
    function f:submit(tokens,fluidId,epoch)
        if type(tokens)~="table" or #tokens<1 or #tokens>256 then return -3 end
        local fluid=host:fluidById(fluidId)
        if not fluid then return -3 end
        local targets,seen={},{}
        for _,token in ipairs(tokens) do
            local r=self.records[token]
            if not r or r.epoch~=epoch or not host:fluidValid(r) or not host:canFill(r.item,fluid) then return -3 end
            if not seen[r.item] then seen[r.item]=true;targets[#targets+1]=r end
        end
        local index=1
        return engine:submit("fluids",epoch,function(t)
            t.total=#targets
            local r=targets[index]
            if not r then
                local phase=(t.skipped>0 or t.failed>0) and "PARTIAL" or (engine.session.online and "SUBMITTED_UNCONFIRMED" or "SUCCEEDED")
                t:finish(phase,t.evidence,engine.session.online and "SERVER_RESULT_UNCONFIRMED" or "")
                return
            end
            t.scanned=t.scanned+1
            local current=host:fluidById(fluidId)
            if current~=fluid or not host:fluidValid(r) or not host:canFill(r.item,fluid) then
                t.skipped=t.skipped+1
            else
                t.irreversible=true
                host:fillFluid(r.item,fluid)
                t.submitted=t.submitted+1
                local info=host:fluidInfo(r.item)
                if info.amount>=info.capacity-0.001 then t.observed=t.observed+1
                elseif not engine.session.online then t.failed=t.failed+1 end
                t.evidence="LOCAL_APPLIED"
            end
            index=index+1
        end)
    end
    function f:close() self.records={};self.rows={};self.generation=self.generation+1 end
    return f
end
return M
