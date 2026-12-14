// 功能：读取 0x9c000208 的位 0，以字节写入输出指针。
// 名称：FUN_00f27150
// 地址：0xf27150
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f27150(byte *param_1)

{
  *param_1 = (byte)_DAT_9c000208 & 1;
  return;
}
