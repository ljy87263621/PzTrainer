local M={}
local function finite(n) return type(n)=='number' and n==n and math.abs(n)<math.huge end
function M.new(host,engine)
    local m={records={},subjects={},closed=false,epoch=engine.epoch}
    function m:update()
        if self.closed then return end
        engine:observe();local now=host:now()
        if self.epoch~=engine.epoch or (self.lastTime and now<self.lastTime) then
            self.records={};self.subjects={};self.epoch=engine.epoch
            if self.lastTime and now<self.lastTime then self.lastTime=now;return end
        end
        self.lastTime=now
        if not engine.session.ready then self.records={};self.subjects={};return end
        local incoming=host:playerObservations();local subjects,conflicts,present={},{},{}
        assert(#incoming<=1024,'OBSERVATION_LIMIT')
        for _,r in ipairs(incoming) do
            if subjects[r.id] and subjects[r.id]~=r.subject then conflicts[r.id]=true end
            subjects[r.id]=r.subject
        end
        for key,r in pairs(self.records) do
            if conflicts[r.id] or (subjects[r.id] and subjects[r.id]~=r.subject) then self.records[key]=nil end
        end
        for _,r in ipairs(incoming) do
            local key=tostring(r.id)..':'..tostring(r.source)
            present[key]=true
            if not conflicts[r.id] and type(r.id)=='number' and r.id>=0 and r.subject~=nil and
                (r.source=='MAP' or r.source=='RADIO') and finite(r.x) and finite(r.y) then
                local old=self.records[key]
                if not old or old.subject~=r.subject or old.record~=r.record or old.x~=r.x or old.y~=r.y then
                    self.records[key]={id=r.id,subject=r.subject,record=r.record,x=r.x,y=r.y,source=r.source,
                        name=string.sub(tostring(r.name or ('#'..r.id)),1,256),observedAt=now}
                end
                self.records[key].missing=false
            else self.records[key]=nil end
        end
        for key,r in pairs(self.records) do
            if not present[key] then
                -- Missing objects are removed immediately; unchanged current objects retain conservative age.
                self.records[key]=nil
            end
        end
        self.subjects=subjects
    end
    function m:snapshot(map,radio)
        local result={};local now=host:now()
        for _,r in pairs(self.records) do
            if (r.source=='MAP' and map~=false) or (r.source=='RADIO' and radio~=false) then
                result[#result+1]={id=r.id,name=r.name,x=r.x,y=r.y,source=r.source,observedAt=r.observedAt,
                    age=math.max(0,now-r.observedAt),stale=r.missing or now<r.observedAt or now-r.observedAt>10000}
            end
        end
        table.sort(result,function(a,b) return a.id==b.id and a.source<b.source or a.id<b.id end)
        return result
    end
    function m:close() self.closed=true;self.records={};self.subjects={} end
    return m
end
return M
