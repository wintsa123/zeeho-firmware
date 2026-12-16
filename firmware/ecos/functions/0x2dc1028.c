// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6ecc0、FUN_ram_02e6869e、FUN_ram_02e6c17e、FUN_ram_02e6e7e8，使用字符串 "[PE] Close Current File Fail "，并访问全局量 LAB_ram_02dc1332，根据条件分支处理。
// 名称：FUN_ram_02dc1028
// 地址：0x2dc1028
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc1028(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int unaff_gp;
  undefined8 uVar22;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0xaf8));
  if ((param_1 < 1) || (*(int *)(unaff_gp + -0xaf4) != param_1)) {
    iVar17 = -1;
    goto LAB_ram_02dc1332;
  }
  iVar14 = *(int *)(unaff_gp + -0xaf4) + -1;
  iVar17 = 0;
  if (param_3 != 0) goto LAB_ram_02dc1332;
  iVar13 = unaff_gp + 0x1d318;
  iVar17 = iVar13 + iVar14 * 0x28;
  uVar19 = *(uint *)(iVar17 + 0x14);
  uVar16 = param_2 >> 0x15;
  param_2 = param_2 * 0x800;
  uVar15 = *(uint *)(iVar17 + 0x10);
  if ((uVar16 < uVar19) || ((uVar19 == uVar16 && (param_2 < uVar15)))) {
LAB_ram_02dc10b4:
    iVar17 = iVar14 * 0x28;
    puVar4 = (undefined1 *)(iVar13 + iVar17);
    uVar1 = *puVar4;
    uVar8 = *(undefined4 *)(puVar4 + 0xc);
    uVar9 = *(undefined4 *)(puVar4 + 8);
    uVar2 = *(uint *)(puVar4 + 0x18);
    iVar5 = *(int *)(puVar4 + 0x1c);
    iVar20 = unaff_gp + 0x1d340 + iVar14 * 0x180;
LAB_ram_02dc10ea:
    iVar18 = iVar13 + iVar17;
    iVar6 = FUN_ram_02e6ecc0(*(undefined4 *)(iVar18 + 0x20));
    if (iVar6 < 0) {
      FUN_ram_02e6869e("[PE] Close Current  File Fail\n");
LAB_ram_02dc1324:
      iVar17 = -1;
      goto LAB_ram_02dc1326;
    }
    uVar11 = *(uint *)(iVar18 + 0x14);
    uVar10 = *(uint *)(iVar18 + 0x10);
    if ((uVar16 < uVar11) || ((uVar11 == uVar16 && (param_2 < uVar10)))) {
      *(char *)(iVar13 + iVar17) = *(char *)(iVar13 + iVar17) + -1;
      iVar6 = -1;
    }
    else {
      pcVar7 = (char *)(iVar13 + iVar17);
      *pcVar7 = *pcVar7 + '\x01';
      uVar10 = uVar10 + *(uint *)(pcVar7 + 8);
      *(uint *)(pcVar7 + 0x10) = uVar10;
      *(uint *)(pcVar7 + 0x14) =
           uVar11 + *(int *)(pcVar7 + 0xc) + (uint)(uVar10 < *(uint *)(pcVar7 + 8));
      iVar6 = 0;
    }
    iVar18 = FUN_ram_02e6c17e(iVar20,0x2e);
    if (iVar18 == 0) {
      *(undefined1 *)(iVar20 + 0x10) = *(undefined1 *)(iVar13 + iVar17);
      puVar4 = (undefined1 *)0x0;
    }
    else {
      *(undefined1 *)(iVar18 + -1) = *(undefined1 *)(iVar13 + iVar17);
      puVar4 = (undefined1 *)(iVar18 + -1);
    }
    iVar18 = FUN_ram_02e6e7e8(iVar20,1);
    iVar12 = iVar13 + iVar17;
    *(int *)(iVar12 + 0x20) = iVar18;
    if (-1 < iVar18) {
      uVar22 = FUN_ram_02e6ed08(iVar18,iVar18,0,0,2);
      iVar18 = (int)((ulonglong)uVar22 >> 0x20);
      uVar10 = (uint)uVar22;
      *(undefined8 *)(iVar12 + 8) = uVar22;
      if (iVar6 == -1) {
        uVar11 = *(uint *)(iVar12 + 0x10);
        uVar21 = uVar11 - uVar10;
        *(uint *)(iVar12 + 0x10) = uVar21;
        *(uint *)(iVar12 + 0x14) = (*(int *)(iVar12 + 0x14) - iVar18) - (uint)(uVar11 < uVar21);
      }
      uVar21 = *(uint *)(iVar13 + iVar17 + 0x14);
      uVar11 = *(uint *)(iVar13 + iVar17 + 0x10);
      if ((uVar21 <= uVar16) && ((uVar21 != uVar16 || (uVar11 <= param_2)))) {
        uVar11 = uVar11 + uVar10;
        iVar18 = iVar18 + uVar21;
        uVar10 = (uint)(uVar11 < uVar10) + iVar18;
        if ((uVar16 < uVar10) || ((uVar10 == uVar16 && (param_2 < uVar11)))) goto LAB_ram_02dc11fc;
      }
      goto LAB_ram_02dc10ea;
    }
    FUN_ram_02e6869e("[PE]  Open New File Fail [%d]\n");
    if (puVar4 == (undefined1 *)0x0) {
      FUN_ram_02e6869e("[PE] VOBSeek Fail! Caused by szTemp access.\n");
    }
    else {
      *puVar4 = uVar1;
    }
    iVar17 = FUN_ram_02e6e7e8(iVar20,1);
    iVar6 = iVar13 + iVar14 * 0x28;
    *(int *)(iVar6 + 0x20) = iVar17;
    if (iVar17 < 0) {
      *(undefined4 *)(unaff_gp + -0xaf4 + iVar14 * 4) = 0;
      goto LAB_ram_02dc1324;
    }
    *(uint *)(iVar6 + 0x10) = uVar15;
    *(undefined4 *)(iVar6 + 8) = uVar9;
    *(uint *)(iVar6 + 0x14) = uVar19;
    *(uint *)(iVar6 + 0x18) = uVar2;
    *(undefined4 *)(iVar6 + 0xc) = uVar8;
    *(int *)(iVar6 + 0x1c) = iVar5;
    uVar22 = FUN_ram_02e6ed08();
    iVar18 = (int)((ulonglong)uVar22 >> 0x20);
    iVar17 = (int)uVar22;
    if (iVar17 < 0) goto LAB_ram_02dc1326;
LAB_ram_02dc11fc:
    iVar6 = iVar13 + iVar14 * 0x28;
    uVar10 = param_2 - *(int *)(iVar6 + 0x10);
    iVar17 = FUN_ram_02e6ed08(*(undefined4 *)(iVar6 + 0x20),iVar18,uVar10,
                              (uVar16 - *(int *)(iVar6 + 0x14)) - (uint)(param_2 < uVar10),0);
    if (iVar17 < 0) {
      FUN_ram_02e6ecc0(*(undefined4 *)(iVar6 + 0x20));
      if (puVar4 == (undefined1 *)0x0) {
        FUN_ram_02e6869e("[PE] VOBSeek Fail! Caused by szTemp access.\n");
      }
      else {
        *puVar4 = uVar1;
      }
      uVar3 = FUN_ram_02e6e7e8(iVar20,1);
      iVar17 = iVar13 + iVar14 * 0x28;
      *(undefined4 *)(iVar17 + 0x20) = uVar3;
      *(uint *)(iVar17 + 0x10) = uVar15;
      *(uint *)(iVar17 + 0x14) = uVar19;
      *(undefined4 *)(iVar17 + 8) = uVar9;
      *(undefined4 *)(iVar17 + 0xc) = uVar8;
      *(uint *)(iVar17 + 0x18) = uVar2;
      *(int *)(iVar17 + 0x1c) = iVar5;
      uVar15 = uVar2 - uVar15;
      uVar2 = (uint)(uVar2 < uVar15);
      iVar17 = (iVar5 - uVar19) - uVar2;
      uVar9 = 2;
      goto LAB_ram_02dc130a;
    }
  }
  else {
    iVar17 = iVar13 + iVar14 * 0x28;
    uVar2 = *(int *)(iVar17 + 8) + uVar15;
    uVar10 = *(int *)(iVar17 + 0xc) + uVar19 + (uint)(uVar2 < uVar15);
    if ((uVar10 <= uVar16) && ((uVar10 != uVar16 || (uVar2 <= param_2)))) goto LAB_ram_02dc10b4;
    uVar2 = iVar13 + iVar14 * 0x28;
    iVar17 = 0;
    uVar3 = *(undefined4 *)(uVar2 + 0x20);
    uVar15 = param_2 - uVar15;
    uVar9 = 0;
LAB_ram_02dc130a:
    iVar17 = FUN_ram_02e6ed08(uVar3,uVar2,uVar15,iVar17,uVar9);
    if (iVar17 < 0) {
LAB_ram_02dc1326:
      FUN_ram_02e6869e("[PE] VOBSeek Fail\n");
      goto LAB_ram_02dc1332;
    }
  }
  iVar13 = iVar13 + iVar14 * 0x28;
  *(uint *)(iVar13 + 0x18) = param_2;
  *(uint *)(iVar13 + 0x1c) = uVar16;
LAB_ram_02dc1332:
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0xaf8));
  return iVar17;
}
