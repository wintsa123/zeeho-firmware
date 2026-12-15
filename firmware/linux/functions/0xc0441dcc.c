// 功能：解除 virq 与 hwirq 的关联：删除 radix 映射、同步中断、重置 irq_data 并清空 chip，无效 virq 时告警
// 名称：irq_domain_disassociate
// 地址：0xc0441dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_disassociate(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;

  iVar1 = irq_get_irq_data(param_2);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) != param_1)) {
    warn_slowpath_fmt("kernel/irq/irqdomain.c",0x12e,"virq%i doesn\'t exist; cannot disassociate\n",
                      param_2);
    return;
  }
  uVar3 = *(uint *)(iVar1 + 8);
  irq_modify_status(param_2,0,0x800);
  irq_set_chip_and_handler_name(param_2,0,0);
  synchronize_irq(param_2);
  pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0xc);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,param_2);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  if (uVar3 < *(uint *)(param_1 + 0x30)) {
    *(undefined4 *)(param_1 + (uVar3 + 0xe) * 4 + 4) = 0;
    return;
  }
  mutex_lock(&DAT_c0815408);
  radix_tree_delete(param_1 + 0x34,uVar3);
  mutex_unlock(&DAT_c0815408);
  return;
}
