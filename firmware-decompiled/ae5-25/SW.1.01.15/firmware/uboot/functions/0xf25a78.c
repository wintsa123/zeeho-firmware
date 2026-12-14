// 功能：读取 0x9c150044 的位 20，以 32 位字写入输出指针。
// 名称：FUN_00f25a78
// 地址：0xf25a78
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25a78(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25a8c + 0x44) & 0x1fffff) >> 0x14;
  return;
}
