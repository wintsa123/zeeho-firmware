// 功能：功能未能确认；可见对 misc_deregister、kfree 的调用。
// 名称：_einittext
// 地址：0xc07f3648
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _einittext(void)

{
  misc_deregister(_DAT_c08362bc);
  kfree(_DAT_c08362bc);
  _DAT_c08362bc = 0;
  return;
}
