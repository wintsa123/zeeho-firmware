// 功能：将输入低 3 位写入 0x9c150098 的位 8–10，保留同字其余位。
// 名称：FUN_00f25f8c
// 地址：0xf25f8c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25f8c(uint param_1)

{
  *(uint *)(DAT_00f25fa0 + 0x98) = *(uint *)(DAT_00f25fa0 + 0x98) & 0xfffff8ff | (param_1 & 7) << 8;
  return;
}
