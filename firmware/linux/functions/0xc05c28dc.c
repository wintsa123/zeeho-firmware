// 功能：为驱动异步切换设备配置：分配 usb_driver_set_config 工作项并加入全局链表，调度 driver_set_config_work 在设备锁下执行 usb_set_configuration。
// 名称：usb_driver_set_configuration
// 地址：0xc05c28dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usb_driver_set_configuration(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar3 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar3 = param_1;
  puVar3[5] = 0xc05c35e9;
  puVar3[1] = param_2;
  puVar3[2] = 0xffffffe0;
  puVar3[3] = puVar3 + 3;
  puVar3[4] = puVar3 + 3;
  iVar2 = (int)DAT_c082525c;
  puVar1 = (undefined4 *)((int)DAT_c082525c + 4);
  DAT_c082525c = puVar3 + 6;
  *puVar1 = puVar3 + 6;
  puVar3[6] = iVar2;
  puVar3[7] = &DAT_c082525c;
  usb_get_dev(param_1);
  queue_work_on(1,0,puVar3 + 2);
  return 0;
}
