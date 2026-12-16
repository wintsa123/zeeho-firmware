// 功能：结束一次块 I/O 统计：用当前时间与起始时间计算耗时并累加到服务时间字段，更新分区统计后递减队列和分区的 in_flight 计数。
// 名称：generic_end_io_acct
// 地址：0xc051751c
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_end_io_acct(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  param_3 = -30000 - param_3;
  iVar2 = param_2 + param_1 * 4;
  *(int *)(iVar2 + 0x194) = *(int *)(iVar2 + 0x194) + param_3;
  iVar2 = 0;
  if (*(int *)(param_2 + 0x168) != 0) {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x28) + -0x68;
    }
    iVar2 = iVar2 + param_1 * 4;
    param_3 = param_3 + *(int *)(iVar2 + 0x1d4);
    *(int *)(iVar2 + 0x1d4) = param_3;
  }
  iVar4 = (param_1 + 0x5d) * 4;
  part_round_stats(0,param_2,param_3,iVar2,param_4);
  piVar3 = (int *)(param_2 + iVar4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  if (*(int *)(param_2 + 0x168) != 0) {
    iVar2 = 0;
    if (param_2 != 0) {
      iVar2 = *(int *)(param_2 + 0x28) + -0x68;
    }
    piVar3 = (int *)(iVar2 + iVar4 + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
  }
  return;
}
