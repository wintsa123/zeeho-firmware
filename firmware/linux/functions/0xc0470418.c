// 功能：重算 shmem inode 的页数差值：比较已分配页与配额使用，更新 inode 的 i_blocks 与 sb 已用页统计。
// 名称：shmem_recalc_inode
// 地址：0xc0470418
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shmem_recalc_inode(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x20);
  uVar3 = (*(int *)(param_1 + -0x20) - *(int *)(param_1 + -0x1c)) - iVar1;
  if ((int)uVar3 < 1) {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x58);
  *(int *)(param_1 + -0x20) = *(int *)(param_1 + -0x1c) + iVar1;
  *(uint *)(param_1 + 0x58) = uVar4 + uVar3 * -8;
  *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) - (uint)(uVar4 < uVar3 * 8);
  piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 600);
  if (*piVar2 != 0) {
    uVar4 = piVar2[2];
    piVar2[2] = uVar4 - uVar3;
    piVar2[3] = (piVar2[3] - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
  }
  if (*(int *)(param_1 + -0x24) << 10 < 0) {
    uVar3 = -uVar3;
    bVar5 = CARRY4(_DAT_c08423a8,uVar3);
    _DAT_c08423a8 = _DAT_c08423a8 + uVar3;
    _DAT_c08423ac = _DAT_c08423ac + ((int)uVar3 >> 0x1f) + (uint)bVar5;
  }
  return;
}
