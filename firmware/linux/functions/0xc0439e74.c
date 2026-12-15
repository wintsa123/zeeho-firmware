// 功能：stop 类 put_prev_task：把当前 stop 任务的运行时间从 rq 时钟基准累计到 rq 的统计字段及 cpuacct，用于统计 stop 任务耗时。
// 名称：put_prev_task_stop
// 地址：0xc0439e74
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_prev_task_stop(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;

  iVar2 = *(int *)(param_1 + 0x454);
  uVar6 = *(uint *)(param_1 + 0x478);
  uVar4 = uVar6 - *(uint *)(iVar2 + 0x50);
  iVar7 = *(int *)(iVar2 + 0x338);
  iVar5 = (*(int *)(param_1 + 0x47c) - *(int *)(iVar2 + 0x54)) -
          (uint)(uVar6 < *(uint *)(iVar2 + 0x50));
  uVar6 = *(uint *)(iVar2 + 0x58);
  if (iVar5 < 0) {
    iVar5 = 0;
    uVar4 = 0;
  }
  *(uint *)(iVar2 + 0x58) = uVar6 + uVar4;
  *(uint *)(iVar2 + 0x5c) = iVar5 + *(int *)(iVar2 + 0x5c) + (uint)CARRY4(uVar6,uVar4);
  if ((*(char *)(iVar7 + 0xe0) != '\0') && (*(int *)(iVar2 + 0x33c) != 0)) {
    puVar3 = (uint *)(iVar7 + 0xd8);
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      uVar6 = *puVar3;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = uVar6 + uVar4;
    *(uint *)(iVar7 + 0xdc) = *(int *)(iVar7 + 0xdc) + iVar5 + (uint)CARRY4(uVar6,uVar4);
  }
  uVar8 = *(undefined4 *)(param_1 + 0x47c);
  *(uint *)(iVar2 + 0x50) = *(uint *)(param_1 + 0x478);
  *(undefined4 *)(iVar2 + 0x54) = uVar8;
  cpuacct_charge();
  return;
}
