// 功能：功能未能确认；可见对 software_udf 的调用。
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
