// 功能：读取 0x9c000210 的位 8–11，以字节写入输出指针。
// 名称：FUN_00f271e0
// 地址：0xf271e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f271e0(byte *param_1)

{
  *param_1 = (byte)((uint)_DAT_9c000210 >> 8) & 0xf;
  return;
}
