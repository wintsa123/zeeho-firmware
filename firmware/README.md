# 主固件

[上级目录](../README.md)

正文 29,872 · 截断正文 84 · 无正文 0 · 外部符号 0

AE4 Max MY25 · SW.1.00.65 · ARM:LE:32:Cortex、ARM:LE:32:v7、NDS32:LE:32:default

原厂包 SHA-256 `bf76e8c3afed43f5f997e8e62dd748c1b3c95803869724b5c791d53d489caaa6`

| 组件 | 职责或入口线索 | 正文 | 截断正文 | 无正文 | 外部符号 |
| --- | --- | ---: | ---: | ---: | ---: |
| [`ecos`](ecos.c) | eCos 实时系统 · [reset_target](ecos.c#L35) | 8,034 | 47 | 0 | 0 |
| [`flash-driver`](flash-driver.c) | 闪存驱动 · [推断入口](flash-driver.c#L1) | 11 | 0 | 0 | 0 |
| [`gd32`](gd32.c) | 仪表 MCU · [复位入口](gd32.c#L1056) | 1,335 | 0 | 0 | 0 |
| [`linux`](linux.c) | Linux 内核 · [start_kernel](linux.c#L794764) | 19,254 | 36 | 0 | 0 |
| [`uboot`](uboot.c) | U-Boot 引导与初始化 · [firmware_entry](uboot.c#L1) | 1,238 | 1 | 0 | 0 |
