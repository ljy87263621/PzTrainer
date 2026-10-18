local M={}
local function contains(list,item) for _,v in ipairs(list) do if v==item then return true end end;return false end
function M.attach(h)
    h.operationHandlers={}
    function h:queue()
        require 'TimedActions/ISTimedActionQueue'
        return ISTimedActionQueue.getTimedActionQueue(getPlayer())
    end
    function h:queueIdle() return #self:queue().queue==0 end
    function h:beginOperation(feature,payload)
        assert(self:permission(feature),'NO_PERMISSION')
        local factory=self.operationHandlers[feature];assert(factory,'OPERATION_UNAVAILABLE')
        return factory(payload)
    end
    function h:pollOperation(handle)
        if handle.valid and not handle.valid() then return {rejected=true,reason='TARGET_LOST'} end
        return handle.poll()
    end
    function h:releaseOperation(handle,phase,sameSession)
        if handle.release then handle.release(phase,sameSession) end
    end
    function h:trackAction(action,observe,valid,transaction)
        assert(self:queueIdle(),'ACTION_QUEUE_BUSY')
        if action.isValidStart then assert(action:isValidStart()~=false,'ACTION_INVALID') end
        if action.isValid then assert(action:isValid()~=false,'ACTION_INVALID') end
        local player=getPlayer();local queue=self:queue();local removedAt
        ISTimedActionQueue.add(action)
        return {valid=valid,action=action,poll=function()
            local id=action.transactionId
            if isClient() and transaction=='items' and id and id~=0 and isItemTransactionRejected(id) then
                return {rejected=true,reason='ACTION_REJECTED'}
            end
            local seen=observe()
            if contains(queue.queue,action) then return {waiting=true,observed=seen,detail='原版动作执行中'} end
            removedAt=removedAt or h:now()
            if seen or h:now()-removedAt>=5000 then return {done=true,observed=seen} end
            return {waiting=true,detail='等待结果观察'}
        end,release=function(phase,same)
            if contains(queue.queue,action) and queue.current~=action then
                queue:removeFromQueue(action)
                if same and action.forceCancel then action:forceCancel() end
            end
            -- A running vanilla action is already submitted. Never reset a queue containing user actions.
        end}
    end
end
return M
