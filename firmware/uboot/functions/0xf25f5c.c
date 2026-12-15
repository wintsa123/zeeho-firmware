// 功能：将输入低 3 位写入 0x9c150098 的位 4–6，保留同字其余位。
// 名称：FUN_00f25f5c
// 地址：0xf25f5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25f5c(uint param_1)

{
  *(uint *)(DAT_00f25f70 + 0x98) = *(uint *)(DAT_00f25f70 + 0x98) & 0xffffff8f | (param_1 & 7) << 4;
  return;
}
