// 功能：返回表达式 (_DAT_40044094 & 0x14) != 0 的值。
// 名称：FUN_001016a8
// 地址：0x1016a8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001016a8(void)

{
  return (_DAT_40044094 & 0x14) != 0;
}
