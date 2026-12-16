// 功能：允许 IRQ 后轮询线程标志位 1 与 0xc0800870，出现调度请求或轮询开关清零时返回 1。
// 名称：cpu_idle_poll
// 地址：0xc06cee38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpu_idle_poll(void)

{
  undefined1 uStack00000000;

  enableIRQinterrupts();
  if (-1 < *(int *)((uint)&uStack00000000 & 0xffffe000) << 0x1e) {
    do {
      if (DAT_c0800870 == 0) {
        return 1;
      }
    } while (-1 < *(int *)((uint)&uStack00000000 & 0xffffe000) << 0x1e);
  }
  return 1;
}
