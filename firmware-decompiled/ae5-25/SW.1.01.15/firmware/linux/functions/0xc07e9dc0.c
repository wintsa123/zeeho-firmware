// 功能：安装 GIC 级联中断处理：参数校验不为 0 时触发软件异常，否则调用 irq_set_chained_handler_and_data 把级联 IRQ 绑定到 GIC 级联处理回调并传入芯片数据。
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
