// 功能：读取 0x9c007a80 的位 0，以字节写入输出指针。
// 名称：FUN_00f23d04
// 地址：0xf23d04
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23d04(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f23d18 + 0xa80) & 1;
  return;
}
