// 功能：将输入低 1 位写入 0x9c007968 的位 0，保留同字其余位。
// 名称：FUN_00f233e8
// 地址：0xf233e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f233e8(uint param_1)

{
  *(uint *)(DAT_00f233fc + 0x968) = *(uint *)(DAT_00f233fc + 0x968) & 0xfffffffe | param_1 & 1;
  return;
}
