// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df6bc8，操作全局量 LAB_ram_02df7180、LAB_ram_02df7102，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df7060
// 地址：0x2df7060
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02df7060(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar7 = *(uint *)(*(int *)(param_1 + 0x43c) + (uint)*(byte *)(param_1 + 0x43a) * 4);
  iVar4 = uVar7 * 0x38;
  for (uVar9 = uVar7; uVar8 = uVar9, uVar9 < *(uint *)(param_1 + 0x434); uVar9 = uVar9 + 1) {
    iVar5 = *(int *)(param_1 + 0x410) + iVar4;
    uVar10 = *(uint *)(iVar5 + 0xc);
    if ((param_4 < uVar10) || ((uVar10 == param_4 && (param_3 < *(uint *)(iVar5 + 8))))) {
      if ((uVar7 < uVar9) || ((uVar9 == uVar7 && (*(char *)(param_1 + 0x438) == '\0')))) {
        if (*(uint *)(param_1 + 0x444) == uVar9) {
          iVar4 = uVar7 * 0x38 + *(int *)(param_1 + 0x410);
          uVar10 = *(uint *)(iVar4 + 0xc);
          if ((param_4 < uVar10) || ((uVar10 == param_4 && (param_3 < *(uint *)(iVar4 + 8))))) {
            bVar1 = true;
            uVar8 = *(uint *)(param_1 + 0x444);
            goto LAB_ram_02df7180;
          }
        }
        if ((uVar9 == uVar7) && (*(char *)(param_1 + 0x438) == '\0')) {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
        *(undefined1 *)(param_1 + 0x438) = uVar3;
        goto LAB_ram_02df7102;
      }
    }
    else if (((*(uint *)(param_1 + 0x6b8) & 1) != 0) &&
            (uVar8 = *(int *)(*(int *)(param_1 + 0x990) + 0x58) - 1, uVar9 == uVar8))
    goto LAB_ram_02df7102;
    iVar4 = iVar4 + 0x38;
  }
  bVar1 = false;
LAB_ram_02df7180:
  if (*(int *)(param_1 + 0x2fc) != 500000) {
    iVar4 = 1;
LAB_ram_02df7196:
    iVar5 = *(int *)(param_1 + 0x410) +
            *(int *)(*(int *)(param_1 + 0x43c) + (uint)*(byte *)(param_1 + 0x43a) * 4) * 0x38;
    uVar9 = *(uint *)(iVar5 + 0xc);
    if ((param_4 < uVar9) || ((uVar9 == param_4 && (param_3 < *(uint *)(iVar5 + 8))))) {
      iVar4 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x410) +
              *(int *)(*(int *)(param_1 + 0x440) + (uint)*(byte *)(param_1 + 0x43a) * 4) * 0x38;
      uVar9 = *(uint *)(iVar5 + 0xc);
      if ((uVar9 < param_4) || ((uVar9 == param_4 && (*(uint *)(iVar5 + 8) < param_3)))) {
        iVar4 = 1;
      }
    }
    iVar5 = FUN_ram_02df6bc8(param_1,iVar4);
    uVar9 = *(uint *)(param_1 + 0x434);
    if (iVar5 != 1) {
      return uVar9;
    }
    uVar7 = *(uint *)(*(int *)(param_1 + 0x43c) + (uint)*(byte *)(param_1 + 0x43a) * 4);
    iVar5 = uVar7 * 0x38;
    for (uVar8 = uVar7; uVar8 < uVar9; uVar8 = uVar8 + 1) {
      iVar6 = *(int *)(param_1 + 0x410) + iVar5;
      uVar10 = *(uint *)(iVar6 + 0xc);
      if ((param_4 <= uVar10) && ((uVar10 != param_4 || (param_3 <= *(uint *)(iVar6 + 8))))) {
        if (uVar7 < uVar8) {
          if (uVar8 == uVar7) goto LAB_ram_02df713e;
LAB_ram_02df71fa:
          *(undefined1 *)(param_1 + 0x438) = 0;
        }
        else {
          if ((uVar8 != uVar7) || (*(char *)(param_1 + 0x438) != '\0')) goto LAB_ram_02df7200;
LAB_ram_02df713e:
          uVar8 = uVar7;
          if (*(char *)(param_1 + 0x438) != '\0') goto LAB_ram_02df71fa;
          *(undefined1 *)(param_1 + 0x438) = 1;
        }
        bVar2 = true;
        goto LAB_ram_02df714c;
      }
LAB_ram_02df7200:
      iVar5 = iVar5 + 0x38;
    }
    bVar2 = false;
LAB_ram_02df714c:
    if ((*(char *)(param_1 + 0x360) != '\0') && (iVar4 == 0)) {
      uVar8 = uVar8 - 2;
      bVar2 = true;
    }
    if (!bVar1) {
      if ((*(int *)(*(int *)(param_1 + 0x990) + 0x58) - 1U <= uVar8) || (bVar2))
      goto LAB_ram_02df7158;
      goto LAB_ram_02df7196;
    }
    uVar8 = uVar9 - 1;
LAB_ram_02df7158:
    if (iVar4 == 0) {
      param_5 = 1;
      goto LAB_ram_02df715e;
    }
  }
LAB_ram_02df7102:
  if (*(char *)(param_1 + 0x360) != '\0') {
    param_5 = 0;
  }
LAB_ram_02df715e:
  if (uVar8 == *(uint *)(*(int *)(param_1 + 0x43c) + (uint)*(byte *)(param_1 + 0x43a) * 4)) {
    uVar8 = uVar8 + 1;
  }
  if ((param_5 == 1) && (uVar8 != 0)) {
    return uVar8 - 1;
  }
  return uVar8;
}
