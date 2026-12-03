# 原生入口与功能字符串定位

函数名沿用 Ghidra。下表只证明识别到的字符串引用落在该函数内，不证明该函数就是完整功能入口，也不证明运行有效。行号对应生成的 C 伪代码。

## PE 入口与导出

| 符号 | VA | 伪代码 |
| --- | --- | --- |
| entry | `0x26ce81320` | [native/part_000.c 第 155 行](native/part_000.c) |
| JNI_OnLoad | `0x26ce840e0` | [native/part_001.c 第 1188 行](native/part_001.c) |
| Run | `0x26ce84e80` | [native/part_001.c 第 1845 行](native/part_001.c) |

## JNI_GetCreatedJavaVMs

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| JNI_GetCreatedJavaVMs | `0x26cff3d00` | [FUN_26cff3d00 第 981 行](native/part_013.c) |
| JNI_GetCreatedJavaVMs | `0x26d01a190` | [FUN_26d01a190 第 3405 行](native/part_015.c) |

## SwapBuffers

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| SwapBuffers hook: MH_EnableHook failed status= | `0x26d044070` | [FUN_26d044070 第 18412 行](native/part_016.c) |
| SwapBuffers hook: original function is null | `0x26cee7030` | [FUN_26cee7030 第 20703 行](native/part_004.c) |
| SwapBuffers hook: teardown pending | `0x26cec1450` | [FUN_26cec1450 第 19 行](native/part_004.c) |
| SwapBuffers hook: disable failed | `0x26d043f50` | [FUN_26d043f50 第 18366 行](native/part_016.c) |

## Tile teleport

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Tile teleport: choose a loaded floor or stair tile | `0x26cfa44f0` | [FUN_26cfa44f0 第 8506 行](native/part_011.c) |
| Tile teleport: observation failed; cleanup pending | `0x26cef43f0` | [FUN_26cef43f0 第 28349 行](native/part_004.c) |
| tile teleport main thread | `0x26cf9f800` | [FUN_26cf9f800 第 5632 行](native/part_011.c) |

## Instant transfers

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Instant transfers: cleanup | `0x26ceffa20` | [FUN_26ceffa20 第 35324 行](native/part_004.c) |
| Instant transfers | `0x26d03fab0` | [FUN_26d03fab0 第 16025 行](native/part_016.c) |

## Vehicle physics

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Vehicle physics | `0x26cfccf80` | [FUN_26cfccf80 第 3523 行](native/part_012.c) |
| Vehicle physics: clear collision event | `0x26cef1f40` | [FUN_26cef1f40 第 27001 行](native/part_004.c) |
| Vehicle physics: check retained vehicle removal | `0x26cecf100` | [FUN_26cecf100 第 7918 行](native/part_004.c) |
| Vehicle physics: read Bullet state | `0x26cf00500` | [FUN_26cf00500 第 35790 行](native/part_004.c) |
| Vehicle physics: find local player | `0x26ceba7a0` | [FUN_26ceba7a0 第 15760 行](native/part_003.c) |
| Vehicle physics: publish Bullet state | `0x26cf02570` | [FUN_26cf02570 第 37089 行](native/part_004.c) |
| Instant vehicle physics is suspended while towing. | `0x26cf7a0e0` | [FUN_26cf7a0e0 第 21759 行](native/part_009.c) |
| Vehicle physics: retain session identity | `0x26cee3f00` | [FUN_26cee3f00 第 19293 行](native/part_004.c) |
| Vehicle physics: change Bullet ghost state | `0x26cf022f0` | [FUN_26cf022f0 第 36998 行](native/part_004.c) |

## Vehicle repair

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| A vehicle repair is already running | `0x26cfec920` | [FUN_26cfec920 第 22838 行](native/part_012.c) |
| Vehicle repair: read parts | `0x26cee1f50` | [FUN_26cee1f50 第 18044 行](native/part_004.c) |
| Vehicle repair: player alive | `0x26d06c2f0` | [FUN_26d06c2f0 第 5538 行](native/part_019.c) |
| Vehicle repair: begin | `0x26cede6e0` | [FUN_26cede6e0 第 16401 行](native/part_004.c) |
| Vehicle repair: update | `0x26cfac130` | [FUN_26cfac130 第 12757 行](native/part_011.c) |
| Vehicle repair: JVM unavailable; pending job abandoned | `0x26cfabf40` | [FUN_26cfabf40 第 12687 行](native/part_011.c) |
| Vehicle repair: cancel | `0x26cecc1c0` | [FUN_26cecc1c0 第 6404 行](native/part_004.c) |

## Build ghost

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Build ghost rearm | `0x26d021520` | [FUN_26d021520 第 8000 行](native/part_015.c) |
| Build ghost stop | `0x26d026050` | [FUN_26d026050 第 10627 行](native/part_015.c) |
| Build ghost rotation | `0x26d022e30` | [FUN_26d022e30 第 8814 行](native/part_015.c) |

## Build action

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Build action stop | `0x26d026050` | [FUN_26d026050 第 10627 行](native/part_015.c) |
| Build action rearm | `0x26d025280` | [FUN_26d025280 第 10223 行](native/part_015.c) |

## PienZ context

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| PienZ context action invocation | `0x26cf73920` | [FUN_26cf73920 第 18144 行](native/part_009.c) |
| PienZ context callback shutdown | `0x26cf75940` | [FUN_26cf75940 第 19205 行](native/part_009.c) |
| PienZ context action availability | `0x26cf740c0` | [FUN_26cf740c0 第 18439 行](native/part_009.c) |
| PienZ context native registration | `0x26cf74b10` | [FUN_26cf74b10 第 18780 行](native/part_009.c) |

## Containers:

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
|  containers:  | `0x26cee4000` | [FUN_26cee4000 第 19343 行](native/part_004.c) |
| Containers: cancel | `0x26d018fa0` | [FUN_26d018fa0 第 2241 行](native/part_015.c) |
| Containers: cancel | `0x26d060b80` | [FUN_26d060b80 第 2886 行](native/part_018.c) |
| Containers: session | `0x26cfb2280` | [FUN_26cfb2280 第 15902 行](native/part_011.c) |
| Containers: JVM unavailable; refs abandoned | `0x26ced70a0` | [FUN_26ced70a0 第 12130 行](native/part_004.c) |
| Containers: %zu / %zu | `0x26ceb3fe0` | [FUN_26ceb3fe0 第 11949 行](native/part_003.c) |
| Containers: update | `0x26cfa4320` | [FUN_26cfa4320 第 8445 行](native/part_011.c) |
| Containers: status | `0x26cebf240` | [FUN_26cebf240 第 18597 行](native/part_003.c) |
| Containers: JVM unavailable; refs abandoned | `0x26cf7a0e0` | [FUN_26cf7a0e0 第 21759 行](native/part_009.c) |

## Item spawn:

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Item spawn: cancel main-thread task | `0x26cec1570` | [FUN_26cec1570 第 61 行](native/part_004.c) |
| Item spawn: allocate action owner | `0x26cf76da0` | [FUN_26cf76da0 第 20114 行](native/part_009.c) |
| Item spawn: main-thread task status | `0x26cf776d0` | [FUN_26cf776d0 第 20379 行](native/part_009.c) |
| Item spawn: JVM unavailable; pending job abandoned | `0x26cf78a40` | [FUN_26cf78a40 第 20975 行](native/part_009.c) |

## Fishing:

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Fishing: cancel | `0x26d060c80` | [FUN_26d060c80 第 2941 行](native/part_018.c) |
| Fishing: catalog version | `0x26d033b70` | [FUN_26d033b70 第 7736 行](native/part_016.c) |
| Fishing: poll | `0x26d0339a0` | [FUN_26d0339a0 第 7684 行](native/part_016.c) |
| Fishing: primary hand | `0x26d034990` | [FUN_26d034990 第 8300 行](native/part_016.c) |
| Fishing: selected fish | `0x26d0334f0` | [FUN_26d0334f0 第 7513 行](native/part_016.c) |

## Object picker

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Object picker allocation | `0x26cf7bfc0` | [FUN_26cf7bfc0 第 283 行](native/part_010.c) |

## Player connect

没有被 Ghidra 定义字符串交叉引用命中的函数；不等于不存在该能力。

## Fullbright

| 引用字符串（节选） | 所在函数 VA | 伪代码位置 |
| --- | --- | --- |
| Player positionsitions: snapshotGameClient.clienient read failedFullbright optioInventory: ammo Inventory: repai | `0x26d0148d0` | [FUN_26d0148d0 第 4923 行](native/part_014.c) |
| Fullbright lighting implementation | `0x26cee1e20` | [FUN_26cee1e20 第 17995 行](native/part_004.c) |
| Fullbright: restore pending | `0x26ced70a0` | [FUN_26ced70a0 第 12130 行](native/part_004.c) |
| Fullbright: restore pending | `0x26d060710` | [FUN_26d060710 第 2682 行](native/part_018.c) |
| Fullbright local player count | `0x26cecd480` | [FUN_26cecd480 第 6957 行](native/part_004.c) |
| input.hotkey.Fullbright | `0x26cee4ef0` | [FUN_26cee4ef0 第 19840 行](native/part_004.c) |
| Fullbright player current square | `0x26cef0fb0` | [FUN_26cef0fb0 第 26472 行](native/part_004.c) |
| Fullbright restore current color | `0x26cef20d0` | [FUN_26cef20d0 第 27056 行](native/part_004.c) |
| Fullbright option lookup | `0x26cf8a440` | [FUN_26cf8a440 第 8588 行](native/part_010.c) |
