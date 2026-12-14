// 功能：读取 0x9c150098 的位 1，以 32 位字写入输出指针。
// 名称：FUN_00f25f14
// 地址：0xf25f14
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25f14(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25f28 + 0x98) & 3) >> 1;
  return;
}
