// 功能：读取 0x9c150098 的位 8–10，以 32 位字写入输出指针。
// 名称：FUN_00f25fa4
// 地址：0xf25fa4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25fa4(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25fb8 + 0x98) & 0x7ff) >> 8;
  return;
}
