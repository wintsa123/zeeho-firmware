// 功能：读取 0x9c150014 的位 16–23，以 32 位字写入输出指针。
// 名称：FUN_00f25340
// 地址：0xf25340
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25340(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25354 + 0x14) & 0xffffff) >> 0x10;
  return;
}
