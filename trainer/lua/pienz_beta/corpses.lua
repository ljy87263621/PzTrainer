local M={}
function M.new(host,engine)
    local m={}
    function m:submit(mode,radius,floor,epoch,armed)
        if armed~=true or (mode~='radius' and mode~='loaded') or type(radius)~='number' or radius<1 or radius>15 or radius~=math.floor(radius)
            or type(floor)~='number' or floor~=math.floor(floor) or floor< -32 or floor>31 then return -3 end
        engine:observe();if epoch~=engine.epoch then return -2 end
        if not engine.session.ready or not host:permission('corpses') then return -4 end
        local scanner,origin=host:corpseScanner(mode,radius,floor);local seen,targets={},{};local index=1;local scanning=true
        return engine:submit('corpses',epoch,function(t)
            t.maxDuration=120000;t.floor=floor;t.scope=mode
            t.detail='目标楼层 '..floor..' · '..(mode=='loaded' and '已加载范围' or ('半径 '..radius))
            if not host:corpseAreaValid(origin,mode,radius) then t:finish('CANCELLED',t.evidence,'LEFT_AREA');return end
            if scanning then
                for i=1,64 do
                    local body,done=scanner();t.scanned=t.scanned+1
                    if done then scanning=false;t.total=#targets;return end
                    if body and not seen[body] then
                        seen[body]=true;targets[#targets+1]=body
                        if #targets>4096 then t:finish('FAILED','NONE','SCAN_LIMIT');return end
                    end
                end
            else
                for i=1,8 do
                    local body=targets[index]
                    if not body then
                        t:finish((t.skipped>0 or t.failed>0) and 'PARTIAL' or (engine.session.online and 'SUBMITTED_UNCONFIRMED' or 'SUCCEEDED'),t.evidence,
                            engine.session.online and 'SERVER_RESULT_UNCONFIRMED' or '');return
                    end
                    if not host:corpseValid(body,origin,mode,radius) then t.skipped=t.skipped+1
                    else
                        t.irreversible=true;local observed=host:removeCorpse(body);t.submitted=t.submitted+1
                        if observed then t.observed=t.observed+1;t.evidence=engine.session.online and 'STATE_OBSERVED' or 'LOCAL_APPLIED'
                        elseif not engine.session.online then t.failed=t.failed+1 end
                    end
                    index=index+1
                end
            end
        end)
    end
    return m
end
return M
