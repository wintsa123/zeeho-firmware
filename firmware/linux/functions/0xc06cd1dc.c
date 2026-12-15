// 功能：将调用转交给 schedule，不传入参数。
// 名称：schedule_preempt_disabled
// 地址：0xc06cd1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_preempt_disabled(void)

{
  schedule();
  return;
}
