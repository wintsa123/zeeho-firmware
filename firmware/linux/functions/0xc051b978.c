// 功能：结束请求的 I/O 统计：按耗时累加读写服务计数，更新分区分组 round 统计，递减磁盘及分区的 in_flight 计数并释放 disk stats 引用。
// 名称：blk_account_io_done
// 地址：0xc051b978
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_account_io_done(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;

  if (*(int *)(param_1 + 0x6c) == 0) {
    return;
  }
  if ((((*(uint *)(param_1 + 0x28) & 0x2000000) == 0) || (*(int *)(param_1 + 0x24) != 1)) ||
     ((*(uint *)(param_1 + 0x28) & 0x1000000) != 0)) {
    return;
  }
  iVar4 = -30000 - *(int *)(param_1 + 0x74);
  iVar3 = *(int *)(param_1 + 0x70);
  uVar7 = (uint)(*(uint *)(param_1 + 0x2c) >> 0x1d != 0);
  iVar8 = uVar7 * 4;
  iVar5 = iVar3 + iVar8;
  *(int *)(iVar5 + 0x184) = *(int *)(iVar5 + 0x184) + 1;
  if (*(int *)(iVar3 + 0x168) == 0) {
    *(int *)(iVar5 + 0x194) = iVar4 + *(int *)(iVar5 + 0x194);
  }
  else {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar3 + 0x28) + -0x68;
    }
    *(int *)(iVar2 + iVar8 + 0x1c4) = *(int *)(iVar2 + iVar8 + 0x1c4) + 1;
    iVar2 = *(int *)(iVar3 + 0x168);
    *(int *)(iVar5 + 0x194) = *(int *)(iVar5 + 0x194) + iVar4;
    if (iVar2 != 0) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x28) + -0x68;
      }
      *(int *)(iVar3 + iVar8 + 0x1d4) = iVar4 + *(int *)(iVar3 + iVar8 + 0x1d4);
    }
  }
  part_round_stats(0);
  iVar3 = (uVar7 + 0x5d) * 4;
  piVar6 = (int *)(extraout_r1 + iVar3);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + -1;
  if (*(int *)(extraout_r1 + 0x168) != 0) {
    if (extraout_r1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(extraout_r1 + 0x28) + -0x68;
    }
    piVar6 = (int *)(iVar4 + iVar3 + 0x40);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + -1;
  }
  piVar6 = *(int **)(extraout_r1 + 0x1a8);
  if (((uint)piVar6 & 3) == 0) {
    disableIRQinterrupts();
    *piVar6 = *piVar6 + -1;
  }
  else {
    piVar6 = (int *)(extraout_r1 + 0x1a4);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)(extraout_r1 + 0x1ac))();
    }
  }
  return;
}
