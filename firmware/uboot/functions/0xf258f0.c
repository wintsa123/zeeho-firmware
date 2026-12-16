// 功能：将输入低 2 位写入 0x9c15003c 的位 4–5，保留同字其余位。
// 名称：FUN_00f258f0
// 地址：0xf258f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f258f0(uint param_1)

{
  *(uint *)(DAT_00f25904 + 0x3c) = *(uint *)(DAT_00f25904 + 0x3c) & 0xffffffcf | (param_1 & 3) << 4;
  return;
}
