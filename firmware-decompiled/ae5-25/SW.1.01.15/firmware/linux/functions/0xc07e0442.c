// 功能：功能未能确认；可见对 enableDataAbortInterrupts 的调用。
// 名称：early_abt_enable
// 地址：0xc07e0442
// 组件：Linux
// 反编译器：Ghidra 12.2

void early_abt_enable(void)

{
  enableDataAbortInterrupts();
  DAT_c0805214 = 0xc04129b9;
  return;
}
