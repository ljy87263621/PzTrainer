# PienZ v6.1 静态还原材料

此目录来自用户提供的 `PienZ v6.1_[unknowncheats.me]_.zip` 中的 `PienZ.dll`，用于与 PzTrainer 对照研究。没有加载、注入或执行该 DLL，也没有修改本项目功能。

**这是反编译代码和证据集合，不是找回的原作者工程，不保证可以直接编译成等价 DLL。** C/C++ 的原始标识符、类型、模板、文件划分、注释和构建参数不能从这份无配套 PDB 的 DLL 中完整恢复。Java 保留的信息更多，仍然存在反编译器的变量类型和控制流推断问题。

| 路径 | 内容 |
| --- | --- |
| [原始 DLL](../../Ref/PienZ.dll) | ZIP 内原字节，SHA-256 见 `evidence/pe.json` |
| [功能及实现对比报告](../../docs/PIENZ_V6_1_COMPARISON.md) | 对比当前 `beta` 源基线 |
| [代码导航](INDEX.md) | 21 个 Java 模块、65 个类及原生分卷索引 |
| [关键方法定位](IMPLEMENTATION_MAP.md) | 23 个关键类的方法与行号 |
| [原生功能定位](NATIVE_MAP.md) | 入口与按诊断字符串关联的函数位置 |
| `java-vineflower/` | Vineflower 1.12.0 输出，建议优先阅读 |
| `java/` | CFR 0.152 独立输出，保留工具警告 |
| `native/part_*.c` | Ghidra 的原生 C 伪代码，按地址分卷，**不是可直接构建的 C++ 工程** |
| `native/failed.asm` | 无法生成伪代码的已识别函数的反汇编，可能为空 |
| `bytecode/` | 从 DLL 精确切出的 65 个 `.class` |
| `lua/` | 内嵌 Lua 片段；`java_*` 来自 class 常量池，`offset_*` 是原始可打印字节段 |
| `evidence/embedded-classes.jar` | 仅将提取的 class 重新装入 JAR，便于反编译和 javap 查看；不是原 DLL 附带的原始 JAR |
| `evidence/classes.json` | 每个类在 DLL 的文件偏移、长度、SHA-256、方法/字段与 UTF-8 常量 |
| `evidence/java-bytecode.txt` | JDK 25 javap 对全部提取类的反汇编，处理反编译分歧时优先核对此证据 |
| `evidence/pe.json` / `strings.json` | PE 结构、导入/导出、字符串及其文件偏移/RVA/VA |
| `evidence/functions.tsv` / `calls.tsv` / `string-xrefs.tsv` | 原生函数、直接调用引用、已识别字符串引用 |
| `evidence/verification.json` / `manifest.sha256` | 完整性检查结果与文件哈希清单 |
| `tools/` | 提取器、Ghidra 导出脚本、复现入口及校验脚本 |

## 复现

使用系统 Python，依赖已安装的 `pefile`；Java 采用本机 JDK 25。工具为 Ghidra 12.1.2、[CFR 0.152](https://www.benf.org/other/cfr/)、[Vineflower 1.12.0](https://github.com/Vineflower/vineflower/releases/tag/1.12.0)。具体路径可通过参数覆盖。

```powershell
Set-Location 'D:\Documents\PzTrainer'
.\SDK\Pienz\tools\recover.ps1
```

复现会覆盖本目录内的生成结果；手工注释应另存。Ghidra 工程保存到本项目被忽略的 `artifacts/` 目录，源码和证据保留在此处。运行只涉及静态解析和反编译，不会调用 DLL 的入口。

## 使用边界

- `classes.json` 中的 `offset` 是 DLL **文件偏移**；Ghidra 函数和交叉引用用原始映像基址下的 **VA**，不要直接混用。基址为 `0x26ce80000`，RVA = VA − 基址。
- 字符串存在只能证明该字节内容存在；配套 Java 方法或原生交叉引用能提供更强证据，仍不代表游戏中或服务器端实际生效。
- 两份 Java 输出的差异保留在原处，不通过手工“修正”伪造原始源码。CFR 的失败与警告见 `java/summary.txt`，Vineflower 的运行日志见 `evidence/vineflower.log`。
- `SDK` 只是用户指定的参考目录名；本目录没有接入项目 include、链接或打包路径。
