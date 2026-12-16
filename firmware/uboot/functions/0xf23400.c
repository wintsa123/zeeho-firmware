// 功能：读取 0x9c007968 的位 0，以字节写入输出指针。
// 名称：FUN_00f23400
// 地址：0xf23400
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23400(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f23414 + 0x968) & 1;
  return;
}
