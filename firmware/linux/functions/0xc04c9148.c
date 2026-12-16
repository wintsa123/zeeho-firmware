// 功能：/proc/devices 序列的 next 回调：递增 64 位位置计数，若新位置小于 0x1fe 则返回位置指针，否则返回 NULL。
// 名称：devinfo_next
// 地址：0xc04c9148
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * devinfo_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_3 + 1;
  uVar2 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  if ((int)(uint)(uVar1 < 0x1fe) <= (int)uVar2) {
    param_3 = (uint *)0x0;
  }
  return param_3;
}
