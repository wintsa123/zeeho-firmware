// 功能：折叠当前 CPU 的运行队列活跃任务数：用 nr_running-nr_uninterruptible+nr_active 计算 calc_load_active，返回与上次折叠值的差值。
// 名称：calc_load_fold_active
// 地址：0xc0435974
// 组件：Linux
// 反编译器：Ghidra 12.2

int calc_load_fold_active(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[0x122];
  iVar2 = (*param_1 - param_2) + param_1[0x114];
  if (iVar1 == iVar2) {
    iVar2 = 0;
  }
  else {
    param_1[0x122] = iVar2;
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}
