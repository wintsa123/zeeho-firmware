// 功能：读取 0x9c150038 的位 27，以 32 位字写入输出指针。
// 名称：FUN_00f25848
// 地址：0xf25848
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25848(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f2585c + 0x38) & 0xfffffff) >> 0x1b;
  return;
}
