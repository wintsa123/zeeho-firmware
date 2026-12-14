// 功能：读取 0x9c00800c 的位 8–11，以字节写入输出指针。
// 名称：FUN_00f2475c
// 地址：0xf2475c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2475c(byte *param_1)

{
  *param_1 = (byte)((uint)*(undefined4 *)(DAT_00f24774 + 0x100c) >> 8) & 0xf;
  return;
}
