// 功能：维护滑动窗口内的最大值：若新采样值 param_4 大于等于当前最大值(param_1[1])或样本已滑出窗口(param_2 < 时间戳-最近槽时间)，则把三个采样槽全部重置为新样本(时间 param_3/值 param_4)并返回 param_4；否则按新值与中间/最新槽比较更新槽位，再调用 minmax_subwin_update 淘汰过期样本，返回窗口内最大值。
// 名称：minmax_running_max
// 地址：0xc06cbb78
// 组件：Linux
// 反编译器：Ghidra 12.2

uint minmax_running_max(int *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;

  if (((uint)param_1[1] <= param_4) || (param_2 < (uint)(param_3 - param_1[4]))) {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = *param_1;
    param_1[3] = param_1[1];
    param_1[4] = *param_1;
    param_1[5] = param_1[1];
    return param_4;
  }
  if (param_4 < (uint)param_1[3]) {
    if ((uint)param_1[5] <= param_4) {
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
