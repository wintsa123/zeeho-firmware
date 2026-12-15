// 功能：将调用转交给 free_irq。
// 名称：devm_irq_release
// 地址：0xc0441350
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_irq_release(undefined4 param_1,undefined4 *param_2)

{
  free_irq(*param_2,param_2[1]);
  return;
}
