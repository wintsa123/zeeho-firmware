// 功能：读取 0x9c0079b4 的位 0，以字节写入输出指针。
// 名称：FUN_00f23498
// 地址：0xf23498
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23498(byte *param_1)

{
  *param_1 = (byte)*(undefined4 *)(DAT_00f234ac + 0x9b4) & 1;
  return;
}
