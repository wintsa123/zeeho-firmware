// 功能：读取 0x9c150078 的位 8–9，以 32 位字写入输出指针。
// 名称：FUN_00f25cd4
// 地址：0xf25cd4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25cd4(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25ce8 + 0x78) & 0x3ff) >> 8;
  return;
}
