// 功能：DL 类 put_prev_task：若当前 DL 实体仍在队列则 __dequeue_dl_entity 并启动 dl 定时器，随后重新 enqueue_task_dl 并累计运行时间与 cpuacct。
// 名称：put_prev_task_dl
// 地址：0xc0439c74
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_prev_task_dl(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;

  iVar8 = *(int *)(param_1 + 0x454);
  if (-1 < *(int *)(iVar8 + 0x18)) {
    return;
  }
  iVar10 = iVar8 + 0xb8;
  if (iVar10 == *(int *)(iVar8 + 0xb8)) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x478);
  uVar9 = *(uint *)(iVar8 + 0x50);
  iVar11 = *(int *)(iVar8 + 0x54);
  iVar4 = *(int *)(param_1 + 0x47c);
  uVar12 = uVar5 - uVar9;
  iVar13 = (iVar4 - iVar11) - (uint)(uVar5 < uVar9);
  if (iVar13 < (int)(uint)(uVar12 == 0)) {
    if (*(int *)(iVar8 + 0x10c) == 0) {
      return;
    }
  }
  else {
    if (DAT_c080a3b0 != (undefined4 *)0x0) {
      (*(code *)*DAT_c080a3b0)
                (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(param_1 + 0x470),
                 *(undefined4 *)(param_1 + 0x474),2);
    }
    uVar6 = *(uint *)(iVar8 + 0x58);
    iVar3 = *(int *)(iVar8 + 0x338);
    *(uint *)(iVar8 + 0x58) = uVar6 + uVar12;
    *(uint *)(iVar8 + 0x5c) = *(int *)(iVar8 + 0x5c) + iVar13 + (uint)CARRY4(uVar6,uVar12);
    if ((*(char *)(iVar3 + 0xe0) != '\0') && (*(int *)(iVar8 + 0x33c) != 0)) {
      puVar2 = (uint *)(iVar3 + 0xd8);
      HintPreloadData(puVar2);
      do {
        ExclusiveAccess(puVar2);
        uVar6 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = uVar6 + uVar12;
      *(uint *)(iVar3 + 0xdc) = *(int *)(iVar3 + 0xdc) + iVar13 + (uint)CARRY4(uVar6,uVar12);
    }
    uVar7 = *(undefined4 *)(param_1 + 0x47c);
    *(undefined4 *)(iVar8 + 0x50) = *(undefined4 *)(param_1 + 0x478);
    *(undefined4 *)(iVar8 + 0x54) = uVar7;
    cpuacct_charge(iVar8,iVar3,uVar12,iVar13);
    iVar3 = (uVar9 - uVar5) + *(uint *)(iVar8 + 0xf0);
    iVar4 = ((iVar11 - iVar4) - (uint)(uVar9 < uVar5)) +
            *(int *)(iVar8 + 0xf4) + (uint)CARRY4(uVar9 - uVar5,*(uint *)(iVar8 + 0xf0));
    *(int *)(iVar8 + 0xf0) = iVar3;
    *(int *)(iVar8 + 0xf4) = iVar4;
    if (((int)(uint)(iVar3 == 0) <= iVar4) && (*(int *)(iVar8 + 0x10c) == 0)) goto LAB_c0439c00;
  }
  *(undefined4 *)(iVar8 + 0x104) = 1;
  __dequeue_dl_entity(iVar10);
  if ((*(int *)(iVar8 + 0x108) != 0) || (iVar4 = start_dl_timer(iVar8), iVar4 == 0)) {
    enqueue_task_dl(param_1,iVar8,0x10);
  }
  if (iVar10 != *(int *)(param_1 + 0x42c)) {
    resched_curr(param_1);
  }
LAB_c0439c00:
  if ((-1 < DAT_c0809400) && (iVar8 = sched_rt_bandwidth_account(param_1 + 0xc0), iVar8 != 0)) {
    uVar5 = *(uint *)(param_1 + 0x408);
    *(uint *)(param_1 + 0x408) = uVar5 + uVar12;
    *(uint *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + iVar13 + (uint)CARRY4(uVar5,uVar12);
  }
  return;
}
