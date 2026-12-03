# 旧功能 42.22.2 兼容适配结果

本表以本机 Project Zomboid 42.22.2 Stable、Steam build `26486631`、revision
`3d39148846` 为基线。旧功能只有在当前 API 不再可用时才切换到替代链路；服务端拒绝属于运行结果，不作为 API 失效处理。

| 旧功能链路 | 当前适配 | 替代或修复 | 验证 |
| --- | --- | --- | --- |
| 原版 Java/Lua 扩展 | 保留原入口 | 按 42.22.2 签名重新编译，版本门控阻止错误 JAR | Lua 364、API 77 |
| PienZ 建造、容器、车辆、物品、钓鱼、需求、传送 | 保留功能 | 使用 42.22.2 bridge；任务结果区分 observed/sent/unconfirmed/confirmed | protocol、runtime、ABI link |
| Fishing bridge | 原 `Action.player/PlayerID` 反射失效 | 改用 `ConnectionPlayer.getPlayer()`，加入字段布局检查 | Compatibility API 8、follow-up API 28 |
| 玩家覆盖与容器容量 | 保留原功能 | 使用当前变换入口和连接生命周期恢复逻辑 | Player overrides 549、capacity 9+11 |
| 车辆物理、Bullet 回调 | 保留原功能 | 保留签名探测、回调隔离和恢复路径 | Vehicle physics 17、ghost/manual mapper |
| 角色创建与旧 Lua follow-up | 保留原入口 | 使用当前创建会话票据和 UI owner 校验 | creation 16/18、follow-up 81+22 |
| 前端旧功能入口 | 保留原入口 | action key 继续由原页面路由；PienZ 页面使用真实任务结果 | native/UI build |

当前没有发现需要删除的旧功能。以下行为由游戏或服务器决定，已有客户端观察与恢复状态，但不能伪造服务端确认：

- 联机建造最终状态；
- 容器包是否被服务器接受；
- 物品生成后的客户端库存观察；
- 钓鱼、车辆和需求动作的服务器拒绝或覆盖。

这些情况会显示具体状态并保留重试或恢复路径。若实际服务器仍拒绝某项操作，需要按服务器日志和权限决定是否关闭该项，而不是因为 42.22.2 API 变化删除功能。
