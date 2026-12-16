// 功能：调度器利用率更新回调：比较上次采样时间与负载，判断是否需要触发 irq_work 让 dbs 重新采样。
// 名称：dbs_update_util_handler
// 地址：0xc05f3a24
// 组件：Linux
// 反编译器：Ghidra 12.2

void dbs_update_util_handler(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x51) != '\0') {
    return;
  }
  uVar5 = *(uint *)(iVar1 + 0x10);
  iVar3 = *(int *)(iVar1 + 0x1c);
  iVar4 = (param_4 - *(int *)(iVar1 + 0x14)) - (uint)(param_3 < uVar5);
  bVar6 = param_3 - uVar5 < *(uint *)(iVar1 + 0x18);
  if ((int)((iVar4 - iVar3) - (uint)bVar6) < 0 ==
      (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar6))) {
    if (*(char *)(iVar1 + 0x50) == '\0') {
LAB_c05f3a88:
      *(uint *)(iVar1 + 0x10) = param_3;
      *(int *)(iVar1 + 0x14) = param_4;
      *(undefined1 *)(iVar1 + 0x51) = 1;
      irq_work_queue(iVar1 + 0x24);
      return;
    }
    piVar2 = (int *)(iVar1 + 0x20);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      if (iVar3 == 1) goto LAB_c05f3a74;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = iVar3 + 1;
LAB_c05f3a74:
    if (iVar3 != 1) {
      if (*(int *)(iVar1 + 0x14) == *(int *)(iVar1 + 0x14) && uVar5 == *(uint *)(iVar1 + 0x10))
      goto LAB_c05f3a88;
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
  }
  return;
}
