// 功能：更新 curr。
// 名称：update_curr
// 地址：0xc0436f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_curr(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;

  piVar6 = *(int **)(param_1 + 0x30);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x40) + 0x478);
  iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x47c);
  if (piVar6 != (int *)0x0) {
    uVar7 = uVar3 - piVar6[8];
    iVar8 = (iVar2 - piVar6[9]) - (uint)(uVar3 < (uint)piVar6[8]);
    lVar9 = CONCAT44(iVar8,uVar7);
    if ((int)(uint)(uVar7 == 0) <= iVar8) {
      uVar5 = piVar6[10];
      piVar6[8] = uVar3;
      piVar6[9] = iVar2;
      piVar6[10] = uVar5 + uVar7;
      piVar6[0xb] = iVar8 + piVar6[0xb] + (uint)CARRY4(uVar5,uVar7);
      if (*piVar6 != 0x400) {
        lVar9 = __calc_delta(uVar7,iVar8,0x400,piVar6);
      }
      *(longlong *)(piVar6 + 0xc) = lVar9 + *(longlong *)(piVar6 + 0xc);
      update_min_vruntime(param_1);
      if (piVar6[0x15] == 0) {
        cpuacct_charge(piVar6 + -0xc,extraout_r1,uVar7,iVar8);
        iVar2 = piVar6[0xc2];
        if ((*(char *)(iVar2 + 0xe0) != '\0') && (piVar6[0xc3] != 0)) {
          puVar4 = (uint *)(iVar2 + 0xd8);
          HintPreloadData(puVar4);
          do {
            ExclusiveAccess(puVar4);
            uVar3 = *puVar4;
            bVar1 = (bool)hasExclusiveAccess(puVar4);
          } while (!bVar1);
          *puVar4 = uVar3 + uVar7;
          *(uint *)(iVar2 + 0xdc) = *(int *)(iVar2 + 0xdc) + iVar8 + (uint)CARRY4(uVar3,uVar7);
        }
      }
    }
  }
  return;
}
