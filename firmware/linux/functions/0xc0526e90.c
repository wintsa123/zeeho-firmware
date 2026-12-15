// 功能：设置坏块：在有序坏块表中插入新区间并与相邻项合并或拆分，必要时关中断 memmove 调整表项，表满时返回错误并标记溢出。
// 名称：badblocks_set
// 地址：0xc0526e90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
badblocks_set(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;

  uVar4 = *(uint *)(param_1 + 0xc);
  if ((int)uVar4 < 0) {
    return 1;
  }
  if (uVar4 != 0) {
    uVar11 = param_3 + param_5;
    uVar14 = (1 << (uVar4 & 0xff)) - 1;
    uVar5 = param_4 << (0x20 - uVar4 & 0xff);
    uVar10 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,param_5) +
             ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar11,uVar14);
    uVar2 = param_4 >> (uVar4 - 0x20 & 0xff);
    param_4 = param_4 >> (uVar4 & 0xff);
    param_3 = param_3 >> (uVar4 & 0xff) | uVar5 | uVar2;
    param_5 = (uVar11 + uVar14 >> (uVar4 & 0xff) | uVar10 << (0x20 - uVar4 & 0xff) |
              uVar10 >> (uVar4 - 0x20 & 0xff)) - param_3;
  }
  disableIRQinterrupts();
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  uVar4 = *(uint *)(param_1 + 4);
  iVar12 = *(int *)(param_1 + 0x10);
  uVar14 = 0;
  uVar11 = uVar4;
  while (1 < (int)(uVar11 - uVar14)) {
    uVar2 = (int)(uVar11 + uVar14) / 2;
    uVar10 = *(uint *)(iVar12 + uVar2 * 8 + 4);
    uVar5 = (uVar10 & 0x7fffffff) >> 9;
    bVar18 = uVar5 <= param_4;
    if (param_4 == uVar5) {
      bVar18 = (*(uint *)(iVar12 + uVar2 * 8) >> 9 | uVar10 << 0x17) <= param_3;
    }
    if (bVar18) {
      uVar14 = uVar2;
    }
    else {
      uVar11 = uVar2;
    }
  }
  uVar10 = uVar11;
  uStack_40 = param_5;
  uStack_4c = param_4;
  if ((int)uVar14 < (int)uVar11) {
    iVar7 = uVar14 * 8;
    uVar5 = *(uint *)(iVar12 + uVar14 * 8);
    iVar1 = iVar12 + iVar7;
    uVar2 = *(uint *)(iVar1 + 4);
    uVar16 = uVar5 >> 9;
    uVar8 = uVar16 | uVar2 << 0x17;
    uVar9 = (uVar2 & 0x7fffffff) >> 9;
    bVar18 = uVar9 <= param_4;
    if (param_4 == uVar9) {
      bVar18 = uVar8 <= param_3;
    }
    uVar10 = uVar14;
    if (bVar18) {
      uVar5 = uVar5 & 0x1ff;
      uStack_50 = uVar5 + 1 + uVar8;
      uVar6 = (uint)(0xfffffffe < uVar5) + uVar9 + CARRY4(uVar5 + 1,uVar8);
      bVar18 = param_4 <= uVar6;
      if (uVar6 == param_4) {
        bVar18 = param_3 <= uStack_50;
      }
      uVar10 = uVar11;
      if (bVar18) {
        if (uVar9 == param_4 && uVar8 == param_3) {
          param_4 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,param_5);
          bVar18 = uVar6 <= param_4;
          if (param_4 == uVar6) {
            bVar18 = uStack_50 <= param_3 + param_5;
          }
          if (!bVar18) goto LAB_c05270d2;
          uVar10 = param_6;
        }
        else {
          param_4 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,param_5);
LAB_c05270d2:
          uVar10 = (uint)(param_6 != 0) & uVar2 >> 0x1f;
        }
        bVar18 = param_4 <= uVar6;
        if (uVar6 == param_4) {
          bVar18 = param_3 + param_5 <= uStack_50;
        }
        uStack_4c = uVar6;
        if (!bVar18) {
          uStack_50 = param_3 + param_5;
          uStack_4c = param_4;
        }
        uVar6 = uStack_50 - uVar8;
        iVar13 = (uStack_4c - uVar9) - (uint)(uStack_50 < uVar8);
        bVar18 = iVar13 == 0;
        if (iVar13 == 0) {
          bVar18 = uVar6 < 0x201;
        }
        if (bVar18) {
          uVar4 = uVar9 << 9 | uVar2 & 0x1ff | iVar13 + -1 + (uint)(uVar6 != 0);
          if (uVar10 != 0) {
            uVar4 = uVar4 | 0x80000000;
          }
          *(uint *)(iVar12 + iVar7) = uVar6 - 1 | uVar16 << 9;
          *(uint *)(iVar1 + 4) = uVar4;
          uVar4 = *(uint *)(param_1 + 4);
          param_3 = uStack_50;
        }
        else {
          if (uVar5 != 0x1ff) {
            uVar4 = uVar9 << 9 | uVar2 & 0x1ff;
            if (uVar10 != 0) {
              uVar4 = uVar4 | 0x80000000;
            }
            *(uint *)(iVar12 + iVar7) = ~(~uVar16 << 9);
            *(uint *)(iVar1 + 4) = uVar4;
            uVar4 = *(uint *)(param_1 + 4);
          }
          param_3 = uVar8 + 0x200;
          uStack_4c = uVar9 + (0xfffffdff < uVar8);
        }
        uStack_40 = uStack_50 - param_3;
        uVar10 = uVar11;
      }
    }
  }
  uVar11 = uVar10;
  if (uStack_40 == 0) {
LAB_c0526ff2:
    if ((int)uVar11 < (int)uVar4) {
      puVar17 = (uint *)(iVar12 + uVar11 * 8);
      puVar15 = (uint *)(iVar12 + uVar14 * 8);
      uVar4 = puVar17[1];
      uVar5 = puVar15[1];
      uVar10 = *puVar17 >> 9 | uVar4 << 0x17;
      uVar2 = (uVar4 & 0x7fffffff) >> 9;
      bVar18 = uVar2 <= uStack_4c;
      if (uStack_4c == uVar2) {
        bVar18 = uVar10 <= param_3;
      }
      iVar1 = (*puVar15 & 0x1ff) + (*puVar17 & 0x1ff) + 2 + (uVar10 - param_3);
      if (0x1ff < iVar1) {
        bVar18 = false;
      }
      if (bVar18) {
        uVar10 = iVar1 - 1;
        uVar2 = (int)uVar10 >> 0x1f;
        if (((int)uVar5 < 0) && ((int)uVar4 < 0)) {
          uVar2 = uVar5 | uVar2 | 0x80000000;
        }
        else {
          uVar2 = uVar5 & 0x7fffffff | uVar2;
        }
        *(uint *)(iVar12 + uVar14 * 8) = *puVar15 & 0xfffffe00 | uVar10;
        puVar15[1] = uVar2;
        memmove(puVar17,(void *)(iVar12 + uVar11 * 8 + 8),
                ((*(int *)(param_1 + 4) + -1) - uVar11) * 8);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
    }
LAB_c0526ffa:
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else {
    if ((int)uVar10 < (int)uVar4) {
      iVar1 = uVar10 * 8;
      puVar17 = (uint *)(iVar12 + iVar1);
      iStack_3c = (int)uStack_40 >> 0x1f;
      uVar14 = *(uint *)(iVar12 + uVar10 * 8);
      uVar2 = puVar17[1];
      uVar5 = uStack_40 + param_3;
      uVar8 = iStack_3c + uStack_4c + CARRY4(uStack_40,param_3);
      uVar9 = uVar14 >> 9 | uVar2 << 0x17;
      uVar16 = (uVar2 & 0x7fffffff) >> 9;
      bVar18 = uVar16 <= uVar8;
      if (uVar8 == uVar16) {
        bVar18 = uVar9 <= uVar5;
      }
      if (bVar18) {
        uVar14 = uVar14 & 0x1ff;
        uVar4 = uVar14 + 1;
        uStack_48 = uVar4 + uVar9;
        uStack_44 = (uint)(0xfffffffe < uVar14) + uVar16 + CARRY4(uVar4,uVar9);
        bVar18 = uStack_44 <= uVar8;
        if (uVar8 == uStack_44) {
          bVar18 = uStack_48 <= uVar5;
        }
        if (bVar18) {
          uVar4 = param_6;
          uStack_48 = uVar5;
          uStack_44 = uVar8;
        }
        else {
          uStack_40 = uStack_48 - param_3;
          uVar4 = (uint)(param_6 != 0) & uVar2 >> 0x1f;
          iStack_3c = (uStack_44 - uStack_4c) - (uint)(uStack_48 < param_3);
        }
        bVar18 = iStack_3c == 0;
        if (iStack_3c == 0) {
          bVar18 = uStack_40 < 0x201;
        }
        if (bVar18) {
          uVar14 = uStack_4c << 9 | param_3 >> 0x17 | iStack_3c + -1 + (uint)(uStack_40 != 0);
          if (uVar4 != 0) {
            uVar14 = uVar14 | 0x80000000;
          }
          *(uint *)(iVar12 + iVar1) = uStack_40 - 1 | param_3 << 9;
          puVar17[1] = uVar14;
          param_3 = uStack_48;
          uStack_4c = uStack_44;
        }
        else {
          uVar14 = uStack_4c << 9 | param_3 >> 0x17;
          if (uVar4 != 0) {
            uVar14 = uVar14 | 0x80000000;
          }
          bVar18 = 0xfffffdff < param_3;
          *(uint *)(iVar12 + iVar1) = ~(~(param_3 & 0x7fffff) << 9);
          puVar17[1] = uVar14;
          param_3 = param_3 + 0x200;
          uStack_4c = uStack_4c + bVar18;
        }
        uVar11 = uVar10 + 1;
        uStack_40 = uStack_48 - param_3;
        if (uStack_40 == 0) {
          uVar4 = *(uint *)(param_1 + 4);
          uVar14 = uVar10;
          goto LAB_c0526ff2;
        }
        uVar4 = *(uint *)(param_1 + 4);
        puVar17 = (uint *)(iVar12 + iVar1 + 8);
      }
    }
    else {
      puVar17 = (uint *)(iVar12 + uVar10 * 8);
    }
    if (param_6 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0x80000000;
    }
    while (uVar4 < 0x200) {
      memmove((void *)(iVar12 + (uVar11 + 1) * 8),puVar17,(uVar4 - uVar11) * 8);
      uVar10 = uStack_4c << 9;
      uVar4 = uStack_40;
      if (0x1ff < (int)uStack_40) {
        uVar4 = 0x200;
      }
      uVar5 = param_3 >> 0x17;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      uVar2 = param_3 << 9;
      bVar18 = CARRY4(param_3,uVar4);
      param_3 = param_3 + uVar4;
      uStack_4c = uStack_4c + ((int)uVar4 >> 0x1f) + (uint)bVar18;
      uStack_40 = uStack_40 - uVar4;
      *puVar17 = uVar2 | uVar4 - 1;
      puVar17[1] = uVar10 | uVar5 | uVar14 | (int)(uVar4 - 1) >> 0x1f;
      if (uStack_40 == 0) goto LAB_c0526ffa;
      uVar4 = *(uint *)(param_1 + 4);
    }
    uVar3 = 1;
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  if (param_6 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  else if (*(int *)(param_1 + 8) != 0) {
    if (0 < *(int *)(param_1 + 4)) {
      iVar1 = 0;
      iVar12 = *(int *)(param_1 + 0x10) + -8;
      do {
        iVar1 = iVar1 + 1;
        if (-1 < *(int *)(iVar12 + 0xc)) goto LAB_c0526fd4;
        iVar12 = iVar12 + 8;
      } while (iVar1 != *(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
LAB_c0526fd4:
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return uVar3;
}
