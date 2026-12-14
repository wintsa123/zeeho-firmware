// 功能：将输入低 1 位写入 0x9c150034 的位 8，保留同字其余位。
// 名称：FUN_00f25650
// 地址：0xf25650
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25650(uint param_1)

{
  *(uint *)(DAT_00f25664 + 0x34) = *(uint *)(DAT_00f25664 + 0x34) & 0xfffffeff | (param_1 & 1) << 8;
  return;
}
