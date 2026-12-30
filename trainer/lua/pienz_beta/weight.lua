local M={}
local function parameters(factor,maximum)
    return type(factor)=='number' and factor==factor and factor>=1 and factor<=100 and
        type(maximum)=='number' and maximum==maximum and maximum>=1 and maximum<=2147483647 and maximum==math.floor(maximum)
end
function M.new(host,engine)
    local m={enabled=false,reason='',targets={},records={},generation=0,owner={},closed=false}
    function m:disable(reason)
        local ticket=self.ticket;self.ticket=nil;self.enabled=false;self.target=nil
        self.reason=reason or ''
        if ticket then pcall(host.capacityClose,host,ticket) end
    end
    function m:refresh()
        self:disable('SELECTION_REFRESHED');engine:observe()
        self.generation=self.generation+1;self.targets={};self.records={}
        if self.closed or not engine.session.ready or engine.session.online then return end
        local _,containers=host:inventorySnapshot()
        assert(#containers<=256,'CONTAINER_SCAN_LIMIT')
        for _,r in ipairs(containers) do if host:capacityValid(r) then
            local token=engine.epoch..':'..self.generation..':w'..(#self.targets+1)
            self.targets[#self.targets+1]={token=token,label=r.label};self.records[token]={record=r,epoch=engine.epoch}
        end end
    end
    function m:rows()
        local rows={};for _,r in ipairs(self.targets) do rows[#rows+1]={token=r.token,label=r.label} end;return rows
    end
    function m:enable(token,epoch,factor,maximum)
        engine:observe();self:disable()
        local r=self.records[token]
        if self.closed or engine.session.online or not r or epoch~=engine.epoch or r.epoch~=epoch or not engine.session.ready or
            not parameters(factor,maximum) or not host:permission('capacity') or not host:capacityValid(r.record) then
            self.reason='INVALID_CAPACITY_SELECTION';return false
        end
        local ok,ticket=pcall(host.capacityOpen,host,self.owner)
        if not ok or not ticket then self.reason='CAPACITY_API_UNAVAILABLE';return false end
        self.ticket=ticket;self.target=r;self.factor=factor;self.maximum=maximum;self.enabled=true
        return self:tick()
    end
    function m:set(token,epoch,factor,maximum) return self:enable(token,epoch,factor,maximum) end
    function m:tick()
        engine:observe()
        if not self.enabled then return false end
        local r=self.target
        if self.closed or not engine.session.ready or engine.session.online or r.epoch~=engine.epoch or not host:permission('capacity') or not host:capacityValid(r.record) then
            self:disable('CAPACITY_TARGET_OR_SESSION_CHANGED');return false
        end
        local ok,result=pcall(host.capacitySet,host,self.ticket,r.record,self.factor,self.maximum)
        if not ok or result~=true then self:disable('CAPACITY_LEASE_REJECTED');return false end
        return true
    end
    function m:close()
        self:disable('UNLOADED');self.closed=true;self.owner=nil;self.targets={};self.records={}
    end
    return m
end
return M
