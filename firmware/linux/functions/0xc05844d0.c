// 功能：sysfs online 属性写入：解析 0/1 后持有 hotplug 锁调用 device_offline/device_online。
// 名称：online_store
// 地址：0xc05844d0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint online_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  char cStack_11;

  uVar1 = kstrtobool(param_3,&cStack_11);
  cVar2 = '\x01';
  if ((-1 < (int)uVar1) && (uVar1 = lock_device_hotplug_sysfs(), uVar1 == 0)) {
    if (cStack_11 == '\0') {
      uVar1 = device_offline();
    }
    else {
      uVar1 = device_online(param_1);
    }
    uVar1 = uVar1 & (int)uVar1 >> 0x20;
    if (cVar2 == '\0') {
      uVar1 = param_4;
    }
    mutex_unlock(&DAT_c0821520);
  }
  return uVar1;
}
