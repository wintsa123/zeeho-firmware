// 功能：读取 0x9c15003c 的位 24，以 32 位字写入输出指针。
// 名称：FUN_00f25968
// 地址：0xf25968
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25968(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f2597c + 0x3c) & 0x1ffffff) >> 0x18;
  return;
}
