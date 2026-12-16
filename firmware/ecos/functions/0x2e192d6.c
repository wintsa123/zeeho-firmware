// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e1855a、FUN_ram_02e16f76、FUN_ram_02e17030、FUN_ram_02e16fec，使用字符串 "timestamp"，并访问全局量 LAB_ram_02e19656，根据条件分支处理。
// 名称：FUN_ram_02e192d6
// 地址：0x2e192d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e192d6(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  longlong *plVar21;
  int iVar22;
  char *pcVar23;
  int unaff_gp;
  uint local_150;
  char *local_14c [4];
  uint local_13c [67];

  bVar3 = false;
  pcVar23 = *(char **)(unaff_gp + 0x1ff50);
  iVar15 = *(int *)(unaff_gp + 0x1ff54);
  local_150 = 0;
  plVar21 = *(longlong **)(unaff_gp + 0x200ac);
  local_14c[0] = pcVar23;
  FUN_ram_02d10b6c(unaff_gp + 0x1ff90,0,0x118);
  *(undefined4 *)(unaff_gp + 0x1ffe4) = 0xffffffff;
  while( true ) {
    if (iVar15 - (int)local_14c[0] < 0x801) {
      iVar16 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      local_14c[0] = pcVar23 + iVar16;
    }
    uVar17 = (int)local_14c[0] - (int)pcVar23;
    uVar18 = *(int *)(unaff_gp + 0x1f880) + uVar17;
    iVar22 = unaff_gp + 0x1f7f8;
    iVar16 = *(int *)(unaff_gp + 0x1f884) + ((int)uVar17 >> 0x1f) + (uint)(uVar18 < uVar17);
    if ((*(int *)(unaff_gp + 0x1f874) <= iVar16) &&
       ((*(int *)(unaff_gp + 0x1f874) != iVar16 || (*(uint *)(unaff_gp + 0x1f870) <= uVar18))))
    break;
    FUN_ram_02e16f76(local_14c);
    cVar1 = *local_14c[0];
    if (cVar1 == 'T') {
LAB_ram_02e19656:
      if (param_1 == *(int *)(unaff_gp + 0x1ffe4)) {
        bVar6 = FUN_ram_02e17030(local_14c,"timestamp");
        bVar7 = FUN_ram_02e17030(local_14c,":");
        bVar8 = FUN_ram_02e16fec(local_14c,&local_150);
        *plVar21 = (ulonglong)local_150 * 324000000;
        bVar9 = FUN_ram_02e17030(local_14c,":");
        bVar10 = FUN_ram_02e16fec(local_14c,&local_150);
        *plVar21 = (ulonglong)local_150 * 5400000 + *plVar21;
        bVar11 = FUN_ram_02e17030(local_14c,":");
        bVar12 = FUN_ram_02e16fec(local_14c,&local_150);
        *plVar21 = (ulonglong)local_150 * 90000 + *plVar21;
        bVar13 = FUN_ram_02e17030(local_14c,":");
        bVar14 = FUN_ram_02e16fec(local_14c,&local_150);
        *plVar21 = (ulonglong)local_150 * 0x5a + *plVar21;
        if ((byte)(bVar14 | bVar13 | bVar12 | bVar11 | bVar10 | bVar9 | bVar8 | bVar7 | bVar6) == 1)
        {
          bVar6 = FUN_ram_02e17030(local_14c,",");
          bVar7 = FUN_ram_02e17030(local_14c,"filepos");
          bVar8 = FUN_ram_02e17030(local_14c,":");
          bVar9 = FUN_ram_02e16f90(local_14c,&local_150);
          if ((byte)(bVar9 | bVar8 | bVar7 | bVar6 | 1) == 1) {
            *(uint *)(plVar21 + 1) = local_150;
            *(undefined4 *)((int)plVar21 + 0xc) = 0;
            iVar16 = *(int *)(unaff_gp + 0x1ffe4);
            if (bVar3) {
              iVar19 = unaff_gp + 0x1f7f8 + iVar16 * 0x18;
              *(longlong **)(iVar19 + 0x7f8) = plVar21;
              bVar3 = false;
              *(undefined4 *)(unaff_gp + 0x1f7f8 + (iVar16 + 1) * 0x18 + 0x7e8) =
                   *(undefined4 *)(iVar19 + 0x7f4);
            }
            plVar21 = plVar21 + 4;
            *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
            *(int *)(unaff_gp + 0x1f820) = *(int *)(unaff_gp + 0x1f820) + 1;
            piVar20 = (int *)(iVar22 + iVar16 * 0x18 + 0x7f4);
            iVar19 = *piVar20;
            *(int *)(iVar22 + (iVar16 + 1) * 0x18 + 0x7ec) = *piVar20;
            *piVar20 = iVar19 + 1;
          }
        }
      }
    }
    else if (cVar1 < 'U') {
      if (cVar1 == 'O') {
LAB_ram_02e19474:
        bVar6 = FUN_ram_02e17030(local_14c,&DAT_ram_02eaad04);
        bVar7 = FUN_ram_02e17030(local_14c,":");
        bVar8 = FUN_ram_02e16fec(local_14c,&local_150);
        uVar17 = local_150;
        bVar9 = FUN_ram_02e17030(local_14c,",");
        bVar10 = FUN_ram_02e16fec(local_14c,&local_150);
        if ((byte)(bVar10 | bVar9 | bVar8 | bVar7 | bVar6) == 1) {
          *(short *)(unaff_gp + 0x1ff94) = (short)uVar17;
          *(short *)(unaff_gp + 0x1ff96) = (short)local_150;
        }
      }
      else if (cVar1 < 'P') {
        if (cVar1 == 'I') {
LAB_ram_02e1956a:
          bVar6 = FUN_ram_02e17030(local_14c,"id");
          bVar7 = FUN_ram_02e17030(local_14c,":");
          FUN_ram_02e16f76(local_14c);
          iVar16 = *(int *)(unaff_gp + 0x1ffe4) + 1;
          *(int *)(unaff_gp + 0x1ffe4) = iVar16;
          *(undefined4 *)(iVar22 + iVar16 * 0x18 + 0x7f4) = 0;
          if (param_1 == iVar16) {
            *(undefined4 *)(unaff_gp + 0x1f81c) = 0;
            *(undefined4 *)(unaff_gp + 0x1f820) = 0;
          }
          if ((bVar7 | bVar6) == 1) {
            uVar4 = FUN_ram_02e17062(local_14c);
            uVar5 = FUN_ram_02e17062(local_14c);
            iVar22 = iVar22 + *(int *)(unaff_gp + 0x1ffe4) * 0x18;
            *(undefined1 *)(iVar22 + 0x7f1) = uVar5;
            iVar16 = *(int *)(unaff_gp + 0x1ffe0);
            *(undefined1 *)(iVar22 + 0x7f0) = uVar4;
            *(int *)(unaff_gp + 0x1ffe0) = iVar16 + 1;
            bVar3 = true;
          }
          bVar8 = FUN_ram_02e17030(local_14c,",");
          FUN_ram_02e16f76(local_14c);
          bVar9 = FUN_ram_02e17030(local_14c,"index");
          bVar10 = FUN_ram_02e17030(local_14c,":");
          FUN_ram_02e16f76(local_14c);
          if ((byte)(bVar10 | bVar7 | bVar6 | bVar8 | bVar9) == 1) {
            FUN_ram_02e16fec(local_14c,&local_150);
          }
        }
      }
      else {
        if (cVar1 == 'P') goto LAB_ram_02e194ea;
        if (cVar1 == 'S') goto LAB_ram_02e19402;
      }
    }
    else if (cVar1 == 'p') {
LAB_ram_02e194ea:
      bVar6 = FUN_ram_02e17030(local_14c,"palette");
      bVar7 = FUN_ram_02e17030(local_14c,":");
      bVar7 = bVar7 | bVar6;
      iVar16 = 0;
      do {
        bVar6 = FUN_ram_02e16f90(local_14c,&local_150);
        bVar7 = bVar6 | bVar7;
        FUN_ram_02e17030(local_14c,",");
        iVar19 = iVar16 + 4;
        *(uint *)((int)local_13c + iVar16) = local_150;
        iVar16 = iVar19;
      } while (iVar19 != 0x40);
      if (bVar7 == 1) {
        iVar16 = 0;
        do {
          iVar19 = iVar22 + iVar16;
          puVar2 = (undefined4 *)((int)local_13c + iVar16);
          iVar16 = iVar16 + 4;
          *(undefined4 *)(iVar19 + 0x7a4) = *puVar2;
        } while (iVar16 != 0x40);
      }
    }
    else if (cVar1 < 'q') {
      if (cVar1 == 'i') goto LAB_ram_02e1956a;
      if (cVar1 == 'o') goto LAB_ram_02e19474;
    }
    else if (cVar1 == 's') {
LAB_ram_02e19402:
      bVar6 = FUN_ram_02e17030(local_14c,"size");
      bVar7 = FUN_ram_02e17030(local_14c,":");
      bVar8 = FUN_ram_02e16fec(local_14c,&local_150);
      uVar17 = local_150;
      bVar9 = FUN_ram_02e17030(local_14c,unaff_gp + -0x23e94);
      bVar10 = FUN_ram_02e16fec(local_14c,&local_150);
      if ((byte)(bVar10 | bVar9 | bVar8 | bVar7 | bVar6) == 1) {
        *(short *)(unaff_gp + 0x1ff90) = (short)uVar17;
        *(short *)(unaff_gp + 0x1ff92) = (short)local_150;
      }
    }
    else if (cVar1 == 't') goto LAB_ram_02e19656;
    FUN_ram_02e17088(local_14c);
    if (*(longlong **)(unaff_gp + 0x200b0) <= plVar21) goto LAB_ram_02e19850;
    uVar17 = ((int)local_14c[0] - (int)pcVar23) + *(uint *)(unaff_gp + 0x1f880);
    *(uint *)(unaff_gp + 0x1f878) = uVar17;
    *(uint *)(unaff_gp + 0x1f87c) =
         *(int *)(unaff_gp + 0x1f884) + ((int)local_14c[0] - (int)pcVar23 >> 0x1f) +
         (uint)(uVar17 < *(uint *)(unaff_gp + 0x1f880));
  }
  if (0 < *(int *)(unaff_gp + 0x1ffe4)) {
    iVar15 = unaff_gp + 0x1f7f8 + *(int *)(unaff_gp + 0x1ffe4) * 0x18;
    *(int *)(iVar15 + 0x7f4) = *(int *)(iVar15 + 0x7f4) + -1;
  }
LAB_ram_02e19850:
  *(int *)(unaff_gp + 0x1ffe4) = param_1;
  FUN_ram_02dc91ce(unaff_gp + 0x1ff9c);
  return 1;
}
