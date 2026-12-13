// 功能：功能未能确认；可见对 __genl_register_family、printk 的调用。
// 名称：taskstats_init
// 地址：0xc07e4af0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int taskstats_init(void)

{
  int iVar1;

  DAT_c08186c8 = 2;
  DAT_c08186c0 = &DAT_c06d0ed8;
  DAT_c08186dc = 0;
  DAT_c08186c4 = 0;
  DAT_c08186cc = 0;
  iVar1 = __genl_register_family();
  if (iVar1 == 0) {
    _DAT_c08422e8 = 1;
    printk(&DAT_c0751b38);
  }
  return iVar1;
}
