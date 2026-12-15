// 功能：sysfs 的 evt_media_change 属性写回调：解析写入的 0/1，0 清除 scsi_device 事件标志中的介质变更位，1 置位该位，其他数值返回 -EINVAL。
// 名称：sdev_store_evt_media_change
// 地址：0xc059d938
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sdev_store_evt_media_change(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = simple_strtoul(param_3,0,0,param_4,param_4);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) & 0xfffffffd;
  }
  else {
    if (iVar1 != 1) {
      return 0xffffffea;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) | 2;
  }
  return param_4;
}
