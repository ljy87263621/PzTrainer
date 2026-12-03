# PienZ v6.1 源码恢复进度（历史证据快照）

原始快照日期：2026-10-17。开发线：`beta`。

> 本文件前半部分保留 2026-10-17 的恢复证据和当时的未完成项，不代表当前项目状态。当前迁移和前端接入以 [PienZ 原生迁移](../../docs/PIENZ_NATIVE_MIGRATION.md)、[迁移范围](../../docs/PIENZ_MIGRATION_SCOPE.md) 和 [42.21 功能审计](../../docs/FEATURE_AUDIT_42_21.md) 为准。

当时尚未恢复出可独立链接的完整 PienZ DLL，因此当时尚未完成汉化、启动提示接入或 Portable 打包。随后项目改为复用本项目的 C++/JNI/Java SDK 链路：原 DLL 继续只作为恢复证据，恢复出的 Java 模块已编译进本项目 SDK，PienZ Tab、功能提示和安全模式门控已接入；服务器最终确认仍按功能审计表保留为待实机项。

## 输入与证据保护

输入为 `Ref/PienZ.dll`，SHA-256：

`df57563fee0d4abfe00386f996680b2c261a8d1c353c881f0add5c389fb5d97f`

原 `evidence/manifest.sha256` 所列 **254 个文件全部通过哈希复核**。`Ref`、原始 class、两份 Java 反编译输出和原生伪代码均未改写。Ghidra 原项目以 `-readOnly` 打开，类型修改仅在内存中用于重新导出，日志确认分析结束后丢弃项目修改。

在该历史快照时，现有 PzTrainer 源码及 Launcher 尚未替换，没有构建或覆盖原 Trainer DLL，没有新建 tag 或发布 GitHub Release，也未加载原生 PienZ DLL。当前工作树的构建、启动器 UI 检查和 SDK 产物状态见上述当前文档；原生 PienZ DLL 仍不作为链接或分发输入。

## 已完成的 Java 恢复

[recovered-java](recovered-java/) 包含从 Vineflower 输出单独复制的 65 个类。首次直接编译原输出产生 46 个错误；恢复代码在 14 个文件内修正了泛型丢失、接口类型推断、继承的 protected 类型导入、变量作用域及 lambda 捕获错误。

重要的控制流修复包括：

- `CreatorTransfer.put` 在逐级检查 Lua table 后，显式把当前节点更新为下一级 table；原反编译错误复用了 pattern variable。
- `PlayerPositionHooks.transform` 的第二个循环捕获当前 `String var8`；原反编译错误引用了已离开作用域的变量。
- `ConnectionStateHooks` 的两个方法体匹配器分别捕获相应的 `MethodModel`，避免把方法模型与方法名称字符串／字节数组比较。
- `InventoryFeatures` 的多重捕获异常暂存变量恢复为 `Throwable`，保留对 `RuntimeException` 和 `Error` 的处理。

验证结果：

| 检查 | 结果 | 覆盖范围 |
| --- | --- | --- |
| 对应 DLL class 切片与原 JAR 一致 | 65 / 65 | 对照基线来源 |
| JDK 25 实际编译 | 通过 | 全部 65 个恢复类；仍有原始 raw type 造成的 unchecked 提示 |
| 非合成字段／方法名称、描述符及访问标志 | 无差异 | 包括 3 个 native 声明和 private 方法 |
| JDK class-file 验证及 JVM 描述符解析 | 65 / 65 | 使用 `-Xverify:all`，不初始化游戏类 |
| 字节码转换输出对照 | 11 个真实游戏类 | 目录刷新 4 类、位置记录 2 类、连接状态 5 类 |
| 行为对照合计 | 52 项通过 | 44 项转换结果／拒绝行为，8 项两版本 Creator 路径行为 |

转换对照包含首次启用、原始输入禁用、对已转换输入重复启用及撤销。位置转换的重复启用，以及已转换 `IsoGameCharacter` 的撤销，在原版中存在拒绝；恢复版匹配相同异常。**这类对照表示保留原行为，不表示这些输入路径本身已修复。** 首次转换成功，输出与原版逐字节一致。

行为测试没有执行全部物品、车辆、世界与联机会话功能。Java 编译／ABI 对齐不能证明完整运行时行为等价。

可复现入口：

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File .\scripts\test-pienz-recovery.ps1
```

该脚本使用系统 Python、本机 JDK 25、游戏 JAR 和 MSVC 包装器；参数可覆盖本机路径。每次测试创建独立输出目录，避免沿用旧 class 或旧 EXE。

记录：[Java 验证报告](recovery-evidence/java-verification.json)、[测试输出](recovery-evidence/java-tests.txt)、[14 个文件的恢复差异](recovery-evidence/java-recovery.patch)。生成的 JAR 仅供恢复验证，不是游戏可用 DLL 或独立应用。

## 原生恢复进展

1. 从 JDK 25 的 `jni.h` 建立了 **232 个具名 JNI 函数槽位**的类型信息，并校验 `RegisterNatives` 为 `0x6b8`、`UnregisterNatives` 为 `0x6c0`。表中另有 4 个保留槽。
2. 根据 class 描述符与原生注册函数中构造的表，关联了 `nativeAvailable`、`nativeInvoke`、`nativeBegin` 三个回调的准确签名与原始 VA。
3. 对 **17 个关键函数**加入语义命名及部分明确的函数／结构类型，重新导出独立分析文件。包括 DllMain、Run、JNI_OnLoad、JVM 线程附加、JNI scope、本地引用帧、JVMTI 获取、右键回调注册、字体与 SwapBuffers 路径。不是 17 个函数都已恢复为可编译实现。
4. 恢复了 `PienzJniScope` 前 72 字节的布局：VM、JNIEnv、附加所有权／初始化标志、本地引用帧及 JVMTI 缓存。此处的 72 字节是一个对象前缀大小，与下面 PE 静态 TLS 的 72 字节是两个独立事实。
5. [recovered-native/jvm_attachment.cpp](recovered-native/jvm_attachment.cpp) 重建了线程附加所有权这一基础逻辑：已有 JVM 线程不 detach，自行附加的线程退出时 detach，失败／空指针不执行回调，异常路径清理所有权。接口经过适配，VM 发现及其余运行时初始化仍未恢复；它不是原函数完整替代品。

原生基础模块已使用 MSVC `/std:c++17 /MT /W4 /WX` 编译，通过 10 个模拟 JNI 测试。另一个集成测试 EXE 实际创建本机 JDK 25 的 JVM，验证 4 个借用／自行附加线程及异常场景；回调实际执行 bootstrap 类实例化、本地引用帧和中文 UTF-8 字符串操作，结束时销毁 JVM。这些 EXE 不含原始 PienZ DLL 的机器代码，不加载游戏，也不把编译一个基础模块描述为完成整个 DLL。

原生类型复现入口：

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File .\SDK\Pienz\tools\recover_native_types.ps1
```

此命令依赖已有 Ghidra 项目 `artifacts/pienz-ghidra/Pienz61.gpr`；项目路径可通过 `-ProjectDirectory` 覆盖。它以只读方式处理原项目，创建独立导出目录，并检查脚本确实输出了 17 个函数报告，不能只依赖 Ghidra 的进程退出码。

记录：[JNI 类型与回调签名](recovery-evidence/jni-schema.json)、[原生函数映射](recovery-evidence/native-type-recovery.json)、[补充类型的伪代码](recovery-evidence/typed-native/)、[原生基础模块测试](recovery-evidence/native-module-tests.txt)、[真实 JVM 测试](recovery-evidence/native-integration-tests.txt)。这些 `.c` 分析文件仍含未恢复符号／反编译表达式，不能直接构建。

## 加载器问题（历史快照）

原 DLL 的 PE TLS 目录声明 **72 字节静态 TLS 初始数据**，回调 VA 为 `0x26d073b20`；原生代码存在通过 `GS:[0x58]` 与 TLS index 取数据的路径。

当时的 Launcher `ManualMapImage` 调用 TLS callbacks，但没有实现静态 TLS 分配／索引注册。因此在当时的恢复方案中，仅替换内嵌 DLL 不足以证明能安全运行。当前项目没有把原 DLL 替换进 Launcher，而是使用本项目自身的 Trainer DLL 和 SDK 桥接。

## 当时完成前仍需处理（历史快照）

- 恢复并编译其余原生类加载、JNI／JVMTI 生命周期、配置、渲染／字体和功能模块。现有 2,316 个可执行段函数候选中包含库代码，不能把“标注了几个函数”换算成整体恢复百分比。
- 链接出不复用原 DLL 可执行字节的替代 DLL，验证初始化、重复调用、换会话、线程退出及卸载。
- 之后再汉化主要菜单、按钮和提示，验证中文字体和布局。
- 最后接入 Launcher 提示：立即显示，满 3 秒允许点击“继续”，回车同样受控；保留 RainbowPoo 作者链接、署名“某”、免费声明和 Q 群 1074183906。
- 构建独立 Portable 输出，核验内嵌 DLL 字节、依赖与 SHA-256 后才能进入分发验收。

完整状态字段见 [recovery-status.json](recovery-evidence/recovery-status.json)；该 JSON 同样是 2026-10-17 的历史快照，不能用来否定当前 SDK 集成状态。当前项目的构建和实机启动证据以 `docs/FEATURE_AUDIT_42_21.md` 及 `artifacts/beta-compatible/` 中的验证清单为准。
