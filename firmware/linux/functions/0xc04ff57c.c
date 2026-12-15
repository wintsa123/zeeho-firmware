// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：key_schedule_gc_links
// 地址：0xc04ff57c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void key_schedule_gc_links(void)

{
  disableIRQinterrupts();
  _DAT_c0845da4 = _DAT_c0845da4 | 1;
  queue_work_on(1,0,&DAT_c081a7e8);
  return;
}
