// 功能：检查光盘介质变更事件：调用 media_changed 并根据结果返回变化标志。
// 名称：cdrom_check_events
// 地址：0xc05b58f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cdrom_check_events(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,0x7fffffff);
  uVar2 = param_1[9];
  param_1[9] = 0;
  param_1[10] = param_1[10] | uVar1;
  return uVar1 | uVar2;
}
