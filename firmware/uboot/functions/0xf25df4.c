// 功能：读取 0x9c150090 的位 20–21，以 32 位字写入输出指针。
// 名称：FUN_00f25df4
// 地址：0xf25df4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25df4(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25e08 + 0x90) & 0x3fffff) >> 0x14;
  return;
}
