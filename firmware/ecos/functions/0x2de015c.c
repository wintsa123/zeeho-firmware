// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d88086、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02d87926，操作全局量 LAB_ram_02de02f6、LAB_ram_02de03c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de015c
// 地址：0x2de015c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de015c(int *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  byte local_34 [4];

  iVar14 = param_1[3];
  iVar19 = param_1[1];
  iVar22 = param_1[2];
  local_34[0] = 0;
  local_34[1] = 1;
  local_34[2] = 2;
  local_34[3] = 4;
  bVar1 = *(byte *)(iVar14 + 0x9ae);
  iVar20 = iVar14 + 0x7e0;
  bVar3 = local_34[bVar1 & 3];
  iVar21 = (int)*(short *)(iVar14 + 0x900);
  *(undefined1 *)(iVar14 + 0x978) = 0;
  bVar4 = local_34[bVar1 >> 2 & 3];
  uVar17 = (uint)local_34[bVar1 >> 6];
  bVar5 = local_34[bVar1 >> 4 & 3];
  *(byte *)(iVar14 + 0x9b2) = bVar3 + local_34[bVar1 >> 6] + bVar4 + bVar5;
  iVar9 = bVar5 + uVar17;
  iVar10 = iVar9 + (uint)bVar4;
  *(undefined1 *)(iVar14 + 0x9b3) = 0;
  do {
    for (; iVar21 < (int)((uint)*(byte *)(iVar14 + 0x9b3) + (uint)*(byte *)(iVar14 + 0x9b2));
        iVar21 = iVar21 + 1) {
      if (iVar22 <= iVar19) {
        *(short *)(iVar14 + 0x900) = (short)iVar21;
        param_1[1] = iVar19;
        return 0;
      }
      puVar2 = (undefined1 *)(*param_1 + iVar19);
      iVar19 = iVar19 + 1;
      *(undefined1 *)(iVar14 + iVar21 + 0x7e0) = *puVar2;
    }
    *(short *)(iVar14 + 0x900) = (short)iVar21;
    param_1[1] = iVar19;
    if (iVar22 <= iVar19) {
      return 0;
    }
    local_44 = 0;
    local_40 = 0;
    local_48 = 0;
    local_4c = 0;
    FUN_ram_02d10ba6(&local_4c,iVar20,uVar17);
    uVar23 = local_4c & 0x7f;
    uVar15 = local_4c & 0x80;
    if ((uVar15 != 0) && (*(int *)(iVar14 + 0x97c) == 0)) {
      *(undefined4 *)(iVar14 + 0x97c) = 1;
    }
    local_4c = uVar23;
    FUN_ram_02d10ba6(&local_48,iVar20 + uVar17,(uint)bVar5);
    FUN_ram_02d10ba6(&local_40,iVar9 + iVar20,(uint)bVar4);
    FUN_ram_02d10ba6(&local_44,iVar10 + iVar20,(uint)bVar3);
    uVar18 = local_40;
    uVar8 = local_44;
    iVar7 = local_48;
    *(char *)(iVar14 + 0x9b3) = (char)local_44;
  } while (iVar21 < (int)((local_44 & 0xff) + (uint)*(byte *)(iVar14 + 0x9b2)));
  iVar10 = iVar10 + (uint)bVar3;
  if (local_44 == 1) {
    *(undefined4 *)(iVar14 + 0x968) = *(undefined4 *)(iVar14 + 0x960);
    *(undefined1 *)(iVar14 + 0x978) = 1;
    *(undefined4 *)(iVar14 + 0x96c) = *(undefined4 *)(iVar14 + 0x964);
    local_38 = local_40;
    local_40 = 0;
    if ((*(int *)(iVar14 + 100) != 0) || (uVar18 <= *(uint *)(iVar14 + 0x60)))
    goto LAB_ram_02de02f6;
    uVar17 = uVar18 - *(uint *)(iVar14 + 0x60);
    if (*(char *)(iVar14 + 0xa28) == '\0') {
      uVar16 = *(uint *)(iVar14 + 0xa24);
      uVar18 = -(uint)(uVar18 < uVar17);
      if ((uVar18 < uVar16) || ((uVar16 == uVar18 && (uVar17 < *(uint *)(iVar14 + 0xa20)))))
      goto LAB_ram_02de02f6;
      uVar12 = uVar17 - *(uint *)(iVar14 + 0xa20);
      lVar6 = (ulonglong)uVar12 * 0x5a;
      uVar13 = (uint)lVar6;
      uVar17 = (int)((ulonglong)lVar6 >> 0x20) +
               ((uVar18 - uVar16) - (uint)(uVar17 < uVar12)) * 0x5a;
    }
    else {
      uVar13 = (uint)((ulonglong)uVar17 * 0x5a);
      uVar17 = (int)((ulonglong)uVar17 * 0x5a >> 0x20) + (uint)(uVar18 < uVar17) * -0x5a;
    }
  }
  else {
    if (local_44 != 0) {
      local_3c = *(uint *)(iVar20 + iVar10);
      local_38 = *(uint *)(iVar20 + iVar10 + 4);
      if ((*(int *)(iVar14 + 100) == 0) && (*(uint *)(iVar14 + 0x60) < local_38)) {
        uVar17 = local_38 - *(uint *)(iVar14 + 0x60);
        if (*(char *)(iVar14 + 0xa28) == '\0') {
          uVar16 = *(uint *)(iVar14 + 0xa24);
          uVar18 = -(uint)(local_38 < uVar17);
          if ((uVar18 < uVar16) || ((uVar16 == uVar18 && (uVar17 < *(uint *)(iVar14 + 0xa20)))))
          goto LAB_ram_02de02f6;
          uVar12 = uVar17 - *(uint *)(iVar14 + 0xa20);
          lVar6 = (ulonglong)uVar12 * 0x5a;
          uVar13 = (uint)lVar6;
          uVar17 = (int)((ulonglong)lVar6 >> 0x20) +
                   ((uVar18 - uVar16) - (uint)(uVar17 < uVar12)) * 0x5a;
        }
        else {
          uVar13 = (uint)((ulonglong)uVar17 * 0x5a);
          uVar17 = (int)((ulonglong)uVar17 * 0x5a >> 0x20) + (uint)(local_38 < uVar17) * -0x5a;
        }
        goto LAB_ram_02de03c0;
      }
    }
LAB_ram_02de02f6:
    uVar13 = 0;
    uVar17 = 0;
  }
LAB_ram_02de03c0:
  uVar18 = *(uint *)(iVar14 + 0x958) - (iVar10 + local_44 & 0xffff);
  *(uint *)(iVar14 + 0x95c) = *(int *)(iVar14 + 0x95c) - (uint)(*(uint *)(iVar14 + 0x958) < uVar18);
  *(uint *)(iVar14 + 0x958) = uVar18;
  uVar18 = uVar18 - *(int *)(iVar14 + 0x980);
  *(int *)(iVar14 + 0x9a4) = local_48;
  *(uint *)(iVar14 + 0x9a0) = local_44;
  *(uint *)(iVar14 + 0x904) = uVar18;
  if (local_44 == 1) {
    *(uint *)(iVar14 + 0x968) = uVar18;
    *(undefined4 *)(iVar14 + 0x96c) = 0;
    local_3c = uVar18;
  }
  if ((uVar23 == *(uint *)(iVar14 + 0x988)) && ((*(uint *)(iVar14 + -0x8c) >> 4 & 1) != 0)) {
    *(code **)(iVar14 + 8) = FUN_ram_02de0aa6;
    if ((*(uint *)(iVar14 + 0x93c) <= uVar17) &&
       ((*(uint *)(iVar14 + 0x93c) != uVar17 || (*(uint *)(iVar14 + 0x938) <= uVar13)))) {
      if ((local_44 != 0) && (local_48 != *(int *)(iVar14 + 0x998))) {
        if (*(int *)(iVar14 + 0x928) != 0) {
          if (*(int *)(iVar14 + 0x920) == 2) {
            uVar15 = *(uint *)(iVar14 + 0x91c);
            if ((uVar15 < uVar17) || ((uVar17 == uVar15 && (*(uint *)(iVar14 + 0x918) < uVar13)))) {
              uVar23 = uVar13 - *(uint *)(iVar14 + 0x918);
              uVar15 = (uVar17 - uVar15) - (uint)(uVar13 < uVar23);
              if ((*(uint *)(iVar14 + 0x934) < uVar15) ||
                 ((*(uint *)(iVar14 + 0x934) == uVar15 && (*(uint *)(iVar14 + 0x930) < uVar23)))) {
                FUN_ram_02d88086(param_1);
              }
            }
          }
          *(undefined4 *)(iVar14 + 0x920) = 0;
          if (*(ushort *)(*(int *)(iVar14 + 0x2c8) + 0xc) == local_3c) {
            *(undefined4 *)(iVar14 + 0x920) = 1;
            *(uint *)(iVar14 + 0x918) = uVar13;
            *(uint *)(iVar14 + 0x91c) = uVar17;
          }
        }
        *(int *)(iVar14 + 0x998) = iVar7;
        FUN_ram_02d7e290(*(undefined4 *)(iVar14 + 0x7d8),1);
        FUN_ram_02d7e336(*(undefined4 *)(iVar14 + 0x7d8),local_3c,
                         ((local_3c + *(uint *)(iVar14 + 0x78)) - 1) / *(uint *)(iVar14 + 0x78));
        FUN_ram_02d87926(param_1,uVar8);
      }
      goto LAB_ram_02de0586;
    }
    if (local_44 == 0) goto LAB_ram_02de0586;
  }
  else if ((uVar23 == *(uint *)(iVar14 + 0x98c)) && ((*(uint *)(iVar14 + -0x8c) >> 5 & 1) != 0)) {
    if (*(int *)(iVar14 + 0x97c) == 0) {
      pcVar11 = FUN_ram_02ddfbd0;
    }
    else {
      pcVar11 = FUN_ram_02de474e;
    }
    *(code **)(iVar14 + 8) = pcVar11;
    if ((*(int *)(iVar14 + 0x9e0) != 1) ||
       (((iVar9 = *(int *)(iVar14 + 0xa10), uVar15 != 0 && (local_40 == 0)) && (iVar9 == 0)))) {
      if ((local_44 != 0) && (local_48 != *(int *)(iVar14 + 0x994))) {
        *(int *)(iVar14 + 0x994) = local_48;
        if (*(int *)(iVar14 + 0x9e0) == 1) {
          *(undefined4 *)(iVar14 + 0x9e0) = 0;
        }
        FUN_ram_02d7e290(*(undefined4 *)(iVar14 + 0x7d4),1);
        FUN_ram_02d7e336(*(undefined4 *)(iVar14 + 0x7d4),local_3c,1);
      }
      goto LAB_ram_02de0586;
    }
    if ((iVar9 != 0) && (local_40 == 0)) {
      *(int *)(iVar14 + 0xa10) = iVar9 + -1;
    }
  }
  *(code **)(iVar14 + 8) = FUN_ram_02ddfbd0;
LAB_ram_02de0586:
  *(undefined1 *)(iVar14 + 0x9b3) = 0;
  *(undefined2 *)(iVar14 + 0x900) = 0;
  uVar17 = *(uint *)(iVar14 + 0x948);
  uVar15 = uVar17 + 1;
  *(uint *)(iVar14 + 0x94c) = (uint)(uVar15 < uVar17) + *(int *)(iVar14 + 0x94c);
  *(uint *)(iVar14 + 0x948) = uVar15;
  return 1;
}
