local M={}
function M.new(host,engine)
    local m={}
    function m:submit(feature,payload,epoch)
        local handle
        return engine:submit(feature,epoch,function(t)
            t.maxDuration=120000;t.total=1
            if not handle then
                handle=host:beginOperation(feature,payload)
                assert(handle,'OPERATION_UNAVAILABLE')
                t.total=handle.total or 1
                t.submitted=handle.submitted==false and 0 or 1;t.irreversible=t.submitted>0
                t.onFinish=function(phase) host:releaseOperation(handle,phase,engine.epoch==epoch) end
            end
            local result=host:pollOperation(handle)
            assert(type(result)=='table','INVALID_OPERATION_RESULT')
            t.detail=result.detail or '';t.phase=result.waiting and 'WAITING' or 'RUNNING'
            if result.submitted then t.submitted=1;t.irreversible=true end
            if result.submittedCount then t.submitted=result.submittedCount end
            if result.observedCount then t.observed=result.observedCount end
            if result.total then t.total=result.total end
            if result.cancelled then t:finish('CANCELLED',t.evidence,result.reason or 'ACTION_CANCELLED')
            elseif result.rejected then t.failed=1;t:finish('FAILED','NONE',result.reason or 'ACTION_REJECTED')
            elseif result.done then
                t.observed=result.observedCount or (result.observed and 1 or 0)
                if result.serverAcknowledged and result.observed then t:finish('SUCCEEDED','SERVER_ACKNOWLEDGED')
                elseif engine.session.online then t:finish('SUBMITTED_UNCONFIRMED',result.observed and 'STATE_OBSERVED' or 'NONE','SERVER_RESULT_UNCONFIRMED')
                elseif result.observed then t:finish('SUCCEEDED','LOCAL_APPLIED')
                else t.failed=1;t:finish('PARTIAL','NONE','RESULT_NOT_OBSERVED') end
            end
        end)
    end
    return m
end
return M
