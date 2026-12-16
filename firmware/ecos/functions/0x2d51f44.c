// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02d57134、FUN_ram_02d514e4、s，使用字符串 "[PGC] Commencing Pre_Commands Processing "，并访问全局量 LAB_ram_02d5201e，按多分支选择处理路径。
// 名称：FUN_ram_02d51f44
// 地址：0x2d51f44
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d51f44(uint *param_1)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int unaff_gp;
  uint local_3c;
  int local_38;

  **(uint **)(unaff_gp + -0x25c8) = param_1[3];
  *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 100) = 0;
  if ((char)param_1[2] == '\0') {
    FUN_ram_02d10b6c(&local_3c,0,0xc);
    FUN_ram_02e6869e("[PGC] Commencing Pre_Commands Processing\n");
    sVar1 = *(short *)(**(int **)(unaff_gp + -0x25c8) + 0xf0);
    if (sVar1 == 0) {
      pcVar5 = "[PGC] No Pre-Command.\n";
LAB_ram_02d5201e:
      FUN_ram_02e6869e(pcVar5);
    }
    else {
      FUN_ram_02d57134(**(int **)(unaff_gp + -0x25c8) + 0xf6,sVar1,
                       *(int *)(unaff_gp + -0x25c4) + 0xdc,&local_3c);
      if ((local_3c == 0x20001) && (local_38 != 0x10)) {
        FUN_ram_02e6869e("[PGC] Command Error!! Link Sub-Instruction: %02x.\n");
      }
      else {
        if ((local_3c & 0xe0000) != 0x20000) {
          pcVar5 = "[PGC] Pre Command Execution Finished!!\n";
          goto LAB_ram_02d5201e;
        }
        iVar7 = FUN_ram_02d514e4(&local_3c);
        if (iVar7 == 0) {
          return 0;
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1086,"_DVD_PGC_PreCommandStage")
        ;
      }
    }
  }
  puVar12 = *(undefined4 **)(unaff_gp + -0x25c8);
  pbVar8 = (byte *)*puVar12;
  bVar3 = *pbVar8;
  if (bVar3 == 0) {
    FUN_ram_02d51cca();
    return 0;
  }
  uVar13 = param_1[1];
  if (uVar13 == 0) {
    uVar13 = (uint)pbVar8[0x4f6];
    uVar15 = *param_1;
    if ((*(uint *)(pbVar8 + (uVar13 - 1) * 0x18 + 0x560) >> 6 & 3) == 1) {
      uVar14 = 0x19;
    }
    else {
      uVar14 = 0x1e;
    }
    uVar10 = 0;
    iVar17 = 0;
    iVar7 = 0;
    iVar16 = 0;
    uVar11 = uVar15;
    for (; uVar13 <= pbVar8[1]; uVar13 = uVar13 + 1 & 0xff) {
      if (((*(uint *)(pbVar8 + (uVar13 - 1) * 0x18 + 0x55c) >> 0x1c & 3) != 1) ||
         (*(uint *)(pbVar8 + (uVar13 - 1) * 0x18 + 0x55c) >> 0x1e == 1)) {
        uVar9 = *(uint *)(pbVar8 + (uVar13 - 1) * 0x18 + 0x560);
        iVar16 = iVar16 + (uVar9 >> 0x18 & 0xf) + (uVar9 >> 0x1c) * 10;
        iVar7 = iVar7 + (uVar9 >> 0x10 & 0xf) + (uVar9 >> 0x14 & 0xf) * 10;
        iVar17 = iVar17 + (uVar9 >> 8 & 0xf) + (uVar9 >> 0xc & 0xf) * 10;
        uVar10 = uVar10 + (uVar9 & 0xf) + (uVar9 >> 4 & 3) * 10;
        uVar9 = uVar10 / uVar14 + iVar17 + (iVar7 + iVar16 * 0x3c) * 0x3c;
        if (uVar15 < uVar9) {
          iVar7 = FUN_ram_02d4d3d4(uVar13);
          if (iVar7 == 0) goto LAB_ram_02d521d6;
          goto LAB_ram_02d521bc;
        }
        uVar11 = uVar15 - uVar9;
      }
    }
    *(undefined1 *)(puVar12 + 1) = 1;
    uVar11 = 0;
    *(byte *)((int)puVar12 + 5) = pbVar8[0x4f6];
    goto LAB_ram_02d52214;
  }
  bVar2 = pbVar8[0xa4];
  uVar6 = FUN_ram_02d4cfba(bVar2);
  switch(uVar6) {
  case 0:
  case 3:
    if (bVar3 < uVar13) {
      FUN_ram_02d4e3fe(0);
      FUN_ram_02d4c876();
      uVar6 = 0x16e8;
LAB_ram_02d5229e:
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar6,"_DVD_PGC_InitializePGC");
      return 6;
    }
    *(char *)(puVar12 + 1) = (char)uVar13;
    break;
  case 1:
    *(byte *)(puVar12 + 3) = bVar2;
    FUN_ram_02d4c896();
    goto LAB_ram_02d52066;
  case 2:
    *(byte *)(puVar12 + 3) = bVar2 + 0x80;
LAB_ram_02d52066:
    uVar4 = FUN_ram_02d4dd88();
    *(undefined1 *)(puVar12 + 1) = uVar4;
  }
  iVar7 = FUN_ram_02d60c64();
  if ((iVar7 == 0) || (*(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54) != '\x04')) {
    FUN_ram_02d4cacc();
  }
  else {
    FUN_ram_02d615c6(**(undefined4 **)(unaff_gp + -0x25c8));
  }
  FUN_ram_02e6869e("[PGC] Playback Number PG:[%d] Cell : [%d]\n",
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
  iVar7 = FUN_ram_02d4e55e();
  if (iVar7 != 0) {
    uVar6 = 0x16f7;
LAB_ram_02d520ca:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar6,"_DVD_PGC_InitializePGC");
  }
  return iVar7;
  while( true ) {
    iVar7 = FUN_ram_02d4d3d4(uVar13);
    if (iVar7 == 0) break;
LAB_ram_02d521bc:
    uVar13 = uVar13 - 1 & 0xffff;
    if (uVar13 == 0) {
      uVar13 = 1;
      uVar11 = 0;
      goto LAB_ram_02d521d6;
    }
  }
  uVar13 = uVar13 + 1 & 0xff;
  uVar11 = 0;
LAB_ram_02d521d6:
  iVar16 = *(int *)(unaff_gp + -0x25c8);
  *(char *)(iVar16 + 5) = (char)uVar13;
  iVar7 = FUN_ram_02d4c7d2(uVar13,&local_3c);
  if (iVar7 < 0) {
    FUN_ram_02d4e3fe(0);
    FUN_ram_02d4c876();
    uVar6 = 0x1710;
    goto LAB_ram_02d5229e;
  }
  *(undefined1 *)(iVar16 + 4) = (undefined1)local_3c;
LAB_ram_02d52214:
  iVar7 = FUN_ram_02d60c64();
  if (iVar7 != 0) {
    FUN_ram_02d615c6(**(undefined4 **)(unaff_gp + -0x25c8));
  }
  FUN_ram_02e6869e("[PGC] Playback Number PG:[%d] Cell : [%d]\n",
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
  FUN_ram_02e6869e("[PGC] Cell Offset Time [%d]\n",uVar11);
  iVar7 = FUN_ram_02d4e926(uVar11);
  if (iVar7 == 0) {
    return 0;
  }
  uVar6 = 0x1721;
  goto LAB_ram_02d520ca;
}
