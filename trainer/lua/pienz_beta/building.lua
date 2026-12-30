local M={}
function M.new(host,engine,operations)
    local b={generation=0,entries={},records={},textures={},textureKeys={}}
    function b:refresh()
        engine:observe();self.generation=self.generation+1;self.epoch=engine.epoch
        self.entries={};self.records={};self.textures={};self.textureKeys={};self.seen={}
        self.source,self.total=host:buildingSource();assert(self.total<=65536,'BUILD_CATALOG_LIMIT')
        self.index=1;self.scanning=true
    end
    function b:tick()
        if self.epoch and self.epoch~=engine.epoch then self:close();return end
        if not self.scanning then return end
        local source,total=host:buildingSource()
        if source~=self.source or total~=self.total then self:close();return end
        for n=1,32 do
            if self.index>self.total then self.scanning=false;return end
            local at=self.index;self.index=at+1
            local object=host:buildingAt(self.source,at);local info=host:buildingInfo(object)
            if info then
                local key=info.mod..':'..info.id..':'..tostring(info.variant or '')
                if not self.seen[key] then
                    self.seen[key]=true;local token=self.epoch..':'..self.generation..':'..at
                    self.entries[#self.entries+1]={token=token,id=info.id,label=info.label,mod=info.mod,category=info.category,
                        favorite=host:buildingFavorite(key)}
                    info.object=object;info.index=at;info.source=self.source;info.epoch=self.epoch;info.key=key
                    self.records[token]=info
                end
            end
        end
    end
    function b:rows(query,favorites)
        local result={};query=string.lower(string.sub(tostring(query or ''),1,256))
        for _,r in ipairs(self.entries) do
            if (not favorites or r.favorite) and string.find(string.lower(r.label..' '..r.id..' '..r.mod..' '..r.category),query,1,true) then
                local row={};for k,v in pairs(r) do row[k]=v end;result[#result+1]=row
            end
        end
        return result
    end
    function b:favorite(token)
        engine:observe();local r=self.records[token]
        if not r or r.epoch~=engine.epoch or not host:permission('building') or not host:buildingValid(r) then return false end
        for _,row in ipairs(self.entries) do if row.token==token then
            row.favorite=not row.favorite;host:saveBuildingFavorite(r.key,row.favorite);return true
        end end
        return false
    end
    function b:thumbnail(token)
        engine:observe();local r=self.records[token]
        if not r or r.epoch~=engine.epoch or not host:buildingValid(r) then return nil end
        if self.textures[token]==nil then
            self.textures[token]=host:buildingTexture(r) or false;self.textureKeys[#self.textureKeys+1]=token
            if #self.textureKeys>128 then local old=table.remove(self.textureKeys,1);self.textures[old]=nil end
        end
        return self.textures[token] or nil
    end
    function b:preview(token,epoch)
        engine:observe();local r=self.records[token]
        if not r or r.epoch~=engine.epoch or epoch~=engine.epoch or not host:buildingValid(r) then return -3 end
        return operations:submit('building',r,epoch)
    end
    function b:close()
        self.scanning=false;self.source=nil;self.entries={};self.records={};self.textures={};self.textureKeys={}
    end
    return b
end
return M
