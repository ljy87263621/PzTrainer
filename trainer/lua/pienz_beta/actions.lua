local M={}
local whitelist={ISCleanBandage=true,ISCurePlantAction=true,ISCutHair=true,ISEquipWeaponAction=true,
    ISFertilizeAction=true,ISHarvestPlantAction=true,ISInstallVehiclePart=true,ISLightFromPetrol=true,
    ISRemoveCampfireAction=true,ISRepairEngine=true,ISRepairLightbar=true,ISShovelAction=true,
    ISTakeEngineParts=true,ISUnequipAction=true,ISWaterPlantAction=true,ISWashClothing=true,
    ISInventoryTransferAction=true}
function M.new(host,engine)
    local m={enabled=false,changed=setmetatable({},{__mode='k'})}
    function m:setEnabled(enabled)
        if not enabled then self:close();return true end
        if self.wrapper then return self.base.begin==self.wrapper end
        local base=host:actionBase()
        if not base or type(base.begin)~='function' or not host:permission('instant_actions') then return false end
        self.base=base;self.original=base.begin;self.enabled=true
        local original=base.begin
        self.wrapper=function(action,...)
            engine:observe()
            local meta=type(action)=='table' and getmetatable(action)
            local kind=meta and meta.Type or (type(action)=='table' and action.Type)
            if m.enabled and not engine.closed and engine.session.ready and action.character==engine.session.player and whitelist[kind]
                and host:permission('instant_actions') and type(action.maxTime)=='number' and
                action.maxTime==action.maxTime and action.maxTime>1 and action.maxTime<math.huge then
                m.changed[action]={maxTime=action.maxTime,maxTimeInit=action.maxTimeInit}
                action.maxTime=1
                if type(action.maxTimeInit)=='number' and action.maxTimeInit>1 then action.maxTimeInit=1 end
            end
            return original(action,...)
        end
        base.begin=self.wrapper;return true
    end
    function m:close()
        self.enabled=false
        if self.base and self.base.begin==self.wrapper then self.base.begin=self.original end
        for action,old in pairs(self.changed) do
            if action.maxTime==1 then action.maxTime=old.maxTime end
            if action.maxTimeInit==1 then action.maxTimeInit=old.maxTimeInit end
        end
        self.changed=setmetatable({},{__mode='k'});self.wrapper=nil;self.base=nil;self.original=nil
    end
    return m
end
return M
