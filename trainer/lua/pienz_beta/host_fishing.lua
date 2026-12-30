local M={}
local function finite(n) return type(n)=='number' and n==n and math.abs(n)<math.huge end
function M.attach(h)
    function h:fishCatalog()
        require 'Fishing/fishing_properties'
        local rows={};assert(#Fishing.fishes<=512,'FISH_CATALOG_LIMIT')
        for _,c in ipairs(Fishing.fishes) do
            if type(c.itemType)=='string' and finite(c.minLength) and finite(c.maxLength) and c.minLength<=c.maxLength then
                rows[#rows+1]={config=c,id=c.itemType,label=getItemNameFromFullType(c.itemType),min=c.minLength,max=c.maxLength}
            end
        end
        return rows
    end
    function h:fishValid(r)
        if not Fishing or not Fishing.fishes then return false end
        for _,c in ipairs(Fishing.fishes) do if c==r.config and c.itemType==r.id then return true end end
        return false
    end
    function h:fishingContext()
        local s=self:session();if not s.ready or s.online or not self:permission('fishing') then return nil end
        local p=s.player;local key=p:getPlayerNum()
        local manager=Fishing and Fishing.ManagerInstances and Fishing.ManagerInstances[key]
        local rod=manager and manager.fishingRod;local bobber=rod and rod.bobber;local item=rod and rod.rodItem
        if manager and rod and item and manager.player==p and item==p:getPrimaryHandItem() and self:owned(item) and
            item:hasTag(ItemTag.FISHING_ROD) and item:getModData().fishing_HookType and item:getModData().fishing_Lure and
            bobber and bobber.player==p and bobber.fishingRod==rod and bobber.sq and bobber.fish==nil and
            getCell():getGridSquare(bobber.sq:getX(),bobber.sq:getY(),bobber.sq:getZ())==bobber.sq and
            not bobber:isOnGround() and Fishing.Utils.isWaterCoords(bobber:getX(),bobber:getY()) then
            return {player=p,manager=manager,rod=rod,item=item,bobber=bobber}
        end
        return nil
    end
    function h:fishingReady() return self:fishingContext()~=nil end
    h.operationHandlers.fishing=function(payload)
        local context=h:fishingContext();assert(context,'CAST_WITH_HOOK_AND_LURE_FIRST')
        require 'Fishing/Fish'
        require 'TimedActions/Fishing/TimedActions/ISPickupFishAction'
        assert(h:fishValid({config=payload.config,id=payload.id}),'FISH_DEFINITION_CHANGED')
        assert(h:queueIdle(),'ACTION_QUEUE_BUSY')
        local p,b=context.player,context.bobber
        local item,pickup
        local handle={submitted=false}
        local function same()
            return getPlayer()==p and context.manager.player==p and context.manager.fishingRod==context.rod and
                context.rod.bobber==b and context.rod.rodItem==context.item and p:getPrimaryHandItem()==context.item and
                h:owned(context.item) and h:permission('fishing') and
                getCell():getGridSquare(b.sq:getX(),b.sq:getY(),b.sq:getZ())==b.sq
        end
        handle.valid=function()
            if h:session().online then return false end
            if pickup then return getPlayer()==p and h:owned(context.item) and h:permission('fishing') end
            return same()
        end
        handle.poll=function()
            assert(handle.valid(),'FISHING_CONTEXT_CHANGED')
            if not item then
                assert(b.fish==nil and not b:isOnGround(),'BOBBER_CHANGED')
                local source=payload.config;local candidates={}
                assert(source.fishesSizeData and #source.fishesSizeData<=4096,'FISH_SIZE_DATA_UNAVAILABLE')
                for _,d in ipairs(source.fishesSizeData) do
                    if finite(d.length) and finite(d.weight) and d.weight>0 and d.length>=payload.min and d.length<=payload.max then
                        candidates[#candidates+1]=d
                    end
                end
                assert(#candidates>0,'NO_SUPPORTED_FISH_SIZE')
                local own={};for key,value in pairs(source) do own[key]=value end
                -- Original createFish computes every dependent item property from this one vanilla size record.
                own.trophyLength=nil;own.trophyWeight=nil
                own.getFishSizeData=function()
                    local d=candidates[ZombRand(#candidates)+1];return {size=d.size,length=d.length,weight=d.weight}
                end
                local fish=Fishing.Fish:new(p,b.lure,context.rod:isReel(),b:getX(),b:getY())
                item=fish:createFish(own);assert(item,'FISH_CREATION_FAILED')
                fish.fishItem=item
                b.fish=fish;b.catchFishStarted=true;handle.submitted=true
                return {waiting=true,submitted=true,detail='等待原版拾取动作'}
            end
            if not pickup then
                if not h:queueIdle() then return {waiting=true,submitted=true,detail='等待原版动作队列空闲'} end
                if not b.fish or b.fish.fishItem~=item then return {rejected=true,reason='BOBBER_FISH_CHANGED'} end
                pickup=h:trackAction(ISPickupFishAction:new(p,context.item,item),function()
                    return h:owned(item)
                end,function() return getPlayer()==p and h:permission('fishing') end)
            end
            return pickup.poll()
        end
        handle.release=function(phase,sameSession)
            if pickup then pickup.release(phase,sameSession) end
        end
        return handle
    end
end
return M
