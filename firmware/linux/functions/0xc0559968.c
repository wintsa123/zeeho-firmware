// 功能：将调用转交给 vt_reset_unicode。
// 名称：sysrq_handle_unraw
// 地址：0xc0559968
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sysrq_handle_unraw(void)

{
  vt_reset_unicode(_DAT_c084861c);
  return;
}
