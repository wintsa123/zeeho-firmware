// 功能：功能未能确认。
// 名称：FUN_00f22e6c
// 地址：0xf22e6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22e6c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  _DAT_9c00791c = _DAT_9c00791c & 0xffffe000 | param_1 & 0x1fff;
  _DAT_9c007920 = _DAT_9c007920 & 0xfffff000 | param_2 & 0xfff;
  _DAT_9c007924 = _DAT_9c007924 & 0xffffe000 | param_3 & 0x1fff;
  _DAT_9c007928 = _DAT_9c007928 & 0xfffff000 | param_4 & 0xfff;
  return;
}
