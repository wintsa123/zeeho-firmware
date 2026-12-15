// 功能：邻居统计 seq_file 的 next 回调：游标小于 1 时把位置推进到 1 并返回统计区指针，否则返回 NULL 结束遍历。
// 名称：neigh_stat_seq_next
// 地址：0xc062ecec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_stat_seq_next(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (*param_3 < 1) {
    *param_3 = 1;
    param_3[1] = 0;
    return *(undefined4 *)(iVar1 + 0x10c);
  }
  return 0;
}
