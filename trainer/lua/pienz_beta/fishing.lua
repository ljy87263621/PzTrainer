local M={}
function M.new(host,engine,operations)
    local f={generation=0,rows={},records={}}
    function f:refresh()
        engine:observe();self.generation=self.generation+1;self.rows={};self.records={}
        if engine.session.online or not host:permission('fishing') then return self.rows end
        local catalog=host:fishCatalog();assert(#catalog<=512,'FISH_CATALOG_LIMIT')
        for i,r in ipairs(catalog) do
            local token=engine.epoch..':'..self.generation..':'..i;r.epoch=engine.epoch
            self.records[token]=r;self.rows[#self.rows+1]={token=token,id=r.id,label=r.label,min=r.min,max=r.max}
        end
        return self.rows
    end
    function f:submit(token,minSize,maxSize,epoch)
        engine:observe()
        if engine.session.online or not host:permission('fishing') then return -4 end
        local r=self.records[token]
        if not r or r.epoch~=engine.epoch or epoch~=engine.epoch or not host:fishValid(r) or type(minSize)~='number' or
            type(maxSize)~='number' or minSize~=minSize or maxSize~=maxSize or minSize<r.min or maxSize>r.max or minSize>maxSize then return -3 end
        if not host:fishingReady() then return -4 end
        return operations:submit('fishing',{config=r.config,id=r.id,min=minSize,max=maxSize},epoch)
    end
    function f:close() self.rows={};self.records={} end
    return f
end
return M
