// 功能：返回表达式 (_DAT_00f999e0 & 0x50000) == 0 的值。
// 名称：FUN_00f5193c
// 地址：0xf5193c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f5193c(void)

{
  return (_DAT_00f999e0 & 0x50000) == 0;
}
