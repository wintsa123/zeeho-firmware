// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d34952、FUN_ram_02d386d2，使用字符串 "assertion failed: encode_LBRR == 0 || typeOff…"，并访问全局量 LAB_ram_02d37dd4，根据条件分支处理。
// 名称：FUN_ram_02d37d6c
// 地址：0x2d37d6c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d37d6c(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint extraout_a1;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint extraout_ta;
  undefined1 auStack_60 [16];
  short local_50 [16];

  if (param_4 == 0) {
    pbVar11 = (byte *)(param_1 + 0x1280);
  }
  else {
    pbVar11 = (byte *)(param_1 + param_3 * 0x24 + 0x17d4);
  }
  uVar6 = (int)(char)pbVar11[0x1e] + (char)pbVar11[0x1d] * 2;
  if (uVar6 < 6) {
    uVar14 = (uint)((int)uVar6 < 2);
    if (param_4 == 0) goto LAB_ram_02d37dd4;
    if (uVar14 == 0) goto LAB_ram_02d37dd6;
    pcVar4 = "assertion failed: encode_LBRR == 0 || typeOffset >= 2";
    uVar7 = 0x3c;
  }
  else {
    pcVar4 = "assertion failed: typeOffset >= 0 && typeOffset < 6";
    uVar7 = 0x3b;
  }
  while( true ) {
    FUN_ram_02d31168(pcVar4,"silk/encode_indices.c",uVar7);
    uVar6 = extraout_a1;
    uVar14 = extraout_ta;
LAB_ram_02d37dd4:
    if (uVar14 == 0) {
LAB_ram_02d37dd6:
      uVar6 = uVar6 - 2;
      puVar8 = &DAT_ram_02e89530;
    }
    else {
      puVar8 = &DAT_ram_02e8952c;
    }
    FUN_ram_02d34952(param_2,uVar6,puVar8,8);
    uVar6 = (uint)(char)*pbVar11;
    if (param_5 == 2) {
      puVar8 = &DAT_ram_02e8924c;
    }
    else {
      FUN_ram_02d34952(param_2,(int)uVar6 >> 3,&UNK_ram_02e89278 + (char)pbVar11[0x1d] * 8,8);
      uVar6 = *pbVar11 & 7;
      puVar8 = &DAT_ram_02e894f4;
    }
    FUN_ram_02d34952(param_2,uVar6,puVar8,8);
    pbVar12 = pbVar11;
    while (pbVar12 = pbVar12 + 1, (int)pbVar12 - (int)pbVar11 < *(int *)(param_1 + 0x11e4)) {
      FUN_ram_02d34952(param_2,(int)(char)*pbVar12,&DAT_ram_02e8924c,8);
    }
    FUN_ram_02d34952(param_2,(int)(char)pbVar11[8],
                     *(int *)(*(short **)(param_1 + 0x1254) + 8) +
                     ((int)(char)pbVar11[0x1d] >> 1) * (int)**(short **)(param_1 + 0x1254),8);
    FUN_ram_02d386d2(local_50,auStack_60,*(undefined4 *)(param_1 + 0x1254),(int)(char)pbVar11[8]);
    if ((int)*(short *)(*(int *)(param_1 + 0x1254) + 2) == *(int *)(param_1 + 0x1220)) break;
    pcVar4 = "assertion failed: psEncC->psNLSF_CB->order == psEncC->predictLPCOrder";
    uVar7 = 0x5d;
  }
  pbVar12 = pbVar11 + 9;
  for (iVar13 = 0; iVar13 < *(short *)(*(int *)(param_1 + 0x1254) + 2); iVar13 = iVar13 + 1) {
    iVar5 = (int)(char)*pbVar12;
    iVar9 = *(int *)(*(int *)(param_1 + 0x1254) + 0x1c);
    iVar10 = (int)local_50[iVar13];
    if (iVar5 < 4) {
      if (iVar5 < -3) {
        FUN_ram_02d34952(param_2,0,iVar9 + iVar10,8);
        iVar5 = -(int)(char)*pbVar12;
        goto LAB_ram_02d37ef4;
      }
      iVar5 = iVar5 + 4;
      puVar8 = (undefined *)(iVar9 + iVar10);
    }
    else {
      FUN_ram_02d34952(param_2,8,iVar9 + iVar10,8);
      iVar5 = (int)(char)*pbVar12;
LAB_ram_02d37ef4:
      iVar5 = iVar5 + -4;
      puVar8 = &DAT_ram_02e894ec;
    }
    FUN_ram_02d34952(param_2,iVar5,puVar8,8);
    pbVar12 = pbVar12 + 1;
  }
  if (*(int *)(param_1 + 0x11e4) == 4) {
    FUN_ram_02d34952(param_2,(int)(char)pbVar11[0x1f],&DAT_ram_02e89524,8);
  }
  if (pbVar11[0x1d] != 2) goto LAB_ram_02d38054;
  if ((param_5 == 2) && (*(int *)(param_1 + 0x1688) == 2)) {
    iVar13 = (int)*(short *)(pbVar11 + 0x1a) - (int)*(short *)(param_1 + 0x168c);
    bVar3 = 0x13 < iVar13 + 8U;
    if (bVar3) {
      iVar13 = 0;
    }
    else {
      iVar13 = iVar13 + 9;
    }
    FUN_ram_02d34952(param_2,iVar13,&DAT_ram_02e895d0,8);
    if (bVar3) goto LAB_ram_02d37f64;
  }
  else {
LAB_ram_02d37f64:
    sVar1 = *(short *)(pbVar11 + 0x1a);
    iVar5 = *(int *)(param_1 + 0x11e0) >> 1;
    iVar13 = (int)sVar1 / iVar5;
    FUN_ram_02d34952(param_2,iVar13,&DAT_ram_02e895e8,8);
    FUN_ram_02d34952(param_2,(int)sVar1 - (int)(short)iVar13 * (int)(short)iVar5,
                     *(undefined4 *)(param_1 + 0x124c),8);
  }
  *(undefined2 *)(param_1 + 0x168c) = *(undefined2 *)(pbVar11 + 0x1a);
  FUN_ram_02d34952(param_2,(int)(char)pbVar11[0x1c],*(undefined4 *)(param_1 + 0x1250),8);
  FUN_ram_02d34952(param_2,(int)(char)pbVar11[0x20],&DAT_ram_02e89484,8);
  pbVar12 = pbVar11 + 4;
  for (iVar13 = 0; iVar13 < *(int *)(param_1 + 0x11e4); iVar13 = iVar13 + 1) {
    bVar2 = *pbVar12;
    pbVar12 = pbVar12 + 1;
    FUN_ram_02d34952(param_2,(int)(char)bVar2,
                     (&PTR_DAT_ram_02e8947c_ram_02e89408)[(char)pbVar11[0x20]],8);
  }
  if (param_5 == 0) {
    FUN_ram_02d34952(param_2,(int)(char)pbVar11[0x21],&DAT_ram_02e89534,8);
  }
LAB_ram_02d38054:
  *(int *)(param_1 + 0x1688) = (int)(char)pbVar11[0x1d];
  FUN_ram_02d34952(param_2,(int)(char)pbVar11[0x22],&DAT_ram_02e8950c,8);
  return;
}
