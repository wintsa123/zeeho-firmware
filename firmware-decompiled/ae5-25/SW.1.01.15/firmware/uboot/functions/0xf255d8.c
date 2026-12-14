// 功能：读取 0x9c150030 的位 12–13，以 32 位字写入输出指针。
// 名称：FUN_00f255d8
// 地址：0xf255d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f255d8(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f255ec + 0x30) & 0x3fff) >> 0xc;
  return;
}
