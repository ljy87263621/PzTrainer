local M={}
function M.new(host,engine,operations)
    local n={enabled={},nextAt={},epoch=engine.epoch,status='未启用'}
    function n:enable(kind,value)
        assert(kind=='hunger' or kind=='thirst','UNKNOWN_NEED')
        if value and not host:permission('needs') then return false end
        if value and not host:needRouteAllowed(kind) then self.status='原有需求保护已启用或状态不可读，请先关闭对应保护';return false end
        self.enabled[kind]=value==true;self.nextAt[kind]=0
        return true
    end
    function n:update()
        if self.epoch~=engine.epoch then self:close();self.epoch=engine.epoch;return end
        if engine.closed or not engine.session.ready or engine:busy() then return end
        local now=host:now()
        for _,kind in ipairs({'thirst','hunger'}) do
            if self.enabled[kind] and not host:needRouteAllowed(kind) then
                self.enabled[kind]=false;self.status='已停止动作维护：原有需求保护启用或状态不可读'
            end
            if self.enabled[kind] and now>=(self.nextAt[kind] or 0) then
                self.nextAt[kind]=now+5000
                if host:needValue(kind)>=0.25 then
                    if host:canMaintainNeed(kind) then
                        local code=operations:submit('needs',{kind=kind},engine.epoch)
                        self.status=code>0 and ('已排队：'..kind) or '任务未受理'
                        if code>0 then return end
                    else self.status='没有可安全使用的持有食物或饮水' end
                end
            end
        end
    end
    function n:close() self.enabled={};self.nextAt={};self.status='未启用' end
    return n
end
return M
