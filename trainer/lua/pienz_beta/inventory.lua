local M={}
function M.new(host,engine,operations)
    local m={generation=0,items={},containers={},itemRecords={},containerRecords={}}
    function m:refresh()
        engine:observe();self.generation=self.generation+1
        self.items={};self.containers={};self.itemRecords={};self.containerRecords={}
        local items,containers=host:inventorySnapshot()
        assert(#items<=4096 and #containers<=256,'INVENTORY_SCAN_LIMIT')
        for i,r in ipairs(items) do
            local token=engine.epoch..':'..self.generation..':i'..i;r.epoch=engine.epoch
            self.items[#self.items+1]={token=token,label=r.label};self.itemRecords[token]=r
        end
        for i,r in ipairs(containers) do
            local token=engine.epoch..':'..self.generation..':c'..i;r.epoch=engine.epoch
            self.containers[#self.containers+1]={token=token,label=r.label};self.containerRecords[token]=r
        end
    end
    function m:transfer(tokens,destination,epoch)
        engine:observe();local c=self.containerRecords[destination]
        if not c or c.epoch~=epoch or epoch~=engine.epoch or #tokens<1 or #tokens>256 then return -3 end
        local records,seen={},{}
        for _,token in ipairs(tokens) do
            local r=self.itemRecords[token]
            if not r or r.epoch~=epoch or not host:transferValid(r,c) then return -3 end
            if not seen[r.item] then seen[r.item]=true;records[#records+1]=r end
        end
        return operations:submit('transfers',{items=records,destination=c},epoch)
    end
    function m:close() self.items={};self.containers={};self.itemRecords={};self.containerRecords={} end
    return m
end
return M
