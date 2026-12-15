// 功能：读取 0x9c007a80 的位 1，以字节写入输出指针。
// 名称：FUN_00f23d3c
// 地址：0xf23d3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23d3c(undefined1 *param_1)

{
  *param_1 = (char)((*(uint *)(DAT_00f23d50 + 0xa80) & 3) >> 1);
  return;
}
