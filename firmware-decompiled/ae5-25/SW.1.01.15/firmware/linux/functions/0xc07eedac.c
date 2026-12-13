// 功能：功能未能确认；可见对 xt_register_target、xt_register_match 的调用。
// 名称：mark_mt_init
// 地址：0xc07eedac
// 组件：Linux
// 反编译器：Ghidra 12.2

int mark_mt_init(void)

{
  int iVar1;

  iVar1 = xt_register_target(&DAT_c0801c30);
  if (-1 < iVar1) {
    iVar1 = xt_register_match(&DAT_c0801be8);
    if (iVar1 < 0) {
      xt_unregister_target(&DAT_c0801c30);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
