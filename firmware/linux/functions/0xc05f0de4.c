// 功能：sysfs 的 scaling_setspeed 写接口：确认 policy 的 governor 提供 store_setspeed 回调后解析频率值并调用回调设置。
// 名称：store_scaling_setspeed
// 地址：0xc05f0de4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_scaling_setspeed(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint auStack_14 [2];

  auStack_14[0] = 0;
  if (((*(int *)(param_1 + 0x40) == 0) || (*(int *)(*(int *)(param_1 + 0x40) + 0x28) == 0)) ||
     (iVar1 = sscanf(param_2,"%u",auStack_14), iVar1 != 1)) {
    param_3 = 0xffffffea;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x40) + 0x28))(param_1,auStack_14[0]);
  }
  return param_3;
}
