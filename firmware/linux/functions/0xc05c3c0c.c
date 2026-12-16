// 功能：注册 usb_driver：初始化 driver 结构、设置 probe/disconnect 回调、注册到 USB 总线，并为带 new_id 文件的驱动创建动态 ID sysfs 属性。
// 名称：usb_register_driver
// 地址：0xc05c3c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_register_driver(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = usb_disabled();
  if (iVar1 != 0) {
    return -0x13;
  }
  puVar2 = param_1 + 0xc;
  param_1[0x1c] = 0;
  param_1[0xf] = param_3;
  param_1[0xc] = *param_1;
  param_1[0x15] = 0xc05c41d9;
  param_1[0xe] = param_2;
  param_1[0xd] = &DAT_c082527c;
  param_1[0x14] = 0xc05c4605;
  param_1[10] = param_1 + 10;
  param_1[0xb] = param_1 + 10;
  iVar1 = driver_register(puVar2);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x1d) << 0x1f) < 0) || (param_1[1] == 0)) {
LAB_c05c3cb4:
    printk(&DAT_c07724a4,"usbcore",*param_1);
    iVar1 = 0;
  }
  else {
    iVar1 = driver_create_file(puVar2,&DAT_c08252d8);
    if (iVar1 == 0) {
      iVar1 = driver_create_file(puVar2,&DAT_c08252c8);
      if (iVar1 == 0) goto LAB_c05c3cb4;
      driver_remove_file(puVar2,&DAT_c08252d8);
    }
    driver_unregister(puVar2);
    printk(&DAT_c07724d0,"usbcore",iVar1,*param_1);
  }
  return iVar1;
}
