// 功能：返回表达式 (_DAT_40044094 & 3) >> 1 的值。
// 名称：FUN_00101534
// 地址：0x101534
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00101534(void)

{
  return (_DAT_40044094 & 3) >> 1;
}
