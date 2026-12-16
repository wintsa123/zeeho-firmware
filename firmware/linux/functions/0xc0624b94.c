// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：__napi_schedule
// 地址：0xc0624b94
// 组件：Linux
// 反编译器：Ghidra 12.2

void __napi_schedule(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_c08345c4;
  disableIRQinterrupts();
  DAT_c08345c4 = param_1;
  *param_1 = &DAT_c08345c0;
  param_1[1] = puVar1;
  *puVar1 = param_1;
  __raise_softirq_irqoff(3);
  return;
}
