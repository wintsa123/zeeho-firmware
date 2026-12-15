// 功能：读取 0x9c150090 的位 8–10，以 32 位字写入输出指针。
// 名称：FUN_00f25d64
// 地址：0xf25d64
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f25d64(uint *param_1)

{
  *param_1 = (*(uint *)(DAT_00f25d78 + 0x90) & 0x7ff) >> 8;
  return;
}
