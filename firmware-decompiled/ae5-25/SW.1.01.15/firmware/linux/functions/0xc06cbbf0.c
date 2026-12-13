// 功能：功能未能确认；可见对 minmax_subwin_update 的调用。
// 名称：minmax_running_min
// 地址：0xc06cbbf0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint minmax_running_min(int *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;

  if ((param_4 <= (uint)param_1[1]) || (param_2 < (uint)(param_3 - param_1[4]))) {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = *param_1;
    param_1[3] = param_1[1];
    param_1[4] = *param_1;
    param_1[5] = param_1[1];
    return param_4;
  }
  if ((uint)param_1[3] < param_4) {
    if (param_4 <= (uint)param_1[5]) {
      param_1[4] = param_3;
      param_1[5] = param_4;
    }
  }
  else {
    param_1[2] = param_3;
    param_1[3] = param_4;
    param_1[4] = param_3;
    param_1[5] = param_4;
  }
  uVar1 = minmax_subwin_update(param_1,param_2);
  return uVar1;
}
