// 功能：处理 snand_ghost 命令，按设备类型组织 NAND 镜像导出，分别处理跳过坏块和跳过用户数据的标志。
// 名称：FUN_00f0138c
// 地址：0xf0138c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0138c(uint cmd,uint flag,uint argc,uint argv)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  int extraout_r1_00;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  int local_168;
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [8];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_134;
  int local_128;
  int local_124;
  undefined1 auStack_120 [256];

  iVar15 = DAT_00f017e4;
  if ((*DAT_00f017e0 != 0) || (*(int *)(DAT_00f017e4 + 0x24) == 0)) {
    FUN_00f19ce4(DAT_00f017e8);
    return 1;
  }
  if ((int)argc < 3) {
LAB_00f0141c:
    iVar3 = -1;
  }
  else {
    FUN_00f58d88(auStack_148,DAT_00f017ec,*(undefined4 *)(argv + 4));
    FUN_00f58d88(auStack_14c,DAT_00f017ec,*(undefined4 *)(argv + 8));
    FUN_00f19ce4(DAT_00f017f0,auStack_148,auStack_14c);
    bVar1 = false;
    bVar2 = false;
    puVar14 = (undefined4 *)(argv + 0xc);
    for (uVar12 = 3; uVar12 != argc; uVar12 = uVar12 + 1) {
      iVar3 = FUN_00f57e6c(*puVar14,DAT_00f017f8,3);
      if (iVar3 == 0) {
        FUN_00f19ce4(DAT_00f017fc);
        bVar2 = true;
      }
      else {
        iVar3 = FUN_00f57e6c(*puVar14,DAT_00f01800,3);
        if (iVar3 != 0) {
          FUN_00f19ce4(DAT_00f017f4);
          goto LAB_00f0141c;
        }
        bVar1 = true;
        FUN_00f19ce4(DAT_00f01804);
      }
      puVar14 = puVar14 + 1;
    }
    FUN_00f19ce4(DAT_00f01808);
    iVar3 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f0180c);
    if (iVar3 == 0) {
      FUN_00f58d88(auStack_120,DAT_00f01810,*(undefined4 *)(argv + 8));
    }
    else {
      iVar3 = FUN_00f57e40(*(undefined4 *)(argv + 4),DAT_00f01814);
      if (iVar3 != 0) goto LAB_00f0141c;
      FUN_00f58d88(auStack_120,DAT_00f01818);
    }
    iVar3 = FUN_00f0a0c4(auStack_120,0);
    if (iVar3 == 0) {
      uVar8 = *(undefined4 *)(iVar15 + 8);
      uVar10 = *(undefined4 *)(iVar15 + 0xc);
      iVar11 = *(int *)(iVar15 + 0x14);
      iVar3 = FUN_00f59d50(uVar8,uVar10,iVar11,0);
      uVar16 = *(undefined4 *)(iVar15 + 0x10);
      iVar4 = FUN_00f58e68(uVar16,iVar11);
      iVar11 = iVar11 + *(int *)(iVar15 + 0x18);
      if (bVar1) {
        FUN_00f58d88(auStack_120,DAT_00f01824,DAT_00f01820,&local_140);
        FUN_00f0a0c4(auStack_120,0);
        iVar5 = FUN_00f58e68(local_140,*(undefined4 *)(DAT_00f017e4 + 0x14));
        FUN_00f19ce4(DAT_00f01828,local_140);
        local_168 = FUN_00f196d0(DAT_00f0182c,0);
        if (local_168 != 0) {
          FUN_00f19ce4(DAT_00f01830);
        }
      }
      else {
        uVar8 = FUN_00f59d50(uVar8,uVar10,uVar16,0);
        iVar5 = FUN_00f59074(uVar8,0xffffffce);
        iVar5 = iVar4 * iVar5 + iVar3;
        local_168 = 0;
      }
      uVar12 = 0;
      FUN_00f57fa0(&local_140,0,0x20);
      local_140 = 2;
      local_13c = *(undefined4 *)(iVar15 + 0x14);
      local_134 = *(undefined4 *)(iVar15 + 0x18);
      bVar1 = true;
      while ((int)uVar12 < iVar5) {
        iVar15 = 0x2400000;
        uVar13 = 0;
        while( true ) {
          uVar9 = *(uint *)(DAT_00f017e4 + 0x14);
          uVar20 = FUN_00f58e68(0x200000,uVar9);
          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
          if ((uint)uVar20 <= uVar13) break;
          uVar17 = (uint)((ulonglong)uVar9 * (ulonglong)uVar12);
          iVar18 = uVar9 * ((int)uVar12 >> 0x1f) +
                   (int)((ulonglong)uVar9 * (ulonglong)uVar12 >> 0x20);
          FUN_00f59294(uVar12,iVar4);
          iVar7 = 0;
          iVar6 = extraout_r1;
          if (extraout_r1 == 0) {
            while( true ) {
              uVar20 = FUN_00f37924(DAT_00f017e4,iVar7,uVar17,iVar18);
              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 != 1) break;
              FUN_00f19ce4(DAT_00f01834,uVar17);
              if ((local_168 != 0) && (iVar5 = iVar5 + iVar4, iVar3 <= iVar5)) {
                iVar5 = iVar3;
              }
              iVar6 = extraout_r1_00;
              if (!bVar2) break;
              uVar12 = uVar12 + iVar4;
              bVar19 = CARRY4(uVar17,*(uint *)(DAT_00f017e4 + 0x10));
              uVar17 = uVar17 + *(uint *)(DAT_00f017e4 + 0x10);
              iVar18 = iVar18 + (uint)bVar19;
              iVar7 = extraout_r1_00;
            }
          }
          if (iVar5 <= (int)uVar12) break;
          local_124 = iVar15 + *(int *)(DAT_00f017e4 + 0x14);
          local_128 = iVar15;
          uVar20 = FUN_00f378ec(DAT_00f017e4,iVar6,uVar17,iVar18,&local_140);
          if ((int)uVar20 == 0) {
            iVar6 = FUN_00f37924(DAT_00f017e4,(int)((ulonglong)uVar20 >> 0x20),uVar17,iVar18);
            if ((iVar6 == 0) && (iVar6 = FUN_00f00e6c(DAT_00f017e4,local_128,local_124), iVar6 != 0)
               ) {
              uVar8 = DAT_00f0183c;
              goto LAB_00f01734;
            }
          }
          else {
            uVar8 = DAT_00f01838;
LAB_00f01734:
            FUN_00f19ce4(uVar8,uVar17);
          }
          uVar12 = uVar12 + 1;
          uVar13 = uVar13 + 1;
          iVar15 = iVar15 + iVar11;
        }
        if (bVar1) {
          iVar6 = DAT_00f01840;
        }
        if (!bVar1) {
          iVar6 = DAT_00f01844;
        }
        FUN_00f58d88(auStack_120,iVar6,auStack_148,auStack_14c,0x2400000,uVar13 * iVar11);
        iVar15 = FUN_00f0a0c4(auStack_120,0);
        if (iVar15 != 0) {
          FUN_00f19ce4(DAT_00f0181c,auStack_120);
          return iVar15;
        }
        uVar8 = FUN_00f59074(uVar12 * 100,iVar5);
        FUN_00f19ce4(DAT_00f01848,uVar8);
        bVar1 = false;
      }
      FUN_00f19ce4(DAT_00f0184c);
      iVar3 = 0;
    }
    else {
      FUN_00f19ce4(DAT_00f0181c,auStack_120);
    }
  }
  return iVar3;
}
