// 功能：激活 irq_data 的中断层级，内部调用 __irq_domain_activate_irq 完成芯片电源与父级激活
// 名称：irq_domain_activate_irq
// 地址：0xc0442508
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_activate_irq(int param_1)

{
  if (**(int **)(param_1 + 0xc) << 0x16 < 0) {
    return;
  }
  __irq_domain_activate_irq();
  **(uint **)(param_1 + 0xc) = **(uint **)(param_1 + 0xc) | 0x200;
  return;
}
