// 功能：读取 0x9c15001c 的位 16–24，以 32 位字写入输出指针。
// 名称：FUN_00f25408
// 地址：0xf25408
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25408(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f2541c + 0x1c) & 0x1ffffff) >> 0x10;
  return;
}
