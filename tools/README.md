# AE4 Max MY25 原厂 SW.1.00.88 构建

[返回分支首页](../README.md) · [构建入口](build.sh) · [ARM 示例源码](ae4-info.c) · [打包和校验](ae4.py)

在 Debian 12 x86_64 上从仓库根目录运行以下命令。首次运行需要可用的 APT 软件包索引、Python 3.11、pip、curl、CA 证书和网络。使用支持 Linux 权限和符号链接的文件系统，预留约 2 GiB 磁盘空间和 2 GiB 内存。

```sh
git clone --depth 1 --single-branch --branch ae4-25-stock https://github.com/wintsa123/zeeho-firmware.git
cd zeeho-firmware
./tools/build.sh
```

极简 Debian 环境可先用管理员权限执行 `apt-get update` 和 `apt-get install -y git ca-certificates curl python3 python3-pip`，后续用普通用户构建。Windows 可用 WSL2 中的 Debian 12，并把仓库放在 Linux 文件系统内。

首次运行从 Debian 软件源下载 ARM GCC 12、binutils、armhf 头文件与静态库、SquashFS 工具和 QEMU，解压到 `build/toolchain/`。Python 依赖按 [requirements.txt](requirements.txt) 中的版本和 SHA-256 安装在同一目录。脚本不修改系统软件包或全局 Python 环境。

原厂包从[下载站](https://zeeho-firmware.pages.dev/download/GEMINI_PACK_SW.1.00.88.BIN)或 [GitHub Releases](https://github.com/wintsa123/zeeho-firmware/releases/tag/ae4max-my25-sw-1.00.88) 获取。使用前必须匹配 126,167,040 字节和 SHA-256 `ad8bb42eef0f3d919294db52182480c3bff7e2f94e7c324a0c5d0d199c3fc0ae`。已缓存的包校验不符时停止，保留原文件。已有原厂 BIN 时可指定本地路径。

```sh
AE4_STOCK_BIN=/path/to/GEMINI_PACK.BIN ./tools/build.sh
```

## 修改模块

修改 [ae4-info.c](ae4-info.c) 后重新执行 `./tools/build.sh`。它将示例静态编译为 ARMv7-A hard-float 程序，只在 `spsdk.` 的 `/bin/ae4-info` 增加这一个文件，仪表挂载路径为 `/usr/local/bin/ae4-info`。程序默认读取 `/usr/local/sdkinfo.rc`，也接受一个配置文件路径。构建时 QEMU 使用成品中的配置检查 `model=FE41` 和 `software=SW.1.00.88` 两行输出。

示例不自动启动，不改变仪表界面或车辆控制。原厂程序继续使用基线二进制，仓库的反编译伪代码只用于查阅。

| 输出 | 用途 |
| --- | --- |
| `build/ae4-info` | 可单独运行的 ARM 程序 |
| `build/GEMINI_PACK_AE4MAX_MY25_DEMO.BIN` | 包含示例程序的镜像 |
| `build/GEMINI_PACK_AE4MAX_MY25_REPACK.BIN` | 手动修改文件系统后用 repack 生成的镜像 |
| `*.BIN.report.json` | 基线和成品摘要、分区、校验结果、文件改动 |
| `*.BIN.sha256` | 在 build 目录内用 sha256sum 复核成品 |

构建成功会替换同名输出。要保留旧版本，请先另行归档。缓存和产物不进入 Git。

## 独立命令

```sh
./tools/build.sh unpack build/work
build/toolchain/usr/bin/qemu-arm build/ae4-info build/work/spsdk/sdkinfo.rc
./tools/build.sh repack build/work
./tools/build.sh verify build/GEMINI_PACK_AE4MAX_MY25_REPACK.BIN
(cd build && sha256sum -c GEMINI_PACK_AE4MAX_MY25_REPACK.BIN.sha256)
```

- `unpack` 要求目标目录不存在或为空。原始分区、脚本和清单保存在 `partitions/`，另解出 `rootfs/`、`spsdk/`、`spapp/`。
- `repack` 支持修改这三个文件系统内已有普通文件的内容。保留原厂权限、所有者和链接关系，拒绝新增、删除、替换链接或改动原始分区 BIN。只重建有变化的分区，超出原槽位时停止。未修改时输出与原包逐字节一致。
- `verify` 独立检查指定 BIN 的外层、19 个分区、73 个脚本分块、标准 uImage CRC、SquashFS、S-record、PART 和三处软件版本。软件版本必须保持 `SW.1.00.88`。校验失败返回非零退出码。
- `./tools/test.sh` 检查示例构建、原包往返、修改单个文件、损坏包和错误版本。仅在本机运行，不连接仪表或发起 OTA。

## 验证范围与许可

原厂 U-Boot 使用厂商 `0x5A` 封装，打包保留原始字节，校验报告会显示一项警告。内部校验算法未验证。完整性通过不代表厂商签名认证或实车可刷写。此工具仅适用于上述 AE4 Max MY25 原厂基线，不能据此判断其他年款和车型兼容。

[固件处理后端](vendor/ae5i_studio/firmware.py) 沿用 [AE5i Firmware Studio 1.4.11](https://github.com/kiora/AE5i-Firmware-Studio/tree/d71349c3b3b7ed77fd85ea4bdbb78469485c451e) 和 2026-12-12 的本地扩展，增加文件增删白名单与权限审计。此分支按 AE4 Max MY25 的 FE41 标识和 73 个脚本分块适配。后端与本目录新增的构建代码采用 [AGPL-3.0-or-later](vendor/ae5i_studio/COPYING)。固件和反编译资料的权利归原权利人。
