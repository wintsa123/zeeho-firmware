// 功能：读取 0x9c15003c 的位 1，以 32 位字写入输出指针。
// 名称：FUN_00f258a8
// 地址：0xf258a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f258a8(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f258bc + 0x3c) & 3) >> 1;
  return;
}
