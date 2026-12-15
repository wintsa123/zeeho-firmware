// 功能：移除 irq。
// 名称：remove_irq
// 地址：0xc043f528
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_irq(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = irq_to_desc();
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x3c) << 0xe < 0) {
    warn_slowpath_null("kernel/irq/manage.c",0x624,extraout_r2,param_4);
    return;
  }
  __free_irq(param_1,*(undefined4 *)(param_2 + 4),extraout_r2,param_4);
  return;
}
