// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00f59074、FUN_00f1b030、FUN_00f19ce4、FUN_00f57fa0、FUN_00f15e58，使用字符串 "unable to allocate TDs "，并访问全局量 LAB_00f3fd98，根据条件分支处理。
// 名称：FUN_00f3f8cc
// 地址：0xf3f8cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00f3f8cc(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 *******pppppppuVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined4 *******pppppppuVar9;
  int iVar10;
  undefined4 ******ppppppuVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *******pppppppuVar21;
  undefined4 *******pppppppuVar22;
  bool bVar23;
  uint local_114;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  undefined4 *******local_b0;
  undefined4 local_ac;
  uint local_a8;
  undefined1 auStack_40 [32];

  iVar17 = *(int *)(param_1 + 0x988);
  uVar14 = (uint)(param_5 == 0);
  if (param_5 != 0) {
    iVar16 = 2;
  }
  else {
    iVar16 = 0;
  }
  uVar12 = uVar14;
  if (0 < (int)param_4) {
    uVar12 = 1;
  }
  if (uVar12 != 0) {
    if ((param_3 & 0x1ff) == 0) {
      uVar7 = 0x5000;
    }
    else {
      uVar7 = 0x4000;
    }
    iVar1 = FUN_00f59074(param_4,uVar7);
    iVar16 = iVar16 + iVar1 + 2;
  }
  pppppppuVar2 = (undefined4 *******)FUN_00f1b030(0x40,iVar16 * 0x40);
  if (pppppppuVar2 == (undefined4 *******)0x0) {
    FUN_00f19ce4("unable to allocate TDs\n");
    return 0xffffffff;
  }
  FUN_00f57fa0(&local_c0,0,0x60);
  FUN_00f57fa0(pppppppuVar2,0,iVar16 * 0x40);
  uVar18 = (uint)((param_2 & 0x80) == 0);
  iVar1 = param_1 + uVar18 * 4;
  uVar15 = *(uint *)(iVar1 + 0x70);
  uVar19 = (param_2 & 0x7ffff) >> 0xf;
  uVar20 = iVar17 + 0x40;
  local_c0 = uVar20 | 2;
  if (*(int *)(param_1 + 8) == 3) {
    iVar10 = 0;
  }
  else {
    iVar10 = 1 - uVar19;
    if (1 < uVar19) {
      iVar10 = 0;
    }
  }
  uVar3 = FUN_00f15e58(param_1,param_2);
  uVar8 = *(uint *)(param_1 + 8);
  bVar23 = uVar8 == 3;
  if (bVar23) {
    uVar8 = 2;
  }
  if (!bVar23) {
    uVar8 = (uint)(uVar8 == 1);
  }
  uVar13 = 1;
  local_bc = (param_2 & 0x7fff) >> 8 | 0x80004000 | uVar19 << 8 | iVar10 << 0x1b |
             (uVar3 & 0x7ff) << 0x10 | uVar8 << 0xc;
  local_b0 = (undefined4 *******)0x1;
  local_ac = 1;
  local_b8 = (**(uint **)(param_1 + 0x964) & 0x7f) << 0x10 |
             (*(uint *)(param_1 + 0x960) & 0x7f) << 0x17 | 0x40000000;
  if (param_5 == 0) {
    uVar13 = uVar15 >> uVar19 & 1;
    iVar10 = 0;
    pppppppuVar22 = &local_b0;
  }
  else {
    *pppppppuVar2 = (undefined4 ******)0x1;
    pppppppuVar2[1] = (undefined4 ******)0x1;
    pppppppuVar2[2] = (undefined4 ******)0x80e80;
    iVar10 = FUN_00f3f844(pppppppuVar2,param_5,8);
    if (iVar10 != 0) {
      pcVar5 = "unable to construct SETUP TD\n";
      goto LAB_00f3fd98;
    }
    iVar10 = 1;
    pppppppuVar22 = pppppppuVar2;
    local_b0 = pppppppuVar2;
  }
  if (uVar12 == 0) {
LAB_00f3fbc8:
    pppppppuVar9 = pppppppuVar2 + iVar10 * 0x10;
    pppppppuVar2[iVar10 * 0x10] = (undefined4 ******)0x1;
    iVar10 = iVar10 + 1;
    pppppppuVar9[1] = (undefined4 ******)0x1;
    ppppppuVar11 = (undefined4 ******)0x80008c80;
    if (uVar18 != 0) {
      ppppppuVar11 = (undefined4 ******)0x80008d80;
    }
    pppppppuVar9[2] = ppppppuVar11;
    *pppppppuVar22 = pppppppuVar9;
  }
  else {
    uVar12 = param_4;
    pppppppuVar9 = pppppppuVar2 + iVar10 * 0x10;
    pppppppuVar21 = pppppppuVar22;
    local_114 = param_3;
    do {
      pppppppuVar22 = pppppppuVar9;
      *pppppppuVar22 = (undefined4 ******)0x1;
      pppppppuVar22[1] = (undefined4 ******)0x1;
      uVar15 = 0x5000 - (local_114 & 0xfff) & 0xfffffe00;
      if ((int)uVar12 <= (int)uVar15) {
        uVar15 = uVar12;
      }
      if ((param_2 & 0x80) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0x100;
      }
      pppppppuVar22[2] =
           (undefined4 ******)
           (uVar13 << 0x1f | 0xc80 | (uVar15 & 0x7fff) << 0x10 | uVar14 << 0xf | uVar8);
      iVar4 = FUN_00f3f844(pppppppuVar22,local_114,uVar15);
      if (iVar4 != 0) {
        pcVar5 = "unable to construct DATA TD\n";
        goto LAB_00f3fd98;
      }
      iVar10 = iVar10 + 1;
      *pppppppuVar21 = pppppppuVar22;
      uVar8 = FUN_00f58e68(uVar15,uVar3);
      uVar12 = uVar12 - uVar15;
      if ((uVar8 & 1) != 0) {
        uVar13 = uVar13 ^ 1;
      }
      local_114 = local_114 + uVar15;
      pppppppuVar9 = pppppppuVar22 + 0x10;
      pppppppuVar21 = pppppppuVar22;
    } while (0 < (int)uVar12);
    if (param_5 != 0) goto LAB_00f3fbc8;
  }
  *(uint *)(iVar17 + 0x40) = (uint)&local_c0 | 2;
  FUN_00f0572c(uVar20,iVar17 + 0xc0);
  FUN_00f0572c(&local_c0,auStack_40);
  FUN_00f0572c(pppppppuVar2,pppppppuVar2 + iVar16 * 0x10);
  puVar6 = *(uint **)(iVar17 + 4);
  puVar6[6] = uVar20;
  puVar6[1] = puVar6[1] & 0x3f;
  *puVar6 = *puVar6 | 0x20;
  iVar4 = FUN_00f3f75c(puVar6 + 1,0x8000,0x8000,100000);
  if (iVar4 < 0) {
    pcVar5 = "EHCI fail timeout STS_ASS set\n";
LAB_00f3fd98:
    FUN_00f19ce4(pcVar5);
    FUN_00f1a278(pppppppuVar2);
    return 0xffffffff;
  }
  uVar7 = FUN_00f005d0(0);
  if (param_2 >> 0x1e == 3) {
    uVar14 = 5000;
  }
  else {
    uVar14 = 1000;
  }
  do {
    FUN_00f05774(uVar20,iVar17 + 0xc0);
    FUN_00f05774(&local_c0,auStack_40);
    FUN_00f05774(pppppppuVar2,pppppppuVar2 + iVar16 * 0x10);
    ppppppuVar11 = pppppppuVar2[(iVar10 + 0x3ffffff) * 0x10 + 2];
    uVar12 = (uint)ppppppuVar11 & 0x80;
    if (uVar12 == 0) break;
    uVar15 = *(uint *)(*(int *)(iVar17 + 4) + 0x44);
    if ((uVar15 & 1) == 0) {
      uVar7 = 0x236;
LAB_00f3fd18:
      FUN_00f19ce4("%d,Error,device has been pulled out\n",uVar7);
      return 0xffffffed;
    }
    if ((uVar15 & 2) != 0) {
      uVar7 = 0x23a;
      goto LAB_00f3fd18;
    }
    uVar15 = FUN_00f005d0(uVar7,extraout_r1);
  } while (uVar15 < uVar14);
  FUN_00f05774(param_3,param_3 + 0x3f + param_4 & 0xffffffc0);
  if (uVar12 != 0) {
    FUN_00f19ce4("EHCI timed out on TD - token=%#x\n",ppppppuVar11);
  }
  puVar6 = *(uint **)(iVar17 + 4);
  *puVar6 = *puVar6 & 0xffffffdf;
  iVar17 = FUN_00f3f75c(puVar6 + 1,0x8000,0,100000);
  if (iVar17 < 0) {
    pcVar5 = "EHCI fail timeout STS_ASS reset\n";
    goto LAB_00f3fd98;
  }
  if ((local_a8 & 0x80) != 0) {
    *(undefined4 *)(param_1 + 0x958) = 0;
    goto LAB_00f3fe58;
  }
  uVar14 = local_a8 & 0xfc;
  if (uVar14 == 0x20) {
LAB_00f3fe28:
    uVar7 = 4;
  }
  else if (uVar14 < 0x21) {
    if (uVar14 == 0) {
      *(uint *)(iVar1 + 0x70) =
           *(uint *)(iVar1 + 0x70) & ~(1 << uVar19) | (local_a8 >> 0x1f) << uVar19;
      uVar7 = 0;
    }
    else {
      if (uVar14 == 0x10) goto LAB_00f3fe30;
LAB_00f3fe38:
      if ((local_a8 & 0x40) == 0) {
        uVar7 = 0x20;
      }
      else {
        uVar7 = 0x22;
      }
    }
  }
  else if (uVar14 == 0x50) {
LAB_00f3fe30:
    uVar7 = 8;
  }
  else {
    if (uVar14 == 0xa0) goto LAB_00f3fe28;
    if (uVar14 != 0x40) goto LAB_00f3fe38;
    uVar7 = 2;
  }
  *(undefined4 *)(param_1 + 0x954) = uVar7;
  *(uint *)(param_1 + 0x958) = param_4 - ((local_a8 & 0x7fffffff) >> 0x10);
LAB_00f3fe58:
  FUN_00f1a278(pppppppuVar2);
  if (*(int *)(param_1 + 0x954) == -0x80000000) {
    return 0xffffffff;
  }
  return 0;
}
