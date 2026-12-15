// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d8b4be、FUN_ram_02dffd8c、FUN_ram_02d8b4b2，使用字符串 "<Audio Codec>Unsupport, wfmt:%x, AudioCodec:%…"，并访问全局量 PTR_FUN_ram_02dfb476_ram_02ea818c，根据条件分支处理。
// 名称：FUN_ram_02dffe36
// 地址：0x2dffe36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dffe36(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;

  *param_5 = 0x8000;
  *param_4 = 5;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02dfb476_ram_02ea818c;
  if (*(int *)(param_1 + 0x24c) == 0) {
    iVar1 = 0;
LAB_ram_02dffe74:
    FUN_ram_02e6869e("<Audio Codec>Unsupport, wfmt:%x, AudioCodec:%x\n",
                     *(int *)(param_1 + 0x24c) == 0,iVar1);
LAB_ram_02dfff10:
    uVar10 = 0x11;
    if ((*(uint *)(param_1 + 0x4c) & 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffef;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_ram_02d8b4be();
    if (iVar1 < 2) goto LAB_ram_02dffe74;
    if ((*(uint *)(param_1 + 0x4c) & 0x10) == 0) {
      FUN_ram_02e6869e("<Audio Codec>Unsupport, dFileMediaFlag:%x\n");
      goto LAB_ram_02dfff10;
    }
    if (iVar1 == 10) {
      piVar7 = (int *)(param_1 + 0x24c);
      *(undefined1 *)(*piVar7 + 0x14) = 0x41;
      *(undefined1 *)(*piVar7 + 0x15) = 0x44;
      *(undefined1 *)(*piVar7 + 0x16) = 0x54;
      *(undefined1 *)(*piVar7 + 0x17) = 0x53;
      iVar2 = 0;
      do {
        uVar6 = (undefined1)iVar2;
        if (*(int *)(*piVar7 + 4) == (&DAT_ram_02ea5a54)[iVar2]) goto LAB_ram_02dfff08;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xd);
      uVar6 = 0xd;
LAB_ram_02dfff08:
      *(undefined1 *)(*piVar7 + 0x18) = uVar6;
    }
    uVar10 = 0;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_ram_02e6869e("<Audio Codec>no audio stream\n");
    uVar10 = 0x16;
    iVar1 = 0;
  }
  psVar3 = *(short **)(param_1 + 0x24c);
  if (psVar3 != (short *)0x0) {
    if (*psVar3 == 7) {
      *(undefined1 *)psVar3 = 5;
      *(undefined1 *)((int)psVar3 + 1) = 0x50;
    }
    if (*psVar3 == 0xff) {
      *(undefined1 *)(psVar3 + 9) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x24c) + 0x13) = 0;
    }
    psVar3 = *(short **)(param_1 + 0x24c);
    if (*psVar3 == 0x566f) {
      *(undefined1 *)(psVar3 + 6) = 0;
      *(undefined1 *)((int)psVar3 + 0xd) = 0;
      *(undefined1 *)psVar3 = 0x30;
      *(undefined1 *)((int)psVar3 + 1) = 0x30;
      FUN_ram_02dffd8c(*(undefined4 *)(param_1 + 0x6fc),param_2,param_1);
    }
    puVar8 = *(undefined4 **)(param_1 + 0x24c);
    uVar11 = puVar8[1];
    uVar12 = puVar8[2];
    uVar13 = puVar8[3];
    uVar14 = puVar8[4];
    uVar15 = puVar8[5];
    uVar16 = puVar8[6];
    uVar17 = puVar8[7];
    uVar18 = puVar8[8];
    uVar19 = puVar8[9];
    *(undefined4 *)(param_2 + 0x30) = *puVar8;
    *(undefined4 *)(param_2 + 0x34) = uVar11;
    *(undefined4 *)(param_2 + 0x38) = uVar12;
    *(undefined4 *)(param_2 + 0x3c) = uVar13;
    *(undefined4 *)(param_2 + 0x40) = uVar14;
    *(undefined4 *)(param_2 + 0x44) = uVar15;
    *(undefined4 *)(param_2 + 0x48) = uVar16;
    *(undefined4 *)(param_2 + 0x4c) = uVar17;
    *(undefined4 *)(param_2 + 0x50) = uVar18;
    *(undefined4 *)(param_2 + 0x54) = uVar19;
    uVar11 = puVar8[0xb];
    *(undefined4 *)(param_2 + 0x58) = puVar8[10];
    *(undefined4 *)(param_2 + 0x5c) = uVar11;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x6e4);
  *(int *)(param_2 + 0x28) = iVar1;
  *(undefined4 *)(param_2 + 0x2c) = uVar11;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x248);
  *(undefined4 *)(param_2 + 0x60) = 1;
  uVar4 = FUN_ram_02d8b4b2((undefined4 *)(param_1 + 0x610));
  if (uVar4 - 3 < 5) {
    FUN_ram_02e6869e("<SY> %s:%d, video codec OK\n","CT_AVI_InitAVDInfo",0x1699);
  }
  else {
    FUN_ram_02e6869e("<SY> %s:%d, Unsupport Video Codec\n","CT_AVI_InitAVDInfo",0x1695);
    if (uVar4 < 2) {
      if (iVar1 == 0) {
        return 0xffffffd5;
      }
      return 0xfffffff3;
    }
  }
  *(uint *)(param_3 + 0x28) = uVar4;
  uVar11 = *(undefined4 *)(param_1 + 0x614);
  uVar12 = *(undefined4 *)(param_1 + 0x618);
  uVar13 = *(undefined4 *)(param_1 + 0x61c);
  uVar14 = *(undefined4 *)(param_1 + 0x620);
  uVar15 = *(undefined4 *)(param_1 + 0x624);
  uVar16 = *(undefined4 *)(param_1 + 0x628);
  uVar17 = *(undefined4 *)(param_1 + 0x62c);
  uVar18 = *(undefined4 *)(param_1 + 0x630);
  uVar19 = *(undefined4 *)(param_1 + 0x634);
  *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x610);
  *(undefined4 *)(param_3 + 0x34) = uVar11;
  *(undefined4 *)(param_3 + 0x38) = uVar12;
  *(undefined4 *)(param_3 + 0x3c) = uVar13;
  *(undefined4 *)(param_3 + 0x40) = uVar14;
  *(undefined4 *)(param_3 + 0x44) = uVar15;
  *(undefined4 *)(param_3 + 0x48) = uVar16;
  *(undefined4 *)(param_3 + 0x4c) = uVar17;
  *(undefined4 *)(param_3 + 0x50) = uVar18;
  *(undefined4 *)(param_3 + 0x54) = uVar19;
  uVar11 = *(undefined4 *)(param_1 + 0x63c);
  uVar12 = *(undefined4 *)(param_1 + 0x640);
  uVar13 = *(undefined4 *)(param_1 + 0x644);
  uVar14 = *(undefined4 *)(param_1 + 0x648);
  uVar15 = *(undefined4 *)(param_1 + 0x64c);
  uVar16 = *(undefined4 *)(param_1 + 0x650);
  uVar17 = *(undefined4 *)(param_1 + 0x654);
  uVar18 = *(undefined4 *)(param_1 + 0x658);
  uVar19 = *(undefined4 *)(param_1 + 0x65c);
  *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_1 + 0x638);
  *(undefined4 *)(param_3 + 0x5c) = uVar11;
  *(undefined4 *)(param_3 + 0x60) = uVar12;
  *(undefined4 *)(param_3 + 100) = uVar13;
  *(undefined4 *)(param_3 + 0x68) = uVar14;
  *(undefined4 *)(param_3 + 0x6c) = uVar15;
  *(undefined4 *)(param_3 + 0x70) = uVar16;
  *(undefined4 *)(param_3 + 0x74) = uVar17;
  *(undefined4 *)(param_3 + 0x78) = uVar18;
  *(undefined4 *)(param_3 + 0x7c) = uVar19;
  uVar11 = *(undefined4 *)(param_1 + 0x664);
  uVar12 = *(undefined4 *)(param_1 + 0x668);
  uVar13 = *(undefined4 *)(param_1 + 0x66c);
  uVar14 = *(undefined4 *)(param_1 + 0x670);
  *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_1 + 0x660);
  *(undefined4 *)(param_3 + 0x84) = uVar11;
  *(undefined4 *)(param_3 + 0x88) = uVar12;
  *(undefined4 *)(param_3 + 0x8c) = uVar13;
  *(undefined4 *)(param_3 + 0x90) = uVar14;
  uVar11 = *(undefined4 *)(param_1 + 0x5e8);
  *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x78);
  *(int *)(param_3 + 4) = param_1 + 0x5d0;
  *(undefined4 *)(param_3 + 0x94) = 0;
  *(undefined4 *)(param_3 + 0x98) = uVar11;
  uVar11 = *(undefined4 *)(param_1 + 0x5e4);
  *(undefined4 *)(param_3 + 0xa0) = 0;
  uVar4 = *(uint *)(param_3 + 0xa4);
  *(undefined4 *)(param_3 + 0x9c) = uVar11;
  *(uint *)(param_3 + 0xa4) = uVar4 | 1;
  uVar9 = *(uint *)(param_1 + 0x620);
  if (uVar9 != 0x34766964) {
    if (uVar9 < 0x34766965) {
      if ((uVar9 == 0x30357864) || (uVar9 == 0x34564944)) goto LAB_ram_02e000ee;
      uVar5 = 0x30355844;
    }
    else {
      if (uVar9 == 0x58564944) goto LAB_ram_02e000ee;
      if (uVar9 < 0x58564945) {
        uVar5 = 0x44495658;
      }
      else {
        if (uVar9 == 0x64697678) goto LAB_ram_02e000ee;
        uVar5 = 0x78766964;
      }
    }
    if (uVar9 != uVar5) {
      return uVar10;
    }
  }
LAB_ram_02e000ee:
  *(uint *)(param_3 + 0xa4) = uVar4 | 3;
  return uVar10;
}
