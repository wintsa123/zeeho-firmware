// 功能：socket 内存记账与限额检查：按字节换算页数，增加协议内存计数和 sk_forward_alloc，比较 sk_rcvbuf/sk_sndbuf 与系统阈值，触发内存压力回调并返回是否允许继续分配。
// 名称：__sk_mem_schedule
// 地址：0xc0618004
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sk_mem_schedule(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = param_2 + 0xfff >> 0xc;
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar6 * 0x1000;
  piVar5 = *(int **)(iVar7 + 0x5c);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar8 = *piVar5 + iVar6;
    bVar10 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar10);
  *piVar5 = iVar8;
  iVar9 = *(int *)(param_1 + 0x20);
  piVar5 = *(int **)(iVar9 + 0x68);
  if (iVar8 <= *piVar5) {
    piVar5 = *(int **)(iVar9 + 100);
    if (piVar5 == (int *)0x0) {
      return 1;
    }
    if (*piVar5 == 0) {
      return 1;
    }
    *piVar5 = 0;
    return 1;
  }
  if ((piVar5[1] < iVar8) && (*(code **)(iVar9 + 0x58) != (code *)0x0)) {
    (**(code **)(iVar9 + 0x58))();
    iVar9 = *(int *)(param_1 + 0x20);
    piVar5 = *(int **)(iVar9 + 0x68);
  }
  uVar4 = piVar5[2];
  if (iVar8 <= (int)uVar4) {
    if (param_3 == 1) {
      if (*(int *)(param_1 + 0x88) < **(int **)(iVar7 + 0x70)) {
        return 1;
      }
      piVar5 = *(int **)(iVar9 + 100);
      if (piVar5 == (int *)0x0) goto LAB_c06180fa;
    }
    else {
      if (*(short *)(param_1 + 0xe2) == 1) {
        if (*(int *)(param_1 + 0xe4) < **(int **)(iVar7 + 0x6c)) {
          return 1;
        }
      }
      else if (*(int *)(param_1 + 200) < **(int **)(iVar7 + 0x6c)) {
        return 1;
      }
      piVar5 = *(int **)(iVar9 + 100);
      if (piVar5 == (int *)0x0) goto LAB_c06180d8;
    }
    if (*piVar5 == 0) {
      return 1;
    }
    iVar7 = *(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0x98) + 0xfff + *(int *)(param_1 + 0x88);
    uVar3 = iVar7 >> 0xc;
    uVar2 = **(uint **)(iVar9 + 0x60);
    lVar1 = (ulonglong)uVar2 * (ulonglong)uVar3;
    uVar2 = (int)((ulonglong)lVar1 >> 0x20) +
            uVar2 * (iVar7 >> 0x1f) + uVar3 * (*(uint **)(iVar9 + 0x60))[1];
    bVar10 = (uint)((int)uVar4 >> 0x1f) <= uVar2;
    if (uVar2 == (int)uVar4 >> 0x1f) {
      bVar10 = uVar4 <= (uint)lVar1;
    }
    if (!bVar10) {
      return 1;
    }
  }
LAB_c06180d8:
  if ((param_3 == 0) && (*(short *)(param_1 + 0xe2) == 1)) {
    if ((int)((uint)*(byte *)(param_1 + 0xe0) << 0x1b) < 0) {
      uVar4 = *(uint *)(param_1 + 0xd0);
    }
    else {
      uVar4 = *(int *)(param_1 + 0xe4) >> 1;
      if ((int)*(uint *)(param_1 + 0xd0) <= (int)uVar4) {
        uVar4 = *(uint *)(param_1 + 0xd0);
      }
      if (uVar4 < 0x1180) {
        uVar4 = 0x1180;
      }
      *(uint *)(param_1 + 0xd0) = uVar4;
    }
    if ((int)uVar4 <= *(int *)(param_1 + 0xe4) + param_2) {
      return 1;
    }
  }
LAB_c06180fa:
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar6 * -0x1000;
  piVar5 = *(int **)(iVar9 + 0x5c);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar10 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar10);
  *piVar5 = *piVar5 - iVar6;
  return 0;
}
