// 功能：控制台条件调度(console_conditional_schedule)：仅当全局标志 _DAT_c08397dc(console_may_schedule)非0时调用 _cond_resched 触发条件抢占点，否则直接返回；用于在长控制台输出中允许抢占。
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
