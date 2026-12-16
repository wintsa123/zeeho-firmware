// 功能：由 virq 与 domain 取得对应层级的 irq_data，必要时沿 domain 父级回溯
// 名称：irq_domain_get_irq_data
// 地址：0xc044198c
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_get_irq_data(int param_1,undefined4 param_2)

{
  int iVar1;

  for (iVar1 = irq_get_irq_data(param_2); (iVar1 != 0 && (*(int *)(iVar1 + 0x14) != param_1));
      iVar1 = *(int *)(iVar1 + 0x18)) {
  }
  return;
}
