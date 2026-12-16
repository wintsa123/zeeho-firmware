// 功能：启用 irq。
// 名称：enable_irq
// 地址：0xc043f940
// 组件：Linux
// 反编译器：Ghidra 12.2

void enable_irq(undefined4 param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];

  iVar1 = __irq_get_desc_lock(param_1,auStack_14,1);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x20) == 0) {
      warn_slowpath_fmt("kernel/irq/manage.c",0x233,&DAT_c074f6f0,param_1);
    }
    else {
      __enable_irq();
    }
    __irq_put_desc_unlock(iVar1,auStack_14[0],1);
  }
  return;
}
