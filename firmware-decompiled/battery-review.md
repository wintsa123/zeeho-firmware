# 动力电池电量的发送、接收和显示

[返回总览](README.md) · [GD32](ae5-25/SW.1.01.15/firmware/gd32/README.md) · [MCU 通信](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/README.md) · [车辆信号](ae5-25/SW.1.01.15/elf/a61f742ae43a2b13__libvehiclesignalmodule.so/README.md) · [仪表](ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/README.md)

## 静态证据

1. [GD32 采样与无效处理](ae5-25/SW.1.01.15/firmware/gd32/functions/0x8041988.c) 的三处 BL 都给 r0、r1、r2 传同一值。无效路径从 `0x80419fe` 开始把三者置为 `0xff`。[提交函数](ae5-25/SW.1.01.15/firmware/gd32/functions/0x802b2c8.c) 检查同步状态，比较 `0x2000699c` 起的三字节，变化时提交 [0x2d 对应的 POWER_BATTERY](ae5-25/SW.1.01.15/firmware/gd32/functions/0x8028394.c)。
2. [MCU 接收](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x4796c.c) 只处理长度为 16 的载荷。`0x47a24`、`0x47a3c`、`0x47a58` 取前三字节，[比较函数](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x470e8.c) 只在值变化且成员指针可用时发通知。[总电量信号](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x61450.c) 的局部元方法编号是 `0x70`。
3. [仪表连接](ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xfb020.c) 在 `0xfbba4` 调用 QObject::connect。r2 所指 `0x19566b` 是总电量信号，栈顶 `0x19569e` 是接收槽名。[接收槽](ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x1056f8.c) 从主题虚表 `+0x1b4` 取方法。目标可为 [主题 01](ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0xcb554.c)、[主题 04 或升级页](ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x16e4c4.c)、[密码页空实现](ae5-25/SW.1.01.15/elf/7863a53e7c30405d__libdashclustoractivity.so/functions/0x17d78a.c)。

## 两端属性与传输边界

GD32 [信号表](ae5-25/SW.1.01.15/firmware/gd32/callbacks.md) 的 `0x8053870` 记录把 `0x2d` 映射到属性 `0x21709600`。[取数回调](ae5-25/SW.1.01.15/firmware/gd32/functions/0x802894c.c) 输出 `0x2000699c` 和 16 字节长度。[队列组装](ae5-25/SW.1.01.15/firmware/gd32/functions/0x8028650.c) 写入 10 字节头，载荷按原顺序复制。单条记录共 26 字节，长度字段为 24，属性按小端写入。外层 [发送回调](ae5-25/SW.1.01.15/firmware/gd32/functions/0x802aeec.c) 把总长度通过 r0 传回[取数分派](ae5-25/SW.1.01.15/firmware/gd32/functions/0x802a404.c)。

MCU [属性分派](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x5e138.c) 的 `0x5e1a0` 相对跳转表以 `0x21709600` 为第 0 项。`0x5e3b4` 复制向量，`0x5e3c2` 调用 [动力电池入口](ae5-25/SW.1.01.15/elf/ea7e5f26677355a8__libmcucommodule.so/functions/0x2d7a0.c)。两端的属性编号、数据长度和字段顺序一致。中间传输、实际接收时序及丢帧情况尚未实测。

车辆信号模块的 [updateInfo](ae5-25/SW.1.01.15/elf/a61f742ae43a2b13__libvehiclesignalmodule.so/functions/0x303d2.c) 自行递减电量并切换速度。[connectSlots](ae5-25/SW.1.01.15/elf/a61f742ae43a2b13__libvehiclesignalmodule.so/functions/0x2fad8.c) 将实现对象的同名信号接到 [updateElectricPercent](ae5-25/SW.1.01.15/elf/a61f742ae43a2b13__libvehiclesignalmodule.so/functions/0x3fc9c.c)。尚未证实该路径在实车启用，也未证实它介于 MCU 和仪表之间。可在本目录运行 `rg -n 'updateElectricPercent|LELECTRICITY_ALL|slots_battery_all' -g '*.c'` 复查。
