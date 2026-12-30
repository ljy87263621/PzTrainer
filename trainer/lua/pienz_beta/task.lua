-- Script-owned tasks. The existing native/Java command queue is not replaced.
local M = {}
local terminal = {SUCCEEDED=true, SUBMITTED_UNCONFIRMED=true, PARTIAL=true,
    CANCELLED=true, FAILED=true, TIMED_OUT=true}
local identity = {"player","world","cell","connection","environment","ready","online","mode"}
function M.new(host)
    local e = {epoch=0,revision=0,nextId=0,closed=false,host=host}
    local function changed(a,b)
        if a==nil then return true end
        for _,key in ipairs(identity) do if a[key]~=b[key] then return true end end
        return false
    end
    function e:bump() self.revision=self.revision+1 end
    function e:observe()
        local s=self.host:session()
        if changed(self.session,s) then
            self.epoch=self.epoch+1
            self.session={}
            for _,key in ipairs(identity) do self.session[key]=s[key] end
            if self.active and not terminal[self.active.phase] then
                self.active:finish("CANCELLED",self.active.evidence,"SESSION_CHANGED")
            end
            self:bump()
        end
        return self.session
    end
    function e:submit(feature,epoch,step)
        if self.closed then return -4 end
        local s=self:observe()
        if epoch~=self.epoch then return -2 end
        if self.active and not terminal[self.active.phase] then return -1 end
        if type(step)~="function" or type(feature)~="string" then return -3 end
        local allowed=self.host:permission(feature)
        if not s.ready or not allowed then return -4 end
        if self.nextId>=9007199254740990 then return -4 end
        self.nextId=self.nextId+1
        local t={id=self.nextId,epoch=self.epoch,feature=feature,phase="QUEUED",
            evidence="NONE",scanned=0,total=-1,submitted=0,observed=0,skipped=0,failed=0,
            irreversible=false,reason="",detail="",step=step,
            maxDuration=string.sub(feature,1,10)=="containers" and 120000 or 30000}
        function t:finish(phase,evidence,reason)
            if terminal[self.phase] then return false end
            assert(terminal[phase],"invalid terminal task phase")
            self.phase=phase;self.evidence=evidence or "NONE";self.reason=reason or "";self.step=nil
            local cleanup=self.onFinish;self.onFinish=nil
            if cleanup then
                local ok,err=pcall(cleanup,phase)
                if not ok then self.failed=self.failed+1;self.detail=string.sub(tostring(err),1,512) end
            end
            e:bump();return true
        end
        self.active=t;self:bump();return t.id
    end
    function e:cancel(id,epoch)
        local t=self.active
        if not t or t.id~=id or epoch~=self.epoch or terminal[t.phase] then return false end
        t.cancelRequested=true;self:bump();return true
    end
    function e:tick()
        if self.closed then return end
        local s=self:observe()
        local now=self.host:now()
        local t=self.active
        if t and not terminal[t.phase] then
            if self.lastTime and now<self.lastTime then
                t:finish("FAILED",t.evidence,"CLOCK_CHANGED")
            elseif t.cancelRequested then
                t:finish("CANCELLED",t.evidence,"USER_CANCELLED")
            elseif t.startedAt and now-t.startedAt>t.maxDuration then
                t:finish("TIMED_OUT",t.evidence,"EXECUTION_LIMIT")
            elseif not s.ready then
                t:finish("CANCELLED",t.evidence,"SESSION_NOT_READY")
            else
                local allowed,reason=self.host:permission(t.feature)
                if not allowed then t:finish("FAILED",t.evidence,reason or "NO_PERMISSION")
                else
                    if t.phase=="QUEUED" then t.phase="RUNNING";t.startedAt=now end
                    local ok,err=pcall(t.step,t,now)
                    if not ok then
                        t.detail=string.sub(tostring(err),1,512)
                        t.failed=t.failed+1;t:finish("FAILED",t.evidence,"OPERATION_FAILED")
                    end
                    self:bump()
                end
            end
        end
        self.lastTime=now
    end
    function e:snapshot()
        local result={epoch=self.epoch,revision=self.revision,phase="IDLE",id=0,evidence="NONE"}
        if self.active then
            for key,value in pairs(self.active) do
                if type(value)~="function" then result[key]=value end
            end
            -- A terminated old task does not invalidate the new session token.
            result.epoch=self.epoch
        end
        result.canCancel=self.active~=nil and not terminal[self.active.phase] and not self.closed
        return result
    end
    function e:busy() return self.active~=nil and not terminal[self.active.phase] end
    function e:close()
        if self.active and not terminal[self.active.phase] then
            self.active:finish("CANCELLED",self.active.evidence,"UNLOADED")
        end
        self.closed=true
    end
    return e
end
return M
