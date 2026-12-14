// 功能：滑动窗口极值采样的子窗口维护函数(供 minmax_running_max/min 调用)：当新样本时间戳与最老采样差超过窗口 param_2 时把三个采样槽(s[0..2])前移，把新样本放入末槽；若移动后仍超窗再移一次；若最老槽与中间槽相同且窗口/4 条件满足则用新值刷新中、末槽；若中间槽与最新槽相同且窗口/2 条件满足则只刷新末槽；返回旧采样值。
// 名称：minmax_subwin_update
// 地址：0xc06cbae0
// 组件：Linux
// 反编译器：Ghidra 12.2

int minmax_subwin_update(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  uVar1 = *param_3 - *param_1;
  if (param_2 < uVar1) {
    piVar5 = param_1 + 2;
    piVar4 = param_1 + 4;
    *param_1 = *piVar5;
    param_1[1] = param_1[3];
    *piVar5 = *piVar4;
    param_1[3] = param_1[5];
    iVar3 = param_3[1];
    *piVar4 = *param_3;
    param_1[5] = iVar3;
    if (param_2 < (uint)(*param_3 - *param_1)) {
      *param_1 = *piVar5;
      param_1[1] = param_1[3];
      *piVar5 = *piVar4;
      param_1[3] = param_1[5];
      iVar3 = param_3[1];
      *piVar4 = *param_3;
      param_1[5] = iVar3;
    }
  }
  else if ((*param_1 == param_1[2]) && (param_2 >> 2 < uVar1)) {
    iVar3 = *param_3;
    iVar2 = param_3[1];
    param_1[2] = iVar3;
    param_1[3] = iVar2;
    param_1[4] = iVar3;
    param_1[5] = iVar2;
  }
  else if ((param_1[2] == param_1[4]) && (param_2 >> 1 < uVar1)) {
    iVar3 = param_3[1];
    param_1[4] = *param_3;
    param_1[5] = iVar3;
  }
  return param_1[1];
}
