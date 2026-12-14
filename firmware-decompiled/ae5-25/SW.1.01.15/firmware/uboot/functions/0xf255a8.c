// 功能：读取 0x9c150030 的位 4–5，以 32 位字写入输出指针。
// 名称：FUN_00f255a8
// 地址：0xf255a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f255a8(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f255bc + 0x30) & 0x3f) >> 4;
  return;
}
