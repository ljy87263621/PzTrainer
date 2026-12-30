local M={}
function M.new(host,engine,vehicles,operations)
    local m={}
    function m:submit(action,epoch,armed)
        if action~='key' and action~='remove' and action~='restore' then return -3 end
        if engine:observe().online then return -4 end
        local info,r=vehicles:target()
        if not info or not host:extraVehicleAllowed(action,r.vehicle) then return -4 end
        if action=='restore' then
            if not operations then return -4 end
            return operations:submit('vehicle_restore',{record=r},epoch)
        end
        if action=='remove' and (armed~=true or host:vehicleOccupied(r.vehicle)) then return -3 end
        local requested=false
        return engine:submit('vehicle_extra',epoch,function(t,now)
            t.total=1
            if r.epoch~=engine.epoch or not host:extraVehicleAllowed(action,r.vehicle) then t:finish('FAILED',t.evidence,'TARGET_LOST');return end
            if action=='remove' then
                if not host:vehicleValid(r.vehicle,r.id) or host:vehicleOccupied(r.vehicle) then t:finish('FAILED','NONE','TARGET_LOST');return end
                t.irreversible=true;host:removeVehicle(r.vehicle);t.submitted=1
                if not host:vehicleValid(r.vehicle,r.id) then t.observed=1;t:finish('SUCCEEDED','LOCAL_APPLIED')
                else t.failed=1;t:finish('PARTIAL','NONE','RESULT_NOT_OBSERVED') end
                return
            end
            if not host:vehicleValid(r.vehicle,r.id) then t:finish('FAILED',t.evidence,'TARGET_LOST');return end
            local key=host:vehicleKey(r.vehicle)
            if key then
                t.observed=1
                t:finish('SUCCEEDED','LOCAL_APPLIED')
            elseif not requested then
                requested=true;t.irreversible=true;host:requestVehicleKey(r.vehicle);t.submitted=1;t.requestedAt=now
            elseif now-t.requestedAt>8000 then t:finish('FAILED','NONE','KEY_NOT_OBSERVED')
            else t.phase='WAITING' end
        end)
    end
    return m
end
return M
