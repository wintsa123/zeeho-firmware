// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，操作全局量 LAB_ram_02dde81e、LAB_ram_02dde832，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dde7b2
// 地址：0x2dde7b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dde7b2(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int extraout_a1;
  uint uVar7;
  int extraout_a1_00;
  int extraout_a1_01;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int unaff_gp;
  uint local_38;

  pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
  uVar11 = *(uint *)(param_1 + 400) & 0x1ff;
  (*pcVar6)(param_4,pcVar6,*(uint *)(param_1 + 400) & 0xfffffe00,0,0);
  if (extraout_a1 < 0) {
    return 0xffffffca;
  }
  iVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                    (param_4,param_3,param_5,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
  if (iVar4 < 1) {
    return 0xffffffd6;
  }
  iVar16 = param_3 + uVar11;
  uVar10 = *(byte *)(iVar16 + 1) & 0x18;
  uVar7 = *(byte *)(iVar16 + 1) & 6;
  if (uVar10 == 0x18) {
    if (uVar7 != 2) {
LAB_ram_02dde81e:
      if (uVar7 != 4) {
        uVar15 = 0x180;
        goto LAB_ram_02dde832;
      }
    }
    uVar15 = 0x480;
  }
  else {
    if (uVar7 != 2) goto LAB_ram_02dde81e;
    uVar15 = 0x240;
  }
LAB_ram_02dde832:
  iVar8 = (int)(*(byte *)(iVar16 + 2) & 0xc) >> 2;
  if (iVar8 == 1) {
    if (uVar10 != 0x18) {
      if (uVar10 != 0x10) {
        iVar8 = 12000;
        goto LAB_ram_02dde8a4;
      }
      iVar8 = 24000;
      goto LAB_ram_02dde8ac;
    }
    iVar8 = 48000;
  }
  else if (iVar8 == 0) {
    if (uVar10 != 0x18) {
      if (uVar10 != 0x10) {
        iVar8 = 0x2b11;
        goto LAB_ram_02dde8a4;
      }
      iVar8 = 0x5622;
      goto LAB_ram_02dde8ac;
    }
    iVar8 = 0xac44;
  }
  else {
    if (iVar8 != 2) {
      return 0xffffffd6;
    }
    if (uVar10 != 0x18) {
      if (uVar10 == 0x10) {
        iVar8 = 16000;
      }
      else {
        iVar8 = 8000;
LAB_ram_02dde8a4:
        if (uVar10 == 0x18) goto LAB_ram_02dde8b8;
      }
LAB_ram_02dde8ac:
      if (uVar10 >> 3 == 2) {
        iVar9 = 1;
      }
      else {
        if (uVar10 >> 3 != 0) {
          return 0xffffffd6;
        }
        iVar9 = 2;
      }
      goto LAB_ram_02dde8be;
    }
    iVar8 = 32000;
  }
LAB_ram_02dde8b8:
  iVar9 = 0;
LAB_ram_02dde8be:
  uVar7 = uVar7 >> 1;
  if (uVar7 == 3) {
    iVar12 = 0;
  }
  else if (uVar7 == 2) {
    iVar12 = 1;
  }
  else {
    if (uVar7 != 1) {
      return 0xffffffd6;
    }
    iVar12 = 2;
  }
  uVar10 = iVar4 - uVar11;
  uVar14 = 0;
  uVar13 = *(uint *)(param_1 + 400);
  local_38 = 0;
  uVar7 = uVar11;
  while( true ) {
    bVar1 = *(byte *)(iVar16 + 2);
    local_38 = local_38 +
               *(uint *)(&DAT_ram_02ea62e0 + ((iVar12 + iVar9 * 3) * 0x10 + (uint)bVar1 * 0x10) * 4)
    ;
    uVar2 = (ulonglong)uVar15 *
            (ulonglong)
            *(uint *)(&DAT_ram_02ea62e0 + ((iVar12 + iVar9 * 3) * 0x10 + (uint)bVar1 * 0x10) * 4);
    lVar3 = (uVar2 & 0xffffffff) * 1000;
    iVar4 = FUN_ram_02d10d20((int)lVar3,
                             (int)((ulonglong)lVar3 >> 0x20) + (int)(uVar2 >> 0x20) * 1000,
                             iVar8 << 3,0);
    iVar4 = iVar4 + (bVar1 >> 1 & 1);
    if (iVar4 == 0) break;
    uVar7 = uVar7 + iVar4;
    uVar14 = uVar14 + 1;
    if (uVar7 < uVar10) {
      iVar16 = iVar16 + iVar4;
    }
    else {
      uVar13 = (uVar13 - uVar11) + uVar7;
      if (((*(int *)(param_2 + 0xc) == 0) && (*(uint *)(param_2 + 8) <= uVar13)) ||
         (0x9fffff < uVar13)) break;
      pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
      uVar11 = uVar13 & 0x1ff;
      (*pcVar6)(param_4,pcVar6,uVar13 & 0xfffffe00,0,0);
      if (extraout_a1_00 < 0) {
        return 0xffffffca;
      }
      iVar4 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                        (param_4,param_3,param_5,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
      if (iVar4 < 0) {
        return 0xffffffd6;
      }
      iVar16 = param_3 + uVar11;
      uVar10 = iVar4 - uVar11;
      uVar7 = uVar11;
    }
  }
  uVar11 = *(uint *)(param_1 + 400);
  pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
  (*pcVar6)(param_4,pcVar6,uVar11 & 0xfffffe00,0,0);
  if (extraout_a1_01 < 0) {
    return 0xffffffca;
  }
  puVar5 = *(undefined4 **)(param_2 + 0x10);
  *(uint *)(param_1 + 0x198) = uVar11 & 0x1ff;
  *puVar5 = *(undefined4 *)(param_1 + 400);
  puVar5[1] = 0;
  if (*(int *)(param_1 + 0x158) == 0) {
    *(uint *)(param_1 + 0x140) = (local_38 / uVar14) * 1000;
    return 0;
  }
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x158);
  return 0;
}
