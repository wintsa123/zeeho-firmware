// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e6fec8、LAB_ram_02e6fec6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6fe80
// 地址：0x2e6fe80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e6fe80(int param_1,int param_2,int param_3,int *param_4,uint *param_5,ushort *param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  ushort *puVar20;
  int iVar21;
  uint uVar22;
  undefined1 uVar23;
  ushort *local_74;
  ushort local_70 [16];
  ushort auStack_50 [16];

  iVar4 = 0;
  do {
    local_70[iVar4] = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  for (iVar4 = 0; iVar4 != param_3; iVar4 = iVar4 + 1) {
    uVar8 = *(ushort *)(param_2 + iVar4 * 2);
    local_70[uVar8] = local_70[uVar8] + 1;
  }
  uVar14 = *param_5;
  uVar6 = 0xf;
  do {
    if (local_70[uVar6] != 0) {
      if (uVar14 <= uVar6) goto LAB_ram_02e6fec8;
      goto LAB_ram_02e6fec6;
    }
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  if (uVar14 == 0) {
LAB_ram_02e6fecc:
    puVar2 = (undefined1 *)*param_4;
    *param_4 = (int)(puVar2 + 4);
    *puVar2 = 0x40;
    puVar2[1] = 1;
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar2 = (undefined1 *)*param_4;
    *param_4 = (int)(puVar2 + 4);
    *puVar2 = 0x40;
    puVar2[1] = 1;
    *(undefined2 *)(puVar2 + 2) = 0;
    *param_5 = 1;
    return 0;
  }
LAB_ram_02e6fec6:
  uVar14 = uVar6;
LAB_ram_02e6fec8:
  uVar5 = 1;
  if (uVar6 == 0) goto LAB_ram_02e6fecc;
  for (; (uVar5 != uVar6 && (local_70[uVar5] == 0)); uVar5 = uVar5 + 1) {
  }
  iVar4 = 1;
  iVar16 = 1;
  do {
    iVar4 = iVar4 * 2 - (uint)local_70[iVar16];
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    iVar16 = iVar16 + 1;
  } while (iVar16 != 0x10);
  if ((iVar4 != 0) && ((param_1 == 0 || (uVar6 != 1)))) {
    return 0xffffffff;
  }
  auStack_50[1] = 0;
  iVar4 = 1;
  do {
    iVar16 = iVar4 + 1;
    auStack_50[iVar4 + 1] = auStack_50[iVar4] + local_70[iVar4];
    iVar4 = iVar16;
  } while (iVar16 != 0xf);
  for (iVar4 = 0; iVar4 != param_3; iVar4 = iVar4 + 1) {
    uVar7 = (uint)*(ushort *)(param_2 + iVar4 * 2);
    if (uVar7 != 0) {
      uVar8 = auStack_50[uVar7];
      auStack_50[uVar7] = uVar8 + 1;
      param_6[uVar8] = (ushort)iVar4;
    }
  }
  if (param_1 == 0) {
    iVar4 = 0x13;
    puVar19 = param_6;
    puVar20 = param_6;
  }
  else if (param_1 == 1) {
    iVar4 = 0x100;
    puVar19 = (ushort *)&UNK_ram_02fbb1ce;
    puVar20 = (ushort *)&UNK_ram_02fbb18e;
  }
  else {
    iVar4 = -1;
    puVar19 = (ushort *)&DAT_ram_02fbb350;
    puVar20 = (ushort *)&DAT_ram_02fbb310;
  }
  if (uVar14 <= uVar5) {
    uVar14 = uVar5;
  }
  uVar7 = 1 << (uVar14 & 0x1f);
  iVar16 = *param_4;
  uVar22 = uVar7 - 1;
  if (param_1 == 1) {
    bVar1 = uVar7 < 0x354;
  }
  else {
    if (param_1 != 2) goto LAB_ram_02e6ffd0;
    bVar1 = uVar7 < 0x250;
  }
  if (!bVar1) {
    return 1;
  }
LAB_ram_02e6ffd0:
  uVar3 = 0;
  uVar15 = 0;
  uVar12 = 0xffffffff;
  uVar17 = uVar14;
  local_74 = param_6;
  do {
    uVar10 = uVar5 - uVar15;
    uVar18 = uVar10 & 0xff;
    uVar8 = *local_74;
    uVar9 = (uint)uVar8;
    local_74 = local_74 + 1;
    uVar23 = 0;
    if (iVar4 <= (int)uVar9) {
      if (iVar4 < (int)uVar9) {
        uVar23 = (undefined1)puVar20[uVar9];
        uVar8 = puVar19[uVar9];
      }
      else {
        uVar8 = 0;
        uVar23 = 0x60;
      }
    }
    iVar11 = 1 << (uVar10 & 0x1f);
    iVar21 = 1 << (uVar17 & 0x1f);
    puVar2 = (undefined1 *)(iVar16 + (((uVar3 >> (uVar15 & 0x1f)) + iVar21) - iVar11) * 4);
    iVar13 = iVar21;
    do {
      iVar13 = iVar13 - iVar11;
      *puVar2 = uVar23;
      puVar2[1] = (char)uVar10;
      *(ushort *)(puVar2 + 2) = uVar8;
      puVar2 = puVar2 + iVar11 * -4;
    } while (iVar13 != 0);
    for (uVar9 = 1 << (uVar5 - 1 & 0x1f); (uVar9 & uVar3) != 0; uVar9 = uVar9 >> 1) {
    }
    if (uVar9 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uVar9 - 1 & uVar3) + uVar9;
    }
    uVar8 = local_70[uVar5];
    local_70[uVar5] = uVar8 - 1;
    if ((ushort)(uVar8 - 1) == 0) {
      if (uVar5 == uVar6) {
        break;
      }
      uVar5 = (uint)*(ushort *)(param_2 + (uint)*local_74 * 2);
    }
    if ((uVar14 < uVar5) && (uVar18 = uVar3 & uVar22, uVar18 != uVar12)) {
      if (uVar15 == 0) {
        uVar15 = uVar14;
      }
      uVar17 = uVar5 - uVar15;
      iVar16 = iVar16 + iVar21 * 4;
      for (iVar13 = 1 << (uVar17 & 0x1f);
          (uVar17 + uVar15 < uVar6 &&
          (iVar11 = uVar15 + uVar17, 0 < (int)(iVar13 - (uint)local_70[iVar11])));
          iVar13 = (iVar13 - (uint)local_70[iVar11]) * 2) {
        uVar17 = uVar17 + 1;
      }
      uVar7 = uVar7 + (1 << (uVar17 & 0x1f));
      if (param_1 == 1) {
        bVar1 = uVar7 < 0x354;
LAB_ram_02e700e4:
        if (!bVar1) {
          return 1;
        }
      }
      else if (param_1 == 2) {
        bVar1 = uVar7 < 0x250;
        goto LAB_ram_02e700e4;
      }
      *(char *)(*param_4 + uVar18 * 4) = (char)uVar17;
      *(char *)(*param_4 + uVar18 * 4 + 1) = (char)uVar14;
      *(short *)(*param_4 + uVar18 * 4 + 2) = (short)(iVar16 - *param_4 >> 2);
      uVar12 = uVar18;
    }
  } while( true );
LAB_ram_02e7011a:
  if (uVar3 == 0) {
LAB_ram_02e7015e:
    *param_4 = *param_4 + uVar7 * 4;
    *param_5 = uVar14;
    return 0;
  }
  if ((uVar15 != 0) && ((uVar3 & uVar22) != uVar12)) {
    iVar16 = *param_4;
    uVar15 = 0;
    uVar6 = uVar14;
    uVar18 = uVar14 & 0xff;
  }
  puVar2 = (undefined1 *)(iVar16 + (uVar3 >> (uVar15 & 0x1f)) * 4);
  *puVar2 = 0x40;
  puVar2[1] = (char)uVar18;
  *(undefined2 *)(puVar2 + 2) = 0;
  for (uVar5 = 1 << (uVar6 - 1 & 0x1f); (uVar5 & uVar3) != 0; uVar5 = uVar5 >> 1) {
  }
  if (uVar5 == 0) goto LAB_ram_02e7015e;
  uVar3 = (uVar3 & uVar5 - 1) + uVar5;
  goto LAB_ram_02e7011a;
}
