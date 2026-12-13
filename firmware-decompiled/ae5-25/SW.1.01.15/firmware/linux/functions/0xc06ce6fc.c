// 功能：功能未能确认；可见对 _cond_resched 的调用。
// 名称：console_conditional_schedule
// 地址：0xc06ce6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_conditional_schedule(void)

{
  if (_DAT_c08397dc == 0) {
    return;
  }
  _cond_resched();
  return;
}
