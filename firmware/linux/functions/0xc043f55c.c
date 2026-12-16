// 功能：释放 IRQ 的入口：描述符不存在时告警，否则调用 __free_irq 释放 handler 并清理 action
// 名称：free_irq
// 地址：0xc043f55c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_irq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = irq_to_desc();
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x3c) << 0xe < 0) {
    warn_slowpath_null("kernel/irq/manage.c",0x63b,extraout_r2,param_4);
    return;
  }
  __free_irq(param_1,param_2);
  kfree();
  return;
}
