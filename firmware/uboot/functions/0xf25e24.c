// 功能：读取 0x9c150090 的位 22–23，以 32 位字写入输出指针。
// 名称：FUN_00f25e24
// 地址：0xf25e24
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25e24(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25e38 + 0x90) & 0xffffff) >> 0x16;
  return;
}
