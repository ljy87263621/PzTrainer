local M={}
function M.attach(h)
    function h:capacityValid(r)
        local s=self:session();local c=r and r.container
        return s.ready and not s.online and c~=nil and c~=s.player:getInventory() and self:reachableContainer(c)
    end
    function h:capacityOpen(owner)
        assert(PZSA_COMPAT and self:permission('capacity'),'CAPACITY_API_UNAVAILABLE')
        return PZSA_COMPAT('capacity_open',{player=self:session().player,owner=owner})
    end
    function h:capacitySet(ticket,r,factor,maximum)
        assert(self:permission('capacity') and self:capacityValid(r),'CAPACITY_TARGET_OR_PERMISSION_CHANGED')
        return PZSA_COMPAT('capacity_set',{ticket=ticket,container=r.container,multiplier=factor,maximum=maximum})
    end
    function h:capacityClose(ticket) return PZSA_COMPAT('capacity_close',ticket) end
end
return M
