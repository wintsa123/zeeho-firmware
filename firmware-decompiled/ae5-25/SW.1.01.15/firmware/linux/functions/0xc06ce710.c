// 功能：功能未能确认；可见对 schedule_hrtimeout_range 的调用。
// 名称：usleep_range
// 地址：0xc06ce710
// 组件：Linux
// 反编译器：Ghidra 12.2

void usleep_range(int param_1,int param_2)

{
  longlong lVar1;
  undefined4 auStack_20 [2];
  int aiStack_18 [3];

  aiStack_18[0] = param_1 * 1000;
  **(undefined4 **)(((uint)auStack_20 & 0xffffe000) + 0xc) = 2;
  lVar1 = (ulonglong)(uint)(param_2 - param_1) * 1000;
  auStack_20[0] = 1;
  aiStack_18[1] = 0;
  schedule_hrtimeout_range(aiStack_18,0,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return;
}
