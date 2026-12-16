// 功能：返回表达式 (_DAT_20005584 & 0xfff) >> 4 != 0x5a 的值。
// 名称：FUN_08021f00
// 地址：0x8021f00
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08021f00(void)

{
  return (_DAT_20005584 & 0xfff) >> 4 != 0x5a;
}
