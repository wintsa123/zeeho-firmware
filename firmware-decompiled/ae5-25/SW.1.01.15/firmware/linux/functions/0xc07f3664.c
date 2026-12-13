// 功能：功能未能确认；可见对 sp_bootup_prot_remove_sysfs、misc_deregister 的调用。
// 名称：FUN_c07f3664
// 地址：0xc07f3664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_c07f3664(void)

{
  sp_bootup_prot_remove_sysfs(*(undefined4 *)(_DAT_c08362c8 + 0x18));
  misc_deregister(_DAT_c08362c8);
  chunkmem_unmap();
  kfree(_DAT_c08362c4);
  _DAT_c08362c4 = 0;
  kfree(_DAT_c08362c8);
  _DAT_c08362c8 = 0;
  return;
}
