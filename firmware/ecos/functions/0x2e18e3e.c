// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1855a、FUN_ram_02e6c11e，使用字符串 "<SYNC"，并访问全局量 LAB_ram_02e18eba，根据条件分支处理。
// 名称：FUN_ram_02e18e3e
// 地址：0x2e18e3e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e18e3e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  int unaff_gp;
  int local_48;
  undefined4 local_44;
  byte local_40 [16];

  uVar15 = 0;
  pbVar14 = *(byte **)(unaff_gp + 0x1ff50);
  iVar1 = *(int *)(unaff_gp + 0x1ff54);
  local_44 = 0;
  piVar11 = *(int **)(unaff_gp + 0x1ff7c);
  local_48 = -1;
  pbVar17 = pbVar14;
  do {
    if (iVar1 - (int)pbVar17 < 0x801) {
      iVar2 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pbVar17 = pbVar14 + iVar2;
    }
    do {
      do {
        pbVar10 = pbVar17;
        pbVar17 = pbVar10 + 1;
      } while (((int)(char)*pbVar10 - 9U & 0xff) < 5);
    } while ((char)*pbVar10 == 0x20);
    local_44 = local_44 + 1;
    iVar13 = 0;
    uVar12 = *(uint *)(unaff_gp + 0x1f880);
    iVar2 = *(int *)(unaff_gp + 0x1f884);
    uVar3 = *(uint *)(unaff_gp + 0x1f870);
    iVar16 = *(int *)(unaff_gp + 0x1f874);
    pbVar17 = pbVar10;
LAB_ram_02e18eba:
    iVar4 = FUN_ram_02e6c11e(pbVar17,"<SYNC",5);
    if ((iVar4 == 0) || (iVar4 = FUN_ram_02e6c11e(pbVar17,"<sync",5), iVar4 == 0))
    goto LAB_ram_02e18f88;
    if ((local_44 != 2) || ((*pbVar17 != 0xd || (pbVar17[1] != 10)))) {
LAB_ram_02e18f60:
      pbVar17 = pbVar17 + 1;
      uVar9 = ((int)pbVar17 - (int)pbVar14) + uVar12;
      iVar4 = ((int)pbVar17 - (int)pbVar14 >> 0x1f) + iVar2 + (uint)(uVar9 < uVar12);
      iVar13 = iVar13 + 1;
      if ((iVar16 <= iVar4) && ((iVar16 != iVar4 || (uVar3 <= uVar9)))) goto LAB_ram_02e18f88;
      goto LAB_ram_02e18eba;
    }
    for (pbVar5 = pbVar17; (pbVar5[2] == 0xd && (pbVar5[3] == 10)); pbVar5 = pbVar5 + 2) {
    }
    do {
      do {
        pbVar6 = pbVar5;
        iVar4 = (int)(char)*pbVar6;
        pbVar5 = pbVar6 + 1;
      } while ((iVar4 - 9U & 0xff) < 5);
    } while (iVar4 == 0x20);
    if ((iVar4 != 0x3c) ||
       (((iVar4 = FUN_ram_02e6c11e(pbVar6 + -6,&DAT_ram_02eaace0,4), iVar4 == 0 &&
         (iVar4 = FUN_ram_02e6c11e(pbVar6,"<SYNC",5), iVar4 != 0)) &&
        (iVar4 = FUN_ram_02e6c11e(pbVar6,"<sync",5), iVar4 != 0)))) goto LAB_ram_02e18f60;
    iVar13 = iVar13 + 2;
    pbVar17 = pbVar17 + 2;
LAB_ram_02e18f88:
    uVar9 = ((int)pbVar17 - (int)pbVar14) + uVar12;
    iVar4 = ((int)pbVar17 - (int)pbVar14 >> 0x1f) + iVar2 + (uint)(uVar9 < uVar12);
    if (iVar16 <= iVar4) {
      if (iVar16 != iVar4) {
        return 1;
      }
      if (uVar3 <= uVar9) {
        return 1;
      }
    }
    if (*(uint *)(unaff_gp + 0x1f888) < uVar15) {
      return 1;
    }
    do {
      pbVar5 = pbVar17;
      pbVar17 = pbVar5 + 1;
    } while (9 < *pbVar5 - 0x30);
    uVar3 = 0;
    while( true ) {
      if (9 < (byte)(*pbVar5 - 0x30)) break;
      local_40[uVar3] = *pbVar5;
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 1;
    }
    if (uVar3 < 4) {
      iVar16 = 0;
      for (uVar9 = 0; uVar9 != uVar3; uVar9 = uVar9 + 1) {
        iVar16 = iVar16 * 10 + -0x30 + (int)(char)local_40[uVar9];
      }
      uVar7 = 0;
      uVar9 = 0;
      uVar3 = 0;
    }
    else {
      iVar16 = (char)local_40[uVar3 - 1] + -0x30 +
               ((char)local_40[uVar3 - 2] + -0x30) * 10 + ((char)local_40[uVar3 - 3] + -0x30) * 100;
      uVar9 = 0;
      uVar7 = 0;
      do {
        pbVar17 = local_40 + uVar9;
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 * 10 + -0x30 + (int)(char)*pbVar17;
      } while (uVar9 < uVar3 - 3);
      uVar3 = uVar7 / 0xe10;
      uVar9 = (uVar7 % 0xe10) / 0x3c;
      uVar7 = (uVar7 % 0xe10) % 0x3c;
    }
    iVar16 = iVar16 * 0x5a + (uVar7 + uVar9 * 0x3c + uVar3 * 0xe10) * 90000;
    pbVar5 = pbVar5 + 1;
LAB_ram_02e19084:
    do {
      pbVar17 = pbVar5;
      uVar3 = (uint)*pbVar17;
      pbVar5 = pbVar17 + 1;
    } while (uVar3 == 10);
    if (uVar3 == 0xd) {
      if (*pbVar5 == 10) goto LAB_ram_02e19084;
    }
    else if ((uVar3 == 0) && (*pbVar5 == 0)) goto LAB_ram_02e19084;
    if ((uVar3 - 9 < 5) || (uVar3 == 0x20)) goto LAB_ram_02e19084;
    iVar4 = FUN_ram_02e6c11e(pbVar17,&DAT_ram_02eaacf8,2);
    if (iVar4 == 0) {
      do {
        pbVar5 = pbVar17;
        pbVar17 = pbVar5 + 1;
      } while (*pbVar5 != 0x3e);
      pbVar17 = pbVar5 + 1;
    }
    if (local_48 != -1) {
      *piVar11 = local_48;
      piVar11[1] = 0;
      piVar11[5] = (int)pbVar10;
      piVar11[2] = iVar16;
      piVar8 = *(int **)(unaff_gp + 0x1ff80);
      piVar11[3] = 0;
      piVar11[4] = iVar13;
      piVar11 = piVar11 + 6;
      uVar15 = uVar15 + iVar13;
      if (piVar8 <= piVar11) {
        *(undefined4 *)(unaff_gp + 0x1ffe4) = param_1;
        return 1;
      }
      local_44 = 0;
      *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
      uVar3 = ((int)pbVar10 - (int)pbVar14) + uVar12;
      *(uint *)(unaff_gp + 0x1f878) = uVar3;
      *(uint *)(unaff_gp + 0x1f87c) =
           iVar2 + ((int)pbVar10 - (int)pbVar14 >> 0x1f) + (uint)(uVar3 < uVar12);
    }
    iVar2 = FUN_ram_02e6c11e(pbVar17,"&nbsp;",6);
    if (iVar2 == 0) {
      iVar16 = -1;
    }
    local_48 = iVar16;
  } while( true );
}
