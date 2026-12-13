// 功能：功能未能确认；可见对 software_udf、irq_set_chained_handler_and_data 的调用。
// 名称：gic_cascade_irq
// 地址：0xc07e9dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_cascade_irq(int param_1,undefined4 param_2)

{
  code *pcVar1;

  if (param_1 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e9dc2);
    (*pcVar1)();
  }
  irq_set_chained_handler_and_data(param_2,0xc0545305,&DAT_c0800aac);
  return;
}
