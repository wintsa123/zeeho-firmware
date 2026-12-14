// 功能：读取 0x9c150020 的位 16–24，以 32 位字写入输出指针。
// 名称：FUN_00f2549c
// 地址：0xf2549c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2549c(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f254b0 + 0x20) & 0x1ffffff) >> 0x10;
  return;
}
