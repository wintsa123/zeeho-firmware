// 功能：将输入低 4 位写入 0x9c008004 的位 8–11，保留同字其余位。
// 名称：FUN_00f245f0
// 地址：0xf245f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f245f0(uint param_1)

{
  *(uint *)(DAT_00f24608 + 0x1004) =
       *(uint *)(DAT_00f24608 + 0x1004) & 0xfffff0ff | (param_1 & 0xf) << 8;
  return;
}
