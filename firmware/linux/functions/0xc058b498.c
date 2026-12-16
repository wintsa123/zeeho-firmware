// 功能：把已分配的 wakeirq 结构挂到设备 power.wakeirq 字段：字段非空时告警并返回 -EEXIST（-17），参数无效返回 -EINVAL。
// 名称：dev_pm_attach_wake_irq.constprop.0
// 地址：0xc058b498
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_attach_wake_irq_constprop_0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x8c) == 0) {
    *(int *)(param_1 + 0x8c) = param_2;
    uVar1 = 0;
  }
  else {
    if (DAT_c08347ef == '\0') {
      DAT_c08347ef = '\x01';
      uVar1 = dev_driver_string();
      iVar2 = *(int *)(param_1 + 0x2c);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 8);
      }
      warn_slowpath_fmt("drivers/base/power/wakeirq.c",0x2a,"%s %s: wake irq already initialized\n",
                        uVar1,iVar2);
    }
    uVar1 = 0xffffffef;
  }
  return uVar1;
}
