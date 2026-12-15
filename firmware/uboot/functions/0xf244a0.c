// 功能：将输入低 4 位写入 0x9c008000 的位 0–3，保留同字其余位。
// 名称：FUN_00f244a0
// 地址：0xf244a0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f244a0(uint param_1)

{
  *(uint *)(DAT_00f244b8 + 0x1000) = *(uint *)(DAT_00f244b8 + 0x1000) & 0xfffffff0 | param_1 & 0xf;
  return;
}
