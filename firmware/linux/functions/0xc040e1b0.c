// 功能：处理 IRQ。
// 名称：handle_IRQ
// 地址：0xc040e1b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_IRQ(undefined4 param_1,undefined4 param_2)

{
  __handle_domain_irq(0,param_1,0,param_2);
  return;
}
