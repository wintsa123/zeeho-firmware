# AE5 WS.2.93 HaruKaze 集成

本目录包含集成所需的运行时源码、构建脚本、图标和上游 AGPL-3.0 许可证。源码固定在 RyanYuFish/HaruKaze 的 `v1.0-clean` 分支提交 `86bbe7f6035da4f8dbc1d8cf109da77356ca0e8d`。运行时 `hk-install` 自报版本为 0.9.0。Android HaruLink 客户端由上游独立维护，不在固件中。

构建入口使用 HaruKaze 官方 `v1.1-AE5-7` 发布包中的 AE5I Launcher 作为参考。集成只迁入工具栏、第六入口、菜单、系统更新页和入口代码槽位，再由现有 WS 构建器重新链接。车辆逻辑取自归档的原厂镜像和 WS.2.91，不复制发布包中的整份 Launcher。

## 构建环境

构建需要仪表 rootfs 自带的 Qt 5.3.2 和 ARM glibc、ARM GCC 12、Debian 11 armhf `libc6-dev` 中的启动文件，以及 Qt 5.3.2 开发头文件。Qt 头文件从 Qt 5.3.2 源码包准备，`zlib.h` 和 `zconf.h` 使用主机开发包中的头文件。构建目录、基线镜像、官方参考包和专用 Ed25519 公钥均由操作者提供。

交叉编译产物须为 ARM EABI5 hard-float，可执行文件使用 `/lib/ld-linux-armhf.so.3`，最高依赖 glibc 2.16。产物为 `libharukaze.so`、`hk-install` 和 `hkd`。`hk-netcheck`、`hk-sysinfo` 与测试 HKP 只供隔离验证，不会进入固件。

## 设备安装

包中只包含 Ed25519 公钥。对应私钥应留在仓库和固件目录之外，导入 HaruLink 后才能认证 HKTP/1 连接。固件内的 `hkd` 只监听 TCP 10088。启动服务从应用分区读取压缩 payload，校验其 SHA-256 后原子安装到 `/media/flash/userdata/harukaze`。同一 payload 不会覆盖已有数据，固件热更新会按摘要替换运行时。

默认不启用充电动画接管。IMU 页面读取仪表现有 GD32 姿态数据。运行时不会加载内核模块或直接探测未确认的硬件接口。

## 验证和限制

`check-ws292.py` 校验 WS.2.92/WS.2.93 的 SW.1.01.15 字段、分区差异、入口二进制、文件布局、运行时 ELF 和报告。`check.py` 保留原有 WS 功能的指令级检查。

本地构建和 QEMU 结果记录在该固件版本的构建报告中。模拟环境不能替代真机按键、屏幕、IMU 标定、HKTP 手机连接、实车运行或刷写验收。官方参考包只用于选取入口相关代码，不应直接作为 WS 固件发布。
