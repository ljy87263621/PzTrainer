local M={}
local function spriteName(o) local s=o:getSprite();return s and s:getName() or '' end
function M.attach(h)
    function h:buildingSource()
        assert(SpriteConfigManager and SpriteConfigManager.GetObjectInfoList,'BUILD_API_UNAVAILABLE')
        local source=SpriteConfigManager.GetObjectInfoList();return source,source:size()
    end
    function h:buildingAt(source,index) return source:get(index-1) end
    function h:buildingInfo(object)
        if not object or not object:getScript() or not object:getRecipe() then return nil end
        local parent=object:getScript():getParent();local recipe=object:getRecipe():getCraftRecipe()
        if not parent or not recipe then return nil end
        return {id=parent:getFullName(),variant=object:getName(),mod=parent:getModID() or 'unknown',label=recipe:getTranslationName() or object:getName(),
            category=tostring(recipe:getCategory() or '建筑'),recipe=recipe}
    end
    function h:buildingValid(r)
        local source=SpriteConfigManager.GetObjectInfoList()
        return source==r.source and r.index<=source:size() and source:get(r.index-1)==r.object and
            r.object:getRecipe()~=nil and r.object:getRecipe():getCraftRecipe()==r.recipe
    end
    function h:buildingFavorite(key)
        local p=getPlayer();local saved=p and p:getModData().PZSA_BetaBuildFavorites
        return saved and saved[key]==true or false
    end
    function h:saveBuildingFavorite(key,value)
        assert(self:permission('building'),'NO_PERMISSION')
        local p=getPlayer()
        local data=p:getModData();data.PZSA_BetaBuildFavorites=data.PZSA_BetaBuildFavorites or {};data.PZSA_BetaBuildFavorites[key]=value or nil
    end
    function h:buildingTexture(r)
        local name=r.object:getMainSpriteNameUI();local sprite=name and getSprite(name)
        return sprite and sprite:getTextureForCurrentFrame(IsoDirections.N) or nil
    end
    h.operationHandlers.building=function(r)
        assert(h:buildingValid(r),'BUILD_DEFINITION_CHANGED')
        assert(h:queueIdle(),'ACTION_QUEUE_BUSY')
        require 'BuildingObjects/ISBuildIsoEntity'
        require 'ISUI/Building/ISBuildWindow'
        local p=getPlayer();local cell=getCell();local number=p:getPlayerNum();local expected=h:session()
        local closed=false;local ownedQueue
        local function same()
            local s=h:session()
            return not closed and s.ready and s.player==expected.player and s.world==expected.world and s.cell==expected.cell and
                s.connection==expected.connection and s.environment==expected.environment and s.online==expected.online and s.mode==expected.mode
        end
        assert(cell:getDrag(number)==nil,'WORLD_CURSOR_BUSY')
        assert(h:permission('building'),'NO_PERMISSION')
        local containers=ISInventoryPaneContextMenu.getContainers(p)
        local cursor=ISBuildIsoEntity:new(p,r.object,1,containers,nil)
        cursor.buildPanelLogic:autoPopulateInputs()
        local handle={cursor=cursor,submitted=false};local baseline,position
        local originalValid=cursor.isValid;local originalRender=cursor.render;local originalTry=cursor.tryBuild;local originalComplete=cursor.onActionComplete
        local function loaded(x,y,z)
            local face=cursor:getFace();if not face or face:getWidth()>16 or face:getHeight()>16 or face:getzLayers()>8 then return false end
            for dz=0,face:getzLayers()-1 do for dx=0,face:getWidth()-1 do for dy=0,face:getHeight()-1 do
                if not cell:getGridSquare(x+dx,y+dy,z+dz) then return false end
            end end end
            return (x-p:getX())^2+(y-p:getY())^2<=400
        end
        cursor.ensureSquaresExist=function() end
        cursor.isValid=function(self,q)
            return same() and q~=nil and loaded(q:getX(),q:getY(),q:getZ()) and originalValid(self,q)
        end
        cursor.render=function(self,x,y,z,q)
            if not same() or not loaded(x,y,z) then return end
            return originalRender(self,x,y,z,q)
        end
        cursor.tryBuild=function(self,x,y,z)
            assert(same() and h:permission('building') and h:buildingValid(r) and not handle.submitted and loaded(x,y,z) and h:queueIdle(),'BUILD_TARGET_INVALID')
            local q=cell:getGridSquare(x,y,z);assert(originalValid(self,q),'BUILD_RULES_CHANGED')
            baseline={};position={x=x,y=y,z=z}
            local objects=q:getObjects();assert(objects:size()<=4096,'SQUARE_OBJECT_LIMIT')
            for i=0,objects:size()-1 do local o=objects:get(i);baseline[o]=spriteName(o) end
            handle.finished=false
            ownedQueue=h:queue()
            local ok,result=pcall(originalTry,self,x,y,z)
            -- ISBuildIsoEntity:tryBuild installs its validator but intentionally returns nil.
            -- Capture the exact new action from the queue instead of relying on that return.
            handle.queued={}
            for _,action in ipairs(ownedQueue.queue) do
                handle.queued[#handle.queued+1]=action
                if action.Type=='ISBuildAction' and action.character==p then
                    assert(not handle.action,'AMBIGUOUS_BUILD_ACTION')
                    handle.action=action;handle.submitted=true
                end
            end
            if not ok then error(result) end
            return result
        end
        cursor.onActionComplete=function(self,...)
            handle.finished=true;return originalComplete(self,...)
        end
        local function observed()
            if not position then return false end
            local q=cell:getGridSquare(position.x,position.y,position.z);if not q then return false end
            local objects=q:getObjects()
            for i=0,math.min(objects:size(),4096)-1 do local o=objects:get(i)
                if baseline[o]==nil or baseline[o]~=spriteName(o) then return true end
            end
            return false
        end
        handle.valid=function() return same() and h:buildingValid(r) end
        handle.poll=function()
            if not handle.submitted then
                if cell:getDrag(number)~=cursor then return {cancelled=true,reason='PREVIEW_CANCELLED'} end
                cursor.buildPanelLogic:setContainers(ISInventoryPaneContextMenu.getContainers(p))
                cursor.buildPanelLogic:autoPopulateInputs()
                cursor.blockBuild=not (cursor.buildPanelLogic:canPerformCurrentRecipe() or p:isBuildCheat())
                return {waiting=true,detail='原版预览：旋转后点击合法落点；Esc 退出'}
            end
            if handle.action.transactionId and handle.action.transactionId~=0 and isClient() and isActionRejected(p,handle.action.transactionId) then
                return {submitted=true,rejected=true,reason='ACTION_REJECTED'}
            end
            if h:queue():indexOf(handle.action)<0 then handle.finished=true end
            if handle.finished then
                handle.finishedAt=handle.finishedAt or h:now()
                if observed() or h:now()-handle.finishedAt>5000 then return {submitted=true,done=true,observed=observed()} end
            end
            return {submitted=true,waiting=true,detail='等待原版建造动作与世界结果'}
        end
        handle.release=function(phase,same)
            closed=true
            -- Release only our exact UI cursor and captured queue, even after an epoch change.
            if getCell()==cell and cell:getDrag(number)==cursor then cell:setDrag(nil,number) end
            if ownedQueue and handle.queued then
                local queue=ownedQueue
                for _,action in ipairs(handle.queued) do
                    if queue.current~=action and queue:indexOf(action)>=0 then
                        queue:removeFromQueue(action)
                        if same and action.forceCancel then action:forceCancel() end
                    end
                end
            end
        end
        cell:setDrag(cursor,number)
        return handle
    end
end
return M
