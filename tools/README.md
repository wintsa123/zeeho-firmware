# AE3 Pro T507 原厂 SW.1.03.91 构建

[返回分支首页](../README.md) · [构建入口](build.sh) · [示例源码](ae3-info.c) · [打包和校验](ae3.py) · [回归测试](test.sh)

在 Debian 12 x86_64 上操作。首次运行需要可用的 APT 索引、Python 3.11、pip、curl、CA 证书和网络。使用支持 Linux 权限和符号链接的文件系统，预留 2 GiB 构建空间和 2 GiB 内存。极简环境可先用管理员权限执行 `apt-get update` 和 `apt-get install -y git ca-certificates curl python3 python3-pip`。

```sh
git clone --depth 1 --single-branch --branch ae3pro-stock https://github.com/wintsa123/zeeho-firmware.git
cd zeeho-firmware
./tools/build.sh
```

脚本从 Debian 下载 AArch64 GCC 12、binutils、arm64 头文件、QEMU 和 SquashFS 工具，解压到 `build/toolchain/`。[Python 依赖](requirements.txt) 固定版本和 SHA-256，安装在同一目录。后续构建可使用缓存。

默认从[下载站](https://zeeho-firmware.pages.dev/download/AE3_SW.1.03.91_DASH.zip)或 [GitHub Releases](https://github.com/wintsa123/zeeho-firmware/releases/tag/ae3-sw-1.03.91) 获取 AE3 Pro 原厂模块整理的 DASH.zip。仅接受 106,783,094 字节、SHA-256 为 `3c05ecea53cd522cb61bb9c02751e46d6a39fecf378059fe02388ad68a3313df` 的基线。已有同一份文件时可运行 `AE3_STOCK_ZIP=/path/to/DASH.zip ./tools/build.sh`。

## 编译与打包

[ae3-info.c](ae3-info.c) 读取 `/app/etc/build_fingerprint.txt` 中的整包版本 `MMI_VCDM_VERSION` 和应用版本 `MMI_APP_VERSION`。编译时链接原厂 rootfs 中的 glibc 2.25，使用 QEMU 验证 `software=SW.1.03.91` 和 `app=SW.1.00.10`。示例仅新增 `/app/bin/ae3-info`，不自动启动。反编译伪代码供静态查阅。

| 产物 | 用途 |
| --- | --- |
| `build/ae3-info` | AArch64 只读示例 |
| `build/AE3PRO_DEMO_DASH.zip` | 加入示例后的离线测试包 |
| `build/AE3PRO_REPACK_DASH.zip` | 手动修改解包目录后生成的包 |
| `*.zip.report.json` 和 `*.zip.sha256` | 基线、变更文件、成品摘要和校验结果 |

成功构建会更新同名文件。需要保留的产物请先另存。修改示例源码后可重新运行 `./tools/build.sh`。

## 独立命令

```sh
./tools/build.sh unpack build/work
build/toolchain/usr/bin/qemu-aarch64 -L build/work/rootfs build/ae3-info build/work/app/etc/build_fingerprint.txt
./tools/build.sh repack build/work
./tools/build.sh verify build/AE3PRO_REPACK_DASH.zip
(cd build && sha256sum -c AE3PRO_REPACK_DASH.zip.sha256)
```

- `unpack` 导出 ZIP 和 SWU 原始成员到 `partitions/`，并解开 `app/`、`rootfs/`、`ui-resource/`。目标目录须为空。
- `repack` 支持修改这三个文件系统中已有普通文件的内容。保留权限、所有者、链接、分区长度及其余模块。仅重建有变动的分区，超出原槽位时停止。未修改时输出与基线逐字节一致。
- `verify` 检查 ZIP 成员及 CRC、五个模块的名称、版本、大小、CRC32 和 MD5、SWU 内部 CPIO 校验和、`cpio_item_md5`、三个 SquashFS 和应用内整包版本。
- `./tools/test.sh` 验证 QEMU、原包往返、单文件修改、损坏包与版本不符的拒绝行为。

此工具不连接仪表或执行 OTA。离线通过不代表厂商签名认证或可安全刷写，Next 面板对这类 T507 包仅做本地校验。

[文件系统处理代码](vendor/filesystem.py) 取自 [AE5i Firmware Studio 1.4.11](https://github.com/kiora/AE5i-Firmware-Studio/tree/d71349c3b3b7ed77fd85ea4bdbb78469485c451e) 及本地权限审计扩展，仅保留适用的读写、摘要和文件系统检查方法。构建工具采用 [AGPL-3.0-or-later](COPYING)。固件及反编译资料的权利归原权利人。
