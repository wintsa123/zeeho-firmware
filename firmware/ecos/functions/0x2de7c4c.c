// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d1b5be、FUN_ram_02d12b30、FUN_ram_02d12ec4、FUN_ram_02d11f94，操作全局量 UNK_ram_02ea6c8b，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de7c4c
// 地址：0x2de7c4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de7c4c(int param_1,byte *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  code *pcVar12;
  uint uVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1deec) = param_4;
  if (param_2 == (byte *)0x0) {
    param_2 = (byte *)FUN_ram_02d1b476(0x19000);
    if (param_2 == (byte *)0x0) {
      return 0xffffffda;
    }
    bVar14 = false;
    bVar5 = true;
  }
  else {
    bVar14 = true;
    bVar5 = false;
  }
  uVar16 = 0;
  uVar19 = 0xffffffff;
  bVar4 = false;
  iVar18 = 0;
  uVar17 = 0;
  do {
    if (((*(uint *)(param_1 + 0xc) <= (uint)((int)uVar16 >> 0x1f)) &&
        ((*(uint *)(param_1 + 0xc) != (int)uVar16 >> 0x1f || (*(uint *)(param_1 + 8) <= uVar16))))
       || ((0x1fffff < (int)uVar16 && (!bVar4)))) break;
    iVar15 = 0;
    do {
      uVar13 = *(int *)(param_1 + 8) - uVar16;
      if (uVar13 == 0) break;
      if (bVar14) {
        if (param_3 < uVar13) {
          uVar13 = param_3;
        }
      }
      else if (0x19000 < uVar13) {
        uVar13 = 0x19000;
      }
      iVar6 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                        (param_5,param_2,uVar13,(code *)**(undefined4 **)(unaff_gp + -0x1deec));
      if (iVar6 < 1) {
        if (bVar5) {
          FUN_ram_02d1b5be(param_2);
        }
        return 0xfffffffa;
      }
      uVar16 = uVar16 + iVar6;
      iVar15 = iVar15 + iVar6;
      pbVar11 = param_2;
      while (pbVar10 = pbVar11, pbVar10 < param_2 + iVar6) {
        uVar19 = (uint)*pbVar10 | uVar19 << 8;
        pbVar11 = pbVar10 + 1;
        if (uVar19 == 0x100) {
          iVar18 = iVar18 + 1;
        }
        else if (uVar19 == 0x1b3) {
          bVar1 = *pbVar11;
          bVar2 = pbVar10[2];
          bVar3 = pbVar10[3];
          uVar17 = pbVar10[4] & 0xf;
          *(uint *)(param_1 + 700) = (uint)(ushort)(CONCAT11(bVar1,bVar2) >> 4);
          *(uint *)(param_1 + 0x2c0) = CONCAT21(CONCAT11(bVar1,bVar2),bVar3) & 0xfff;
          *(uint *)(param_1 + 0x2c4) = uVar17;
          bVar4 = true;
        }
      }
    } while (iVar15 < 0x200000);
  } while ((iVar18 < 0x1e) || (!bVar4));
  pcVar12 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
  (*pcVar12)(param_5,pcVar12,0,0,0);
  if (uVar16 == 0) {
    iVar18 = 0;
    uVar19 = 0;
  }
  else {
    if (iVar18 == 0) {
      uVar19 = 0;
    }
    else {
      uVar19 = (int)(uVar16 * 0x1e) / iVar18 & 0xfffffc00;
    }
    uVar7 = FUN_ram_02d12b30(iVar18);
    uVar8 = FUN_ram_02d12ec4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    uVar9 = FUN_ram_02d12b30(uVar16);
    uVar8 = FUN_ram_02d11f94(uVar8,uVar9);
    FUN_ram_02d12428(uVar7,uVar8);
    iVar18 = FUN_ram_02d12a8c();
  }
  iVar15 = 0;
  *(uint *)(param_1 + 0x388) = uVar19;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  if (uVar17 - 1 < 8) {
    iVar15 = 0;
    if ((char)(&UNK_ram_02ea6c8b)[uVar17] != 0) {
      iVar15 = iVar18 / (int)(char)(&UNK_ram_02ea6c8b)[uVar17];
    }
  }
  *(int *)(param_1 + 0x364) = iVar15;
  *(undefined1 *)(param_1 + 0x368) = 1;
  if (bVar5) {
    FUN_ram_02d1b5be(param_2);
  }
  if (bVar4) {
    return 0;
  }
  return 0xffffffda;
}
