local M={}
function M.new(host,engine)
    local c={}
    function c:submit(reroll,radius,epoch,armed)
        if armed~=true or type(radius)~="number" or radius~=math.floor(radius) or radius<1 or radius>15 then return -3 end
        local nextTarget,origin=host:containerScanner(radius)
        local targets,seen={},{}
        local scanning,index,nextAt=true,1,0
        return engine:submit(reroll and "containers_reroll" or "containers_clear",epoch,function(t,now)
            if not host:withinArea(origin,radius) then t:finish("CANCELLED",t.evidence,"LEFT_AREA");return end
            if scanning then
                for n=1,32 do
                    local target,done=nextTarget()
                    if done then scanning=false;t.total=#targets;break end
                    t.scanned=t.scanned+1
                    if target and not seen[target.container] then
                        seen[target.container]=true;targets[#targets+1]=target
                        if #targets>4096 then t:finish("FAILED","NONE","SCAN_LIMIT");return end
                    end
                end
                return
            end
            if now<nextAt then return end
            nextAt=now+100
            for n=1,4 do
                local target=targets[index]
                if not target then
                    local phase=t.skipped>0 and "PARTIAL" or (engine.session.online and "SUBMITTED_UNCONFIRMED" or "SUCCEEDED")
                    t:finish(phase,t.evidence,engine.session.online and "SERVER_RESULT_UNCONFIRMED" or "")
                    return
                end
                if not host:containerValid(target,reroll,origin,radius) then
                    t.skipped=t.skipped+1;index=index+1
                else
                    local count=host:containerCount(target)
                    if count>0 then
                        t.irreversible=true
                        local removed=host:removeBatch(target,128)
                        if removed<=0 then t:finish("FAILED",t.evidence,"NO_PROGRESS");return end
                        t.itemsSubmitted=(t.itemsSubmitted or 0)+removed
                        t.evidence="LOCAL_APPLIED"
                    end
                    if host:containerCount(target)==0 then
                        if reroll then t.irreversible=true;host:rerollContainer(target) end
                        t.submitted=t.submitted+1
                        if not engine.session.online then t.observed=t.observed+1;t.evidence="LOCAL_APPLIED" end
                        index=index+1
                    end
                end
            end
        end)
    end
    return c
end
return M
