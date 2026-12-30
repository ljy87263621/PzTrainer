# Project Zomboid 42.22.2 历史快照

Steam build `26486631`，游戏修订号 `3d39148846`，共 23,565 个类。
两份文件均与迁移前提交 `03d0283af66ff4d9fe09464abf894d79482fef9b` 中对应的 Git blob 逐字节一致。
下表按原始文件内容计算 SHA-256，包含换行符。请保留原始字节。

| 原始路径 | SHA-256 |
| --- | --- |
| `SDK/game-api-manifest.json` | `a89129ac66a720f8826ddf8492d21027d282aa67948705bebc2f32bfbcf0f634` |
| `SDK/sdk-baseline.json` | `547f08eebd8b89381f29e4f6aa736a51c79d84c90a676e97014c7a25feb556c2` |

在仓库根目录用系统 Python 离线验证当前快照和本目录的两个文件。

```powershell
python SDK/tools/verify_sdk_archive.py --history
```

省略 `--history` 时只检查当前快照，无需历史目录。脚本按 Steam build 和快照摘要识别版本，核对清单与基线的游戏字段，并从类列表重新计数。JAR 摘要仅比较两份记录，无需读取游戏或调用 Git。
