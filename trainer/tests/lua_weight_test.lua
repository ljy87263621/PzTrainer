local checks=0
local function check(v,m) assert(v,m);checks=checks+1 end
local h={allowed=true,reachable=true,writes=0,closes=0,s={ready=true,player={},world={},cell={},connection={},environment={},online=false}}
function h:session() return self.s end
function h:permission() return self.allowed end
function h:capacityValid(r) return self.reachable and r.container~=self.s.player end
function h:capacityOpen(owner) self.owner=owner;return {} end
function h:capacitySet(ticket,r,factor,maximum) self.writes=self.writes+1;return true end
function h:capacityClose(ticket) self.closes=self.closes+1 end
function h:inventorySnapshot() return {},{{container={},label='bag'},{container=self.s.player,label='main'}} end
local e=Modules.task.new(h);e:observe()
local w=Modules.weight.new(h,e)
check(not w.enabled,'default off')
w:refresh();check(#w.targets==1,'exclude main root')
local token=w.targets[1].token
check(not w:enable(token,e.epoch,0/0,100),'reject NaN')
check(not w:enable(token,e.epoch,2,-1),'reject negative cap')
check(w:enable(token,e.epoch,2,100),'explicit selection enables')
check(h.writes==1,'first lease configured')
w:tick();check(h.writes==2,'tick renews')
h.allowed=false;w:tick();check(not w.enabled and h.closes==1,'permission revocation closes')
h.allowed=true;check(w:enable(token,e.epoch,2,100),'re-enable same selection')
h.reachable=false;w:tick();check(not w.enabled and h.closes==2,'unreachable closes')
h.reachable=true;check(w:enable(token,e.epoch,2,100),'reachable selection')
h.s.connection={};w:tick();check(not w.enabled and h.closes==3,'session rotation closes')
check(not w:enable(token,e.epoch,2,100),'stale token cannot re-enable')
w:refresh();check(w:enable(w.targets[1].token,e.epoch,2,100),'new session selection')
local writes=h.writes
h.s.mode='unavailable';w:tick()
check(not w.enabled and h.closes==4 and h.writes==writes,'role changes close the lease before renewal')
h.s.online=true;h.s.mode='admin';w:refresh()
check(#w.targets==0 and not w:enable(token,e.epoch,2,100),'no multiplayer capacity selection or writes')
h.s.online=false;h.s.mode='solo';w:refresh()
check(w:enable(w.targets[1].token,e.epoch,2,100),'explicit selection required after role change')
w:close();check(not w.enabled and #w.targets==0 and h.closes==5,'unload closes and releases targets')
check(not w:enable(token,e.epoch,2,100),'closed instance cannot reopen')
return 'Weight checks: '..checks
