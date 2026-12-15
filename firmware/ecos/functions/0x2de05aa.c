// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d88086、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02d87926，操作全局量 LAB_ram_02de07a4、LAB_ram_02de0872，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de05aa
// 地址：0x2de05aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de05aa(int *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  byte local_34 [4];

  iVar20 = param_1[3];
  iVar15 = param_1[2];
  local_34[0] = 0;
  local_34[1] = 1;
  local_34[2] = 2;
  local_34[3] = 4;
  iVar22 = param_1[1];
  iVar24 = (int)*(short *)(iVar20 + 0x900);
  *(undefined1 *)(iVar20 + 0x978) = 0;
  if (*(char *)(iVar20 + 0x9b0) == '\0') {
    *(undefined4 *)(iVar20 + 0x7cc) = *(undefined4 *)(iVar20 + 2000);
    *(undefined4 *)(iVar20 + 8) = *(undefined4 *)(iVar20 + 2000);
    uVar9 = *(uint *)(iVar20 + 0x948);
    uVar17 = uVar9 + 1;
    *(uint *)(iVar20 + 0x948) = uVar17;
    *(uint *)(iVar20 + 0x94c) = (uint)(uVar17 < uVar9) + *(int *)(iVar20 + 0x94c);
    return 1;
  }
  bVar1 = *(byte *)(iVar20 + 0x9ae);
  iVar21 = iVar20 + 0x7e0;
  bVar3 = local_34[bVar1 & 3];
  *(undefined1 *)(iVar20 + 0x9b3) = 0;
  bVar4 = local_34[bVar1 >> 2 & 3];
  uVar9 = (uint)local_34[bVar1 >> 6];
  bVar5 = local_34[bVar1 >> 4 & 3];
  *(byte *)(iVar20 + 0x9b2) = bVar3 + local_34[bVar1 >> 6] + bVar4 + bVar5;
  iVar10 = bVar5 + uVar9;
  iVar11 = iVar10 + (uint)bVar4;
  do {
    for (; iVar24 < (int)((uint)*(byte *)(iVar20 + 0x9b3) + (uint)*(byte *)(iVar20 + 0x9b2));
        iVar24 = iVar24 + 1) {
      if (iVar15 <= iVar22) {
        *(short *)(iVar20 + 0x900) = (short)iVar24;
        param_1[1] = iVar22;
        return 0;
      }
      puVar2 = (undefined1 *)(*param_1 + iVar22);
      iVar22 = iVar22 + 1;
      *(undefined1 *)(iVar20 + iVar24 + 0x7e0) = *puVar2;
    }
    *(short *)(iVar20 + 0x900) = (short)iVar24;
    param_1[1] = iVar22;
    if (iVar15 <= iVar22) {
      return 0;
    }
    local_44 = 0;
    local_40 = 0;
    local_48 = 0;
    local_4c = 0;
    FUN_ram_02d10ba6(&local_4c,iVar21,uVar9);
    uVar17 = local_4c & 0x80;
    uVar23 = local_4c & 0x7f;
    if ((uVar17 != 0) && (*(int *)(iVar20 + 0x97c) == 0)) {
      *(undefined4 *)(iVar20 + 0x97c) = 1;
    }
    local_4c = uVar23;
    FUN_ram_02d10ba6(&local_48,iVar21 + uVar9,(uint)bVar5);
    FUN_ram_02d10ba6(&local_40,iVar10 + iVar21,(uint)bVar4);
    FUN_ram_02d10ba6(&local_44,iVar11 + iVar21,(uint)bVar3);
    iVar7 = local_44;
    uVar12 = (uint)*(byte *)(iVar20 + 0x9b1) + local_44;
    *(char *)(iVar20 + 0x9b3) = (char)uVar12;
  } while (iVar24 < (int)((uVar12 & 0xff) + (uint)*(byte *)(iVar20 + 0x9b2)));
  uVar19 = iVar11 + (uint)bVar3 + local_44 & 0xffff;
  *(undefined4 *)(iVar20 + 0x960) = 0;
  *(undefined4 *)(iVar20 + 0x964) = 0;
  FUN_ram_02d10ba6(iVar20 + 0x960,iVar21 + uVar19);
  uVar9 = local_40;
  iVar15 = local_48;
  uVar12 = *(uint *)(iVar20 + 0x960);
  iVar24 = *(int *)(iVar20 + 0x964);
  *(uint *)(iVar20 + 0x950) = uVar12;
  *(int *)(iVar20 + 0x954) = iVar24;
  uVar19 = uVar19 + *(byte *)(iVar20 + 0x9b1) & 0xffff;
  if (iVar7 == 1) {
    *(undefined1 *)(iVar20 + 0x978) = 1;
    *(uint *)(iVar20 + 0x968) = uVar12;
    *(int *)(iVar20 + 0x96c) = iVar24;
    local_38 = local_40;
    local_40 = 0;
    if ((*(int *)(iVar20 + 100) != 0) || (uVar9 <= *(uint *)(iVar20 + 0x60))) goto LAB_ram_02de07a4;
    uVar16 = uVar9 - *(uint *)(iVar20 + 0x60);
    if (*(char *)(iVar20 + 0xa28) == '\0') {
      uVar13 = *(uint *)(iVar20 + 0xa24);
      uVar9 = -(uint)(uVar9 < uVar16);
      if ((uVar9 < uVar13) || ((uVar13 == uVar9 && (uVar16 < *(uint *)(iVar20 + 0xa20)))))
      goto LAB_ram_02de07a4;
      uVar25 = uVar16 - *(uint *)(iVar20 + 0xa20);
      lVar6 = (ulonglong)uVar25 * 0x5a;
      uVar18 = (uint)lVar6;
      uVar9 = (int)((ulonglong)lVar6 >> 0x20) + ((uVar9 - uVar13) - (uint)(uVar16 < uVar25)) * 0x5a;
    }
    else {
      uVar18 = (uint)((ulonglong)uVar16 * 0x5a);
      uVar9 = (int)((ulonglong)uVar16 * 0x5a >> 0x20) + (uint)(uVar9 < uVar16) * -0x5a;
    }
  }
  else {
    if (iVar7 != 0) {
      iVar22 = (uVar19 - iVar7) - (uint)*(byte *)(iVar20 + 0x9b1);
      local_3c = *(uint *)(iVar21 + iVar22);
      local_38 = *(uint *)(iVar21 + iVar22 + 4);
      if ((*(int *)(iVar20 + 100) == 0) && (*(uint *)(iVar20 + 0x60) < local_38)) {
        uVar9 = local_38 - *(uint *)(iVar20 + 0x60);
        if (*(char *)(iVar20 + 0xa28) == '\0') {
          uVar13 = *(uint *)(iVar20 + 0xa24);
          uVar16 = -(uint)(local_38 < uVar9);
          if ((uVar16 < uVar13) || ((uVar13 == uVar16 && (uVar9 < *(uint *)(iVar20 + 0xa20)))))
          goto LAB_ram_02de07a4;
          uVar25 = uVar9 - *(uint *)(iVar20 + 0xa20);
          lVar6 = (ulonglong)uVar25 * 0x5a;
          uVar18 = (uint)lVar6;
          uVar9 = (int)((ulonglong)lVar6 >> 0x20) +
                  ((uVar16 - uVar13) - (uint)(uVar9 < uVar25)) * 0x5a;
        }
        else {
          uVar18 = (uint)((ulonglong)uVar9 * 0x5a);
          uVar9 = (int)((ulonglong)uVar9 * 0x5a >> 0x20) + (uint)(local_38 < uVar9) * -0x5a;
        }
        goto LAB_ram_02de0872;
      }
    }
LAB_ram_02de07a4:
    uVar18 = 0;
    uVar9 = 0;
  }
LAB_ram_02de0872:
  uVar16 = *(uint *)(iVar20 + 0x958);
  cVar8 = *(char *)(iVar20 + 0x9b0) + -1;
  *(char *)(iVar20 + 0x9b0) = cVar8;
  uVar13 = *(uint *)(iVar20 + 0x95c);
  if ((cVar8 == '\0') && (*(int *)(iVar20 + 0x984) == 0)) {
    uVar25 = *(uint *)(iVar20 + 0x980) + uVar12;
    uVar19 = uVar25 + uVar19;
    uVar25 = (uint)(uVar19 < uVar25) + iVar24 + (uint)(uVar25 < *(uint *)(iVar20 + 0x980));
    if ((uVar25 < uVar13) || ((uVar13 == uVar25 && (uVar19 < uVar16)))) {
      *(uint *)(iVar20 + 0x984) = uVar16 - uVar19;
      *(uint *)(iVar20 + 0x958) = uVar16 - uVar19;
      iVar24 = 0;
      goto LAB_ram_02de08fc;
    }
    if ((uVar25 <= uVar13) && ((uVar25 != uVar13 || (uVar19 <= uVar16)))) {
      iVar24 = (uVar13 - uVar25) - (uint)(uVar16 < uVar16 - uVar19);
      *(uint *)(iVar20 + 0x958) = uVar16 - uVar19;
      goto LAB_ram_02de08fc;
    }
    *(undefined4 *)(iVar20 + 0x958) = 0;
    *(undefined4 *)(iVar20 + 0x95c) = 0;
  }
  else {
    uVar25 = uVar16 - uVar12;
    iVar24 = ((uVar13 - iVar24) - (uint)(uVar16 < uVar25)) - (uint)(uVar25 < uVar25 - uVar19);
    *(uint *)(iVar20 + 0x958) = uVar25 - uVar19;
LAB_ram_02de08fc:
    *(int *)(iVar20 + 0x95c) = iVar24;
    uVar16 = uVar12;
  }
  *(uint *)(iVar20 + 0x904) = uVar16;
  if (iVar7 == 1) {
    local_3c = uVar16;
  }
  if ((uVar23 == *(uint *)(iVar20 + 0x988)) && ((*(uint *)(iVar20 + -0x8c) >> 4 & 1) != 0)) {
    *(code **)(iVar20 + 8) = FUN_ram_02de0aa6;
    if ((*(uint *)(iVar20 + 0x93c) <= uVar9) &&
       ((*(uint *)(iVar20 + 0x93c) != uVar9 || (*(uint *)(iVar20 + 0x938) <= uVar18)))) {
      if ((iVar7 != 0) && (local_48 != *(int *)(iVar20 + 0x998))) {
        if (*(int *)(iVar20 + 0x928) != 0) {
          if (*(int *)(iVar20 + 0x920) == 2) {
            uVar17 = *(uint *)(iVar20 + 0x91c);
            if ((uVar17 < uVar9) || ((uVar9 == uVar17 && (*(uint *)(iVar20 + 0x918) < uVar18)))) {
              uVar23 = uVar18 - *(uint *)(iVar20 + 0x918);
              uVar17 = (uVar9 - uVar17) - (uint)(uVar18 < uVar23);
              if ((*(uint *)(iVar20 + 0x934) < uVar17) ||
                 ((*(uint *)(iVar20 + 0x934) == uVar17 && (*(uint *)(iVar20 + 0x930) < uVar23)))) {
                FUN_ram_02d88086(param_1);
              }
            }
          }
          *(undefined4 *)(iVar20 + 0x920) = 0;
          if (*(ushort *)(*(int *)(iVar20 + 0x2c8) + 0xc) == local_3c) {
            *(undefined4 *)(iVar20 + 0x920) = 1;
            *(uint *)(iVar20 + 0x918) = uVar18;
            *(uint *)(iVar20 + 0x91c) = uVar9;
          }
        }
        *(int *)(iVar20 + 0x998) = iVar15;
        FUN_ram_02d7e290(*(undefined4 *)(iVar20 + 0x7d8),1);
        FUN_ram_02d7e336(*(undefined4 *)(iVar20 + 0x7d8),local_3c,
                         ((local_3c + *(uint *)(iVar20 + 0x78)) - 1) / *(uint *)(iVar20 + 0x78));
        FUN_ram_02d87926(param_1,iVar7);
      }
      goto LAB_ram_02de0a96;
    }
    if (iVar7 == 0) goto LAB_ram_02de0a96;
  }
  else if ((uVar23 == *(uint *)(iVar20 + 0x98c)) && ((*(uint *)(iVar20 + -0x8c) >> 5 & 1) != 0)) {
    if (*(int *)(iVar20 + 0x97c) == 0) {
      pcVar14 = FUN_ram_02ddfbd0;
    }
    else {
      pcVar14 = FUN_ram_02de474e;
    }
    *(code **)(iVar20 + 8) = pcVar14;
    if ((*(int *)(iVar20 + 0x9e0) != 1) ||
       (((iVar15 = *(int *)(iVar20 + 0xa10), uVar17 != 0 && (local_40 == 0)) && (iVar15 == 0)))) {
      if ((iVar7 != 0) && (local_48 != *(int *)(iVar20 + 0x994))) {
        *(int *)(iVar20 + 0x994) = local_48;
        if (*(int *)(iVar20 + 0x9e0) == 1) {
          *(undefined4 *)(iVar20 + 0x9e0) = 0;
        }
        FUN_ram_02d7e290(*(undefined4 *)(iVar20 + 0x7d4),1);
        FUN_ram_02d7e336(*(undefined4 *)(iVar20 + 0x7d4),local_3c,1);
      }
      goto LAB_ram_02de0a96;
    }
    if ((iVar15 != 0) && (local_40 == 0)) {
      *(int *)(iVar20 + 0xa10) = iVar15 + -1;
    }
  }
  *(code **)(iVar20 + 8) = FUN_ram_02ddfbd0;
LAB_ram_02de0a96:
  *(undefined1 *)(iVar20 + 0x9b3) = 0;
  *(undefined2 *)(iVar20 + 0x900) = 0;
  return 1;
}
