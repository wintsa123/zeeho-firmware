// 功能：读取 0x9c150098 的位 0，以 32 位字写入输出指针。
// 名称：FUN_00f25ee4
// 地址：0xf25ee4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25ee4(uint *param_1)

{
  *param_1 = *(uint *)(DAT_00f25ef8 + 0x98) & 1;
  return;
}
