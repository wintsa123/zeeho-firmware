// 功能：CPU 下线时关闭定时器：禁用当前 CPU 的 per-cpu 定时器中断，并在 CPU0 上禁用辅助中断，然后调用 timer 的 dying 回调。
// 名称：arch_timer_dying_cpu
// 地址：0xc0604a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 arch_timer_dying_cpu(void)

{
  int iVar1;

  iVar1 = _DAT_c084b058;
  disable_percpu_irq(*(undefined4 *)(&DAT_c084b05c + DAT_c082cde8 * 4));
  if ((DAT_c082cde8 == 0) && (_DAT_c084b060 != 0)) {
    disable_percpu_irq();
  }
  (**(code **)(iVar1 + 0x48))(iVar1);
  return 0;
}
