// 功能：看门狗注册内部实现：校验 ops/info/超时参数，经 IDA 分配 id 并调用 watchdog_dev_register 注册设备，随后注册重启/关机通知器并更新状态。
// 名称：__watchdog_register_device
// 地址：0xc05ef7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __watchdog_register_device(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((((param_1 == (int *)0x0) || (param_1[3] == 0)) || (iVar2 = param_1[4], iVar2 == 0)) ||
     (*(int *)(iVar2 + 4) == 0)) {
LAB_c05ef81e:
    iVar2 = -0x16;
  }
  else {
    if (*(int *)(iVar2 + 8) == 0) {
      if (param_1[0xc] == 0) goto LAB_c05ef81e;
    }
    else if ((param_1[0xc] == 0) && ((uint)param_1[10] < (uint)param_1[9])) {
      printk(&DAT_c077c0b8);
      param_1[9] = 0;
      param_1[10] = 0;
    }
    iVar2 = ida_simple_get(0xc084ad9c,0,0x20,0x24000c0);
    if (-1 < iVar2) {
      *param_1 = iVar2;
      iVar1 = watchdog_dev_register(param_1);
      if (iVar1 != 0) {
        ida_simple_remove(0xc084ad9c,iVar2);
        if (iVar1 != -0x10 || iVar2 != 0) {
          return iVar1;
        }
        iVar2 = ida_simple_get(0xc084ad9c,1,0x20,0x24000c0);
        if (iVar2 < 0) {
          return iVar2;
        }
        *param_1 = iVar2;
        iVar1 = watchdog_dev_register(param_1);
        if (iVar1 != 0) {
          ida_simple_remove(0xc084ad9c,iVar2);
          return iVar1;
        }
      }
      if (param_1[0x15] << 0x1d < 0) {
        param_1[0xd] = -0x3fa10963;
        iVar2 = register_reboot_notifier(param_1 + 0xd);
        if (iVar2 != 0) {
          printk(&DAT_c077c0fc,*param_1,iVar2);
          watchdog_dev_unregister(param_1);
          ida_simple_remove(0xc084ad9c,*param_1);
          return iVar2;
        }
      }
      if (*(int *)(param_1[4] + 0x20) != 0) {
        param_1[0x10] = -0x3fa1093b;
        iVar2 = register_restart_handler(param_1 + 0x10);
        if (iVar2 != 0) {
          printk(&DAT_c077c13c,*param_1,iVar2);
        }
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}
