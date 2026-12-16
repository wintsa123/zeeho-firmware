// 功能：在关中断上下文中调度 NAPI：将 napi 挂入当前 CPU 的 softnet poll_list 并调用 __raise_softirq_irqoff 挂起 NET_RX 软中断。
// 名称：__napi_schedule_irqoff
// 地址：0xc0624bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __napi_schedule_irqoff(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_c08345c4;
  DAT_c08345c4 = param_1;
  *param_1 = &DAT_c08345c0;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  __raise_softirq_irqoff(3);
  return;
}
