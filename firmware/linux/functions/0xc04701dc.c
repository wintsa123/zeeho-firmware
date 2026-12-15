// 功能：检查 move_unevictable_pages。
// 名称：check_move_unevictable_pages
// 地址：0xc04701dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_move_unevictable_pages(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;

  if (param_2 < 1) {
    return;
  }
  piStack_2c = (int *)&DAT_c08423b8;
  puVar3 = (undefined4 *)0x0;
  puVar8 = param_1;
  do {
    puVar9 = puVar8 + 1;
    puVar7 = (uint *)*puVar8;
    if (puVar3 != &DAT_c0833eb8) {
      if (puVar3 != (undefined4 *)0x0) {
        enableIRQinterrupts();
      }
      disableIRQinterrupts();
    }
    if ((int)(puVar7[5] << 0x1f) < 0) {
      puVar4 = (uint *)(puVar7[5] - 1);
    }
    else {
      puVar4 = puVar7;
    }
    if ((int)(*puVar4 << 0x1a) < 0) {
      if ((int)(puVar7[5] << 0x1f) < 0) {
        puVar4 = (uint *)(puVar7[5] - 1);
      }
      else {
        puVar4 = puVar7;
      }
      if (((int)(*puVar4 << 0xc) < 0) && (iVar2 = page_evictable(puVar7), iVar2 != 0)) {
        if ((int)(puVar7[5] << 0x1f) < 0) {
          puVar4 = (uint *)(puVar7[5] - 1);
        }
        else {
          puVar4 = puVar7;
        }
        if ((~(*puVar4 >> 0x12) & 1) == 0) {
          iVar2 = 1;
          iStack_30 = 0x628;
          iStack_34 = 0x670;
          iStack_3c = 4;
          iStack_38 = 0;
          piVar6 = (int *)&DAT_c08423b0;
        }
        else {
          iStack_30 = 0x638;
          iStack_34 = 0x678;
          iVar2 = 3;
          iStack_3c = 0xc;
          iStack_38 = 2;
          piVar6 = piStack_2c;
        }
        if ((int)(puVar7[5] << 0x1f) < 0) {
          puVar4 = (uint *)(puVar7[5] - 1);
        }
        else {
          puVar4 = puVar7;
        }
        disableIRQinterrupts();
        *puVar4 = *puVar4 & 0xfff7ffff;
        puVar4 = (uint *)puVar7[6];
        uVar10 = puVar7[5];
        HintPreloadData(0xc0834538);
        *(uint **)(uVar10 + 4) = puVar4;
        *puVar4 = uVar10;
        puVar7[5] = 0x100;
        puVar7[6] = 0x200;
        do {
          ExclusiveAccess(0xc0834538);
          bVar1 = (bool)hasExclusiveAccess(0xc0834538);
        } while (!bVar1);
        HintPreloadData(0xc08423c0);
        do {
          ExclusiveAccess(0xc08423c0);
          bVar1 = (bool)hasExclusiveAccess(0xc08423c0);
        } while (!bVar1);
        piVar5 = (int *)(&DAT_c083416c + ((int)*puVar7 >> 0x1f) * -0x2e0);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        DAT_c0834538 = DAT_c0834538 + -1;
        _DAT_c08423c0 = _DAT_c08423c0 + -1;
        *piVar5 = *piVar5 + -1;
        HintPreloadData(0xc084242c);
        do {
          ExclusiveAccess(0xc084242c);
          bVar1 = (bool)hasExclusiveAccess(0xc084242c);
        } while (!bVar1);
        piVar5 = (int *)((int)&DAT_c0833eb8 + iStack_34);
        uVar10 = *puVar7;
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        _DAT_c084242c = _DAT_c084242c + -1;
        *piVar5 = *piVar5 + 1;
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        piVar6 = &DAT_c0833eb8 + ((int)uVar10 >> 0x1f) * -0xb8 + iVar2 + 0xa8;
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        piVar6 = (int *)(&DAT_c0842418 + iStack_3c);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        uVar10 = (&DAT_c08344e0)[iStack_38 * 2];
        *(uint **)(uVar10 + 4) = puVar7 + 5;
        puVar7[5] = uVar10;
        puVar7[6] = (int)&DAT_c0833eb8 + iStack_30;
        *(uint **)((int)&DAT_c0833eb8 + iStack_30) = puVar7 + 5;
      }
    }
    puVar3 = &DAT_c0833eb8;
    puVar8 = puVar9;
  } while (puVar9 != param_1 + param_2);
  enableIRQinterrupts();
  return;
}
