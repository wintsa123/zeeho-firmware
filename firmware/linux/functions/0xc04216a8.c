// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：__tasklet_schedule
// 地址：0xc04216a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04216ee) */
/* WARNING: Removing unreachable block (ram,0xc04216f4) */

void __tasklet_schedule(undefined4 *param_1)

{
  disableIRQinterrupts();
  *param_1 = 0;
  *DAT_c0807830 = param_1;
  DAT_c0807830 = param_1;
  __raise_softirq_irqoff(6);
  return;
}
