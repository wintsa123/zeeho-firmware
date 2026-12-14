// 功能：将输入低 1 位写入 0x9c150094 的位 1，保留同字其余位。
// 名称：FUN_00f25e6c
// 地址：0xf25e6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25e6c(uint param_1)

{
  *(uint *)(DAT_00f25e80 + 0x94) = *(uint *)(DAT_00f25e80 + 0x94) & 0xfffffffd | (param_1 & 1) << 1;
  return;
}
