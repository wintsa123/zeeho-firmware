// 功能：读取 0x9c007900 的位 8，以字节写入输出指针。
// 名称：FUN_00f22ccc
// 地址：0xf22ccc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22ccc(byte *param_1)

{
  *param_1 = (byte)((uint)*(undefined4 *)(DAT_00f22ce0 + 0x900) >> 8) & 1;
  return;
}
