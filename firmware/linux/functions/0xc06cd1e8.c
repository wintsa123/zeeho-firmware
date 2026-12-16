// 功能：中断返回路径上的抢占调度入口(preempt_schedule_irq)：反编译仅保留不可达块提示并直接调用 software_udf(2,...) 触发陷阱，原中断上下文调度循环已被优化掉，主要用于在 IRQ 退出时调度被抢占的任务。
// 名称：preempt_schedule_irq
// 地址：0xc06cd1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06cd208) */
/* WARNING: Removing unreachable block (ram,0xc06cd214) */
/* WARNING: Removing unreachable block (ram,0xc06cd228) */

void preempt_schedule_irq(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc06cd250);
  (*pcVar1)();
}
