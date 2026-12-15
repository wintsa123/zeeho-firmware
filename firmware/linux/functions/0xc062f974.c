// 功能：邻居 netlink 遍历的起始回调：重置哈希桶游标，按给定位置跳过已遍历项找到起始邻居，位置 0 时返回表头标记，并设置是否继续遍历 proxy 表的标志。
// 名称：neigh_seq_start
// 地址：0xc062f974
// 组件：Linux
// 反编译器：Ghidra 12.2

int neigh_seq_start(int param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int iStack_28;
  int iStack_24;

  piVar4 = *(int **)(param_1 + 0x48);
  piVar4[4] = param_4 & 0xfffffffd;
  *piVar4 = param_3;
  piVar4[3] = 0;
  *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
  piVar4[1] = *(int *)(param_3 + 0x110);
  iStack_28 = *param_2;
  iStack_24 = param_2[1];
  if (iStack_28 == 0 && iStack_24 == 0) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0x48);
  iVar1 = neigh_get_first();
  if (iVar1 != 0) {
    bVar5 = iStack_28 != 0;
    iStack_28 = iStack_28 + -1;
    iStack_24 = iStack_24 + -1 + (uint)bVar5;
    do {
      if (iStack_28 == 0 && iStack_24 == 0) {
        return iVar1;
      }
      iVar1 = neigh_get_next(param_1,iVar1,&iStack_28);
    } while (iVar1 != 0);
  }
  if ((*(uint *)(iVar3 + 0x10) & 1) == 0) {
    piVar2 = *(int **)(param_1 + 0x48);
    piVar2[4] = piVar2[4] | 2;
    piVar4 = (int *)(*(int *)(*piVar2 + 0x114) + -4);
    iVar1 = 0;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        bVar5 = iStack_28 != 0;
        iStack_28 = iStack_28 + -1;
        piVar2[3] = iVar1;
        iStack_24 = iStack_24 + -1 + (uint)bVar5;
        do {
          if (iStack_28 == 0 && iStack_24 == 0) {
            return iVar3;
          }
          iVar3 = pneigh_get_next(param_1,iVar3,&iStack_28);
        } while (iVar3 != 0);
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x10);
    piVar2[3] = 0x10;
  }
  return 0;
}
