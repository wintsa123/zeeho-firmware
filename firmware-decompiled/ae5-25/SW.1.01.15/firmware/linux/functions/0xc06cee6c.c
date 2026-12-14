// 功能：默认空闲调用(default_idle_call)：若当前任务 TIF_NEED_RESCHED 置位(thread_info flags 测试)则仅 enableIRQinterrupts 后返回，不进入空闲；否则调用 arch_cpu_idle() 让 CPU 进入 WFI 低功耗状态。
// 名称：default_idle_call
// 地址：0xc06cee6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void default_idle_call(void)

{
  undefined1 uStack00000000;

  if (*(int *)((uint)&uStack00000000 & 0xffffe01f) << 0x1e < 0) {
    enableIRQinterrupts();
    return;
  }
  arch_cpu_idle();
  return;
}
