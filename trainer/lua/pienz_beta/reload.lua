local M={}
function M.new(host,engine,operations)
    local r={closed=false}
    function r:submit(epoch)
        if self.closed or host:nativeAmmoEnabled() then return -4 end
        return operations:submit('reload',{},epoch)
    end
    function r:close() self.closed=true end
    return r
end
return M
