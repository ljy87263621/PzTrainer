-- Execute the complete production script with the game's Kahlua interpreter.
local checks = 0
local function check(value, message) assert(value, message); checks = checks + 1 end
local function near(a, b) return math.abs(a - b) < 0.001 end
function require() end
local authorized = true
local blacklist = {}
local controls = {names=true,icons=true,visibleNames=false,visibleIcons=false,ground=true,containers=true,
    range=12,maximum=120,color={r=1,g=1,b=1,a=1},blacklist=blacklist}
local state = {options=controls,enabled=false,live=function() return authorized end}
local status = {detected=false, active=false, ready=false}
local projections, statusReads = {}, 0
local projected = {active=true,ready=true,visible=true,x=450,y=320}
local function statusApi(width, height)
    statusReads = statusReads + 1
    check(width == 1920 and height == 1080, "current UI viewport supplied to camera refresh")
    return status
end
PZSA = {world={viewpoint_status=statusApi,
    to_screen=function(x,y,z) projections[#projections+1]={x=x,y=y,z=z}; return projected end}}
local rects, texts, icons = {}, 0, 0
local textScale, iconWidth
local canvas = {initialise=function() end, instantiate=function() end,
    drawRect=function(self,x,y,w,h) rects[#rects+1]={x=x+w/2,y=y+22,left=x,top=y,w=w,h=h} end,
    drawRectBorder=function() end,
    drawTextureScaledAspect=function(self,texture,x,y,w) icons=icons+1;iconWidth=w end,
    drawText=function() texts=texts+1;textScale=1 end,
    drawTextZoomed=function(self,label,x,y,scale) texts=texts+1;textScale=scale end}
ISUIElement = {new=function() return canvas end}
UIFont = {Small=1}
local textWidth, fontHeight = 30, 16
function getTextManager() return {MeasureStringX=function() return textWidth end,
    getFontHeight=function() return fontHeight end} end
local zoom, offX, offY = 1, -200, 300
local playerIndex, zoomIndex, visibleIndex = 0, nil, nil
local core = {getZoom=function(self, index) zoomIndex=index; return zoom end, getScreenWidth=function() return 1920 end,
    getScreenHeight=function() return 1080 end}
function getCore() return core end
function getCameraOffX() return offX end
function getCameraOffY() return offY end
IsoUtils = {XToScreen=function(x,y,z) return (x-y)*64 end,
    YToScreen=function(x,y,z) return (x+y)*32-z*192 end}
local function list(values) return {size=function() return #values end,get=function(self,i) return values[i+1] end} end
local item = {getFullType=function() return "Base.Test" end,getDisplayName=function() return "Test" end,getTex=function() return {} end}
local worldX,worldY,worldZ = 10.5,12.5,0
local world = {getItem=function() return item end,getWorldPosX=function() return worldX end,
    getWorldPosY=function() return worldY end,getWorldPosZ=function() return worldZ end}
function instanceof(obj,name) return obj==world end
local gameVisible = false
local square = {isCanSee=function(self,index) visibleIndex=index; check(index==playerIndex,"actual player visibility index used"); return gameVisible end,
    getWorldObjects=function() return list({world}) end,getObjects=function() return list({}) end,
    getX=function() return 10 end,getY=function() return 12 end,getZ=function() return 0 end}
local cell = {getGridSquare=function(self,x,y,z) if x==10 and y==12 and z==0 then return square end end}
function getCell() return cell end
local dead = false
local playerZ = 0
local player = {getIndex=function() return playerIndex end, getX=function() return 10 end,getY=function() return 12 end,
    getZ=function() return playerZ end,isDead=function() return dead end}
function getPlayer() return player end
local tick, render = itemScript(state)
local function scan()
    for i=1,30 do tick() end
    check(state.failure==nil, tostring(state.failure))
end
local function draw()
    rects={}; projections={}; texts=0; icons=0; textScale=nil; iconWidth=nil; render()
    check(state.failure==nil, tostring(state.failure))
end
tick(); draw(); check(#rects==0 and state.count==0, "off by default")
state.enabled=true
tick(); draw(); check(#rects==1 and state.count==1 and state.drawn==1, "first tick immediately scans and draws")
local function ready() tick(); draw(); check(#rects==1, "fresh session rescans") end
authorized=false;draw();check(#rects==0 and state.count==0 and state.drawn==0,"permission loss clears before next scan")
authorized=true;ready()
playerZ=1;draw();check(#rects==0 and state.count==0,"floor change drops stale entries")
playerZ=0;ready()
local firstPlayer=player
player={getX=player.getX,getY=player.getY,getZ=player.getZ,isDead=player.isDead}
draw();check(#rects==0,"different player sees no stale entry")
player=firstPlayer;ready()
playerIndex=2;controls.visibleNames=true
draw()
check(zoomIndex==2 and visibleIndex==2, "zoom and visibility use the same current local index")
playerIndex=0;controls.visibleNames=false
local function vanillaAnchor()
    draw()
    check(#rects==1,"one item drawn")
    check(textScale==1 and iconWidth==18,"isometric text and icons keep a fixed UI size")
    check(near(rects[1].x,((worldX-worldY)*64-offX)/zoom),"vanilla X follows zoom and camera")
    check(near(rects[1].y,((worldX+worldY)*32-worldZ*192-offY)/zoom),"vanilla Y follows zoom and camera")
end
scan()
for _,value in ipairs({1,0.5,1.5,2}) do zoom=value; vanillaAnchor() end
offX,offY = -270,250
vanillaAnchor() -- Camera/zoom changes without rescanning.
worldX,worldY,worldZ = 10.2,12.8,0.1
scan(); vanillaAnchor()
status = {detected=true,active=false,ready=false}
vanillaAnchor() -- Installed mod, vanilla view.
status = {detected=true,active=true,ready=true}
projected.distance=6
draw(); check(#rects==1 and near(rects[1].x,450) and near(rects[1].y,320),"automatic 3D uses matrix UI coordinates without vanilla zoom")
check(near(projections[1].x,worldX) and near(projections[1].z,worldZ),"3D uses precise ground world position")
local previous = 2
for _,distance in ipairs({0,2,6,12,35,1000}) do
    projected.distance=distance;draw()
    check(textScale and textScale>=0.75 and textScale<=1.25 and textScale<previous,
        "3D text size follows camera distance with a readable minimum")
    check(near(iconWidth,18*textScale) and near(rects[1].w,61*textScale),"icon, text and panel scale together")
    check(near(rects[1].x,450) and near(rects[1].top+rects[1].h,320),"scaling never moves the projected anchor")
    previous=textScale
end
for _,distance in ipairs({-1,0/0,math.huge}) do
    projected.distance=distance;draw()
    check(textScale>=0.75 and textScale<=1.25,"nonfinite camera data uses local distance")
end
projected.distance=nil;draw();check(textScale>1,"old camera APIs use the local player's distance")
projected.distance=6
controls.visibleNames=true;controls.visibleIcons=true
draw();check(#rects==0,"3D item ESP respects actual game visibility independently of projection clipping")
gameVisible=true;draw();check(#rects==1,"3D visible item restored immediately")
gameVisible=false;controls.visibleNames=false;controls.visibleIcons=false
status.ready=false; draw(); check(#rects==0,"active 3D with unavailable camera does not draw 2D")
status.active=false; vanillaAnchor()
controls["自动切换 3D Item ESP"] = false
controls["手动启用 3D Item ESP（关闭自动后生效）"] = false
status.active=true; status.ready=true
draw(); check(#rects==1 and near(rects[1].x,450),"legacy manual false cannot override current 3D renderer")
controls["手动启用 3D Item ESP（关闭自动后生效）"] = true
status.active=false; status.ready=false
vanillaAnchor() -- Legacy manual true cannot override vanilla renderer.
status.active=true;status.ready=true
projected.ready=false; draw(); check(#rects==0,"automatic mode waits for projection camera")
projected.ready=true; projected.visible=false; draw(); check(#rects==0,"3D rejects clipped point")
projected.visible=true
controls["自动切换 3D Item ESP"] = true
PZSA.world.viewpoint_status=nil
projected.active=true; draw(); check(#rects==1 and near(rects[1].x,450),"old DLL projection detects active 3D")
projected.active=false; vanillaAnchor()
PZSA.world=nil; vanillaAnchor()
zoom=0; draw(); check(#rects==0,"invalid zoom skips drawing")
zoom=1
controls.visibleNames=true
draw(); check(#rects==1 and texts==0 and icons==1,"hidden item name filtered independently of icon")
controls.visibleIcons=true
draw(); check(#rects==0,"hidden item leaves no empty ESP panel when both layers filtered")
gameVisible=true
draw(); check(#rects==1 and texts>0 and icons==1,"visibility change applies without scan cache refresh")
gameVisible=false
controls.visibleNames=false
draw(); check(#rects==1 and texts>0 and icons==0,"icon visibility independent of item name")
controls.visibleIcons=false
blacklist["Base.Test"]=true; scan(); draw(); check(#rects==0,"blacklist respected")
blacklist["Base.Test"]=nil
scan(); state.enabled=false; draw(); check(#rects==0,"master switch disables drawing")
state.enabled=true; dead=true; scan(); draw(); check(#rects==0,"dead player clears scan")
dead=false;ready()
local objects={}
local container={getType=function() return "Crate" end,getItems=function() return list({item,item}) end}
local cabinet={getContainerCount=function() return 1 end,getContainerByIndex=function() return container end}
square.getObjects=function() return list(objects) end
objects={cabinet}
controls.ground=false;scan();draw();check(#rects==2 and rects[1].y~=rects[2].y,"container labels stack")
-- Adjacent counters must retain their own anchors even when label rectangles overlap.
local second={getObjects=square.getObjects,getX=function() return 11 end,getY=square.getY,getZ=square.getZ}
local onlyFirst=cell.getGridSquare
cell.getGridSquare=function(self,x,y,z)
    if x==11 and y==12 and z==0 then return second end
    return onlyFirst(self,x,y,z)
end
textWidth=171; fontHeight=26
local savedX,savedY=offX,offY
for _,factor in ipairs({1,2,0.5}) do
    zoom=factor
    scan();draw();check(#rects==4 and rects[1].h>=fontHeight,"nearby container labels and large fonts")
    for i=1,2 do
        local first=rects[i*2-1]
        local nextItem=rects[i*2]
        check(near(first.x,((i-3)*64-offX)/zoom) and near(first.top+first.h,((22+i)*32-offY)/zoom),
            "no cross-container adjustment or horizontal drift")
        check(near(first.x,nextItem.x) and nextItem.top+nextItem.h<first.top,"only same-container labels stack")
    end
end
zoom=1;offX=-129;draw()
check(near(rects[1].x,1) and rects[1].left<0,"partial edge labels never slide inwards")
offX=-2110;draw();check(state.count==4 and state.drawn==0 and #rects==0,"offscreen points never stick to screen edges")
offX,offY=savedX,savedY
PZSA.world={viewpoint_status=statusApi,to_screen=function(x,y,z)
    return {ready=true,visible=true,x=450+(x-10.5)*2,y=320,distance=(x-10.5)*10+2}
end}
status.active=true;status.ready=true
draw()
check(#rects==4 and near(rects[1].x,450) and near(rects[3].x,452),"close projections never merge independent containers")
check(near(rects[1].top+rects[1].h,320) and near(rects[3].top+rects[3].h,320) and rects[1].h>rects[3].h,
    "separate 3D anchors use their own camera distances")
PZSA.world=nil
cell.getGridSquare=onlyFirst
local contents=container.getItems
local many={}
for i=1,300 do many[i]=item end
container.getItems=function() return list(many) end
controls.maximum=300;scan();draw()
check(state.count==300 and #rects>=2 and #rects<300 and state.drawn==#rects,
    "fully clipped labels do not inflate displayed count")
textWidth=30;fontHeight=16;controls.maximum=120;container.getItems=contents
controls.containers=false;draw();check(#rects==0 and state.count==0,"both sources disabled")
controls.containers=true;controls.ground=true;controls.maximum=2;scan();draw();check(#rects==2,"maximum includes ground and containers")
controls.names=false;controls.icons=false;draw();check(#rects==0,"no enabled layer means no drawing")
controls.icons=true;item.getTex=function() return nil end;scan();draw();check(#rects==0,"missing icons do not leave empty panels")
controls.names=true;scan();draw();check(#rects==2 and texts>0,"missing icons do not hide item names")
state.enabled=false;draw();check(#rects==0 and state.count==0,"unload drops cached entries")
check(statusReads>0,"native detection used")
return "Item ESP checks passed: " .. checks
