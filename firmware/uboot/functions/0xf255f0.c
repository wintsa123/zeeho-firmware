// 功能：将输入低 1 位写入 0x9c150034 的位 0，保留同字其余位。
// 名称：FUN_00f255f0
// 地址：0xf255f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f255f0(uint param_1)

{
  *(uint *)(DAT_00f25604 + 0x34) = *(uint *)(DAT_00f25604 + 0x34) & 0xfffffffe | param_1 & 1;
  return;
}
