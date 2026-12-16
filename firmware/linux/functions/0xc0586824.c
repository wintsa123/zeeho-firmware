// 功能：平台驱动的 probe 包装：先附加 PM 域，再调用 platform_driver->probe(pdev)，失败时解除 PM 域；驱动不支持延迟探测时把 -EPROBE_DEFER 转为 -ENODEV 并告警。
// 名称：platform_drv_probe
// 地址：0xc0586824
// 组件：Linux
// 反编译器：Ghidra 12.2

int platform_drv_probe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44);
  iVar1 = dev_pm_domain_attach(param_1,1,param_3,param_4,param_4);
  if (iVar1 == -0x205) {
    if (*(char *)(iVar2 + 0x44) == '\0') {
      return -0x205;
    }
  }
  else {
    if ((*(code **)(iVar2 + -0x14) == (code *)0x0) ||
       (iVar1 = (**(code **)(iVar2 + -0x14))(param_1 + -0x10), iVar1 == 0)) {
      return 0;
    }
    dev_pm_domain_detach(param_1,1);
    if (*(char *)(iVar2 + 0x44) == '\0') {
      return iVar1;
    }
    if (iVar1 != -0x205) {
      return iVar1;
    }
  }
  dev_warn(param_1,"probe deferral not supported\n");
  return -6;
}
