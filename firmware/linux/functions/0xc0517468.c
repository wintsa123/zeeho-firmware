// 功能：开始统计一次块 I/O：更新分区的轮询统计、读写次数和扇区数，增加队列/分区 in_flight 以及时间相关计数，供磁盘统计和拥塞判断使用。
// 名称：generic_start_io_acct
// 地址：0xc0517468
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_start_io_acct(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  part_round_stats(0,param_3);
  iVar2 = param_1 * 4;
  iVar4 = param_3 + iVar2;
  *(int *)(iVar4 + 0x184) = *(int *)(iVar4 + 0x184) + 1;
  if (*(int *)(param_3 + 0x168) == 0) {
    *(int *)(iVar4 + 0x17c) = *(int *)(iVar4 + 0x17c) + param_2;
  }
  else {
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_3 + 0x28) + -0x68;
    }
    *(int *)(iVar3 + iVar2 + 0x1c4) = *(int *)(iVar3 + iVar2 + 0x1c4) + 1;
    iVar3 = *(int *)(param_3 + 0x168);
    *(int *)(iVar4 + 0x17c) = *(int *)(iVar4 + 0x17c) + param_2;
    if (iVar3 != 0) {
      if (param_3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_3 + 0x28) + -0x68;
      }
      *(int *)(iVar4 + iVar2 + 0x1bc) = *(int *)(iVar4 + iVar2 + 0x1bc) + param_2;
    }
  }
  iVar2 = (param_1 + 0x5d) * 4;
  piVar5 = (int *)(param_3 + iVar2);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  if (*(int *)(param_3 + 0x168) != 0) {
    iVar4 = 0;
    if (param_3 != 0) {
      iVar4 = *(int *)(param_3 + 0x28) + -0x68;
    }
    piVar5 = (int *)(iVar4 + iVar2 + 0x40);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  return;
}
