// 功能：处理 ghost2snand 命令，按来源设备读取 NAND 镜像，检查设备和块状态后分段写入。
// 名称：FUN_00f01850
// 地址：0xf01850
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f01850(uint cmd,uint flag,uint argc,uint argv)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_r1;
  code *pcVar10;
  uint uVar11;
  int extraout_r2;
  int extraout_r3;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint local_188;
  int iStack_184;
  uint local_180;
  int iStack_17c;
  uint local_178;
  int iStack_174;
  undefined1 auStack_154 [4];
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [8];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  int local_128;
  int local_124;
  undefined1 auStack_120 [256];

  iVar14 = DAT_00f01cb8;
  if ((*DAT_00f01cb4 != 0) || (*(int *)(DAT_00f01cb8 + 0x24) == 0)) {
    FUN_00f19ce4(DAT_00f01cbc);
    return 1;
  }
  if ((int)argc < 3) {
    return -1;
  }
  FUN_00f58d88(auStack_148,DAT_00f01cc0,*(undefined4 *)(argv + 4));
  FUN_00f58d88(auStack_154,DAT_00f01cc0,*(undefined4 *)(argv + 8));
  FUN_00f19ce4(DAT_00f01cc4,auStack_148,auStack_154);
  bVar2 = false;
  for (uVar13 = 3; uVar13 != argc; uVar13 = uVar13 + 1) {
    iVar4 = FUN_00f57e6c(*(undefined4 *)(argv + uVar13 * 4),DAT_00f01ccc,3);
    if (iVar4 != 0) {
      FUN_00f19ce4(DAT_00f01cc8);
      return -1;
    }
    FUN_00f19ce4(DAT_00f01cd0);
    bVar2 = true;
  }
  FUN_00f19ce4(DAT_00f01cd4);
  iVar4 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f01cd8);
  if (iVar4 == 0) {
    FUN_00f58d88(auStack_120,DAT_00f01cdc,*(undefined4 *)(argv + 8));
  }
  else {
    iVar4 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f01ce0);
    if (iVar4 != 0) {
      return -1;
    }
    FUN_00f58d88(auStack_120,DAT_00f01ce4);
  }
  iVar4 = FUN_00f0a0c4(auStack_120,0);
  if (iVar4 == 0) {
    iVar4 = FUN_00f40fac(*(undefined4 *)(argv + 4),*(undefined4 *)(argv + 8),1);
    if (iVar4 != 0) {
      FUN_00f19ce4(DAT_00f01cec);
      return 0;
    }
    iVar4 = FUN_00f458f8(DAT_00f01cf0,&local_150);
    iVar3 = DAT_00f01cb8;
    if (iVar4 != 0) {
      FUN_00f19ce4(DAT_00f01cf4,iVar4);
      return 0;
    }
    FUN_00f19ce4(DAT_00f01cf8,local_150);
    uVar5 = *(undefined4 *)(iVar14 + 8);
    uVar8 = *(undefined4 *)(iVar14 + 0xc);
    uVar16 = *(undefined4 *)(iVar14 + 0x10);
    iVar15 = *(int *)(iVar14 + 0x14);
    iVar14 = *(int *)(iVar14 + 0x18);
    FUN_00f58d88(auStack_120,DAT_00f01cfc);
    iVar4 = FUN_00f0a0c4(auStack_120,0);
    if (iVar4 == 0) {
      iVar14 = iVar14 + iVar15;
      iVar4 = FUN_00f59074(0x200000,iVar14);
      local_180 = iVar14 * iVar4;
      iStack_17c = (int)local_180 >> 0x1f;
      FUN_00f57fa0(&local_140,0,0x20);
      local_140 = 2;
      local_13c = *(undefined4 *)(iVar3 + 0x14);
      local_134 = *(undefined4 *)(iVar3 + 0x18);
      local_188 = 0;
      iStack_184 = 0;
      uVar13 = 0;
      do {
        uVar11 = *(uint *)(auStack_120 + DAT_00f01d04 + 0x100);
        iVar4 = *(int *)(auStack_120 + DAT_00f01d04 + 0x104);
        if ((int)(iStack_184 - (iVar4 + (uint)(local_188 < uVar11))) < 0 ==
            (SBORROW4(iStack_184,iVar4) != SBORROW4(iStack_184 - iVar4,(uint)(local_188 < uVar11))))
        {
          FUN_00f19ce4(DAT_00f01d1c);
          return 0;
        }
        iVar9 = iStack_184 + iStack_17c + (uint)CARRY4(local_188,local_180);
        bVar17 = uVar11 < local_188 + local_180;
        if ((int)(iVar4 - (iVar9 + (uint)bVar17)) < 0 !=
            (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)bVar17))) {
          local_180 = uVar11 - local_188;
          iStack_17c = iVar4 - (iStack_184 + (uint)(uVar11 < local_188));
        }
        iVar9 = 0x2400000;
        FUN_00f58d88(auStack_120,DAT_00f01d08,auStack_148,auStack_154,0x2400000,local_180,local_188)
        ;
        iVar4 = FUN_00f0a0c4(auStack_120,0);
        if (iVar4 != 0) {
          FUN_00f19ce4(DAT_00f01d0c,auStack_120);
          return iVar4;
        }
        uVar18 = FUN_00f59d0c(local_180,iStack_17c,iVar14,iVar14 >> 0x1f);
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        local_178 = 0;
        for (iStack_174 = 0; bVar17 = local_178 < (uint)uVar18,
            (int)(iStack_174 - (iVar4 + (uint)bVar17)) < 0 !=
            (SBORROW4(iStack_174,iVar4) != SBORROW4(iStack_174 - iVar4,(uint)bVar17));
            iStack_174 = iStack_174 + (uint)bVar17) {
          lVar1 = (ulonglong)*(uint *)(iVar3 + 0x14) * (ulonglong)uVar13;
          uVar11 = (uint)lVar1;
          iVar12 = *(uint *)(iVar3 + 0x14) * ((int)uVar13 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20)
          ;
          FUN_00f59d0c(uVar11,iVar12,*(undefined4 *)(iVar3 + 0x10),0);
          uVar7 = extraout_r1;
          if (extraout_r2 == 0 && extraout_r3 == 0) {
            while ((iVar6 = FUN_00f37924(DAT_00f01cb8,uVar7,uVar11,iVar12), iVar6 == 1 &&
                   (FUN_00f19ce4(DAT_00f01d14,uVar11), bVar2))) {
              uVar19 = FUN_00f58e68(uVar16,iVar15);
              uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
              uVar13 = uVar13 + (int)uVar19;
              bVar17 = CARRY4(uVar11,*(uint *)(iVar3 + 0x10));
              uVar11 = uVar11 + *(uint *)(iVar3 + 0x10);
              iVar12 = iVar12 + (uint)bVar17;
            }
          }
          iVar6 = FUN_00f59d50(uVar5,uVar8,iVar15,0);
          if (iVar6 <= (int)uVar13) break;
          local_124 = iVar9 + *(int *)(iVar3 + 0x14);
          pcVar10 = *(code **)(iVar3 + 0x58);
          local_130 = 0;
          local_138 = 0;
          local_128 = iVar9;
          if (((pcVar10 == (code *)0x0) || ((*(uint *)(iVar3 + 4) & 0x400) == 0)) ||
             (iVar12 = (*pcVar10)(DAT_00f01cb8,pcVar10,uVar11,iVar12,&local_140), iVar12 < 0)) {
            FUN_00f19ce4(DAT_00f01d10,uVar11);
          }
          iVar9 = iVar9 + iVar14;
          uVar13 = uVar13 + 1;
          bVar17 = 0xfffffffe < local_178;
          local_178 = local_178 + 1;
        }
        bVar17 = CARRY4(local_188,local_180);
        local_188 = local_188 + local_180;
        iStack_184 = iStack_184 + iStack_17c + (uint)bVar17;
        uVar7 = FUN_00f59d0c((int)((ulonglong)local_188 * 100),
                             iStack_184 * 100 + (int)((ulonglong)local_188 * 100 >> 0x20),local_150,
                             uStack_14c);
        FUN_00f19ce4(DAT_00f01d18,uVar7);
      } while( true );
    }
    uVar5 = DAT_00f01d00;
  }
  else {
    uVar5 = DAT_00f01ce8;
  }
  FUN_00f19ce4(uVar5,auStack_120);
  return iVar4;
}
