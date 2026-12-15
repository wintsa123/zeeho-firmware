// 功能：开始记录请求统计：增加队列 in_flight 计数，按扇区查找对应磁盘和分区，增加 bdev/disk 引用，并初始化请求的 start_time 与 ios 统计。
// 名称：blk_account_io_start
// 地址：0xc051bbf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_account_io_start(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  if (((*(int *)(param_1 + 0x6c) == 0) || ((*(uint *)(param_1 + 0x28) & 0x2000000) == 0)) ||
     (*(int *)(param_1 + 0x24) != 1)) {
    return;
  }
  uVar5 = (uint)(*(uint *)(param_1 + 0x2c) >> 0x1d != 0);
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0x70);
    iVar6 = uVar5 * 4;
    iVar2 = iVar3 + iVar6;
    *(int *)(iVar2 + 0x18c) = *(int *)(iVar2 + 0x18c) + 1;
    if (*(int *)(iVar3 + 0x168) == 0) {
      return;
    }
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x28) + -0x68 + iVar6;
    }
    *(int *)(iVar2 + 0x1cc) = *(int *)(iVar2 + 0x1cc) + 1;
    return;
  }
  iVar2 = disk_map_sector_rcu(*(undefined4 *)(param_1 + 0x6c),param_2,
                              *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                              param_4);
  piVar4 = *(int **)(iVar2 + 0x1a8);
  if (((uint)piVar4 & 3) == 0) {
    disableIRQinterrupts();
    *piVar4 = *piVar4 + 1;
  }
  else {
    if ((*(uint *)(iVar2 + 0x1a8) & 2) == 0) {
      piVar4 = (int *)(iVar2 + 0x1a4);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        if (iVar3 == 0) goto LAB_c051bd06;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + 1;
LAB_c051bd06:
      if (iVar3 != 0) goto LAB_c051bc6a;
    }
    iVar3 = *(int *)(param_1 + 0x6c);
    iVar2 = iVar3 + 0x40;
    piVar4 = *(int **)(iVar3 + 0x1e8);
    if (((uint)piVar4 & 3) == 0) {
      disableIRQinterrupts();
      *piVar4 = *piVar4 + 1;
    }
    else {
      piVar4 = (int *)(iVar3 + 0x1e4);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
  }
LAB_c051bc6a:
  part_round_stats(0,iVar2);
  iVar2 = (uVar5 + 0x5d) * 4;
  piVar4 = (int *)(extraout_r1 + iVar2);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  if (*(int *)(extraout_r1 + 0x168) != 0) {
    if (extraout_r1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(extraout_r1 + 0x28) + -0x68;
    }
    piVar4 = (int *)(iVar2 + 0x40 + iVar3);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  *(int *)(param_1 + 0x70) = extraout_r1;
  return;
}
