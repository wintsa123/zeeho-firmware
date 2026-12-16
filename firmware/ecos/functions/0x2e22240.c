// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e21ca4、FUN_ram_02e21cc4、FUN_ram_02e21ef2、FUN_ram_02e21e84，操作全局量 LAB_ram_02e22262、LAB_ram_02e22264，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e22240
// 地址：0x2e22240
// 组件：eCos
// 反编译器：Ghidra 12.2

code * FUN_ram_02e22240(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,
                       uint *param_6,uint *param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  uVar10 = *param_6;
  uVar12 = param_7[1];
  param_3 = param_3 - *param_7;
  iVar8 = *param_5;
  uVar11 = *param_7;
LAB_ram_02e22262:
  uVar9 = 10;
LAB_ram_02e22264:
  if (param_3 < (int)uVar9) {
    return (code *)0x0;
  }
  if ((int)uVar10 < (int)uVar9) {
    *param_7 = uVar11;
    param_7[1] = uVar12;
    *param_5 = iVar8;
    *param_6 = uVar9;
    return FUN_ram_02e22240;
  }
  uVar6 = (uint)*(byte *)(iVar8 + 5) << 0x10;
  uVar9 = (uint)*(byte *)(iVar8 + 6) << 8;
  uVar13 = uVar6 | (uint)*(byte *)(iVar8 + 4) * 0x1000000 | (uint)*(byte *)(iVar8 + 7) | uVar9;
  if ((param_2 == 4) && (0x7f < uVar13)) {
    uVar13 = ((uVar6 & 0x7f0000) >> 2) + (uVar9 & 0x7f00) * 2 + (*(byte *)(iVar8 + 7) & 0x7f) +
             (uint)*(byte *)(iVar8 + 4) * 0x8000000;
  }
  uVar9 = uVar13 + 10;
  iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bb4,4);
  if (iVar3 == 0) {
    if ((int)uVar10 < (int)uVar9) goto LAB_ram_02e22264;
    uVar4 = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 10));
    FUN_ram_02e21cc4(param_1 + 0x511,iVar8 + 0xb,uVar13 - 1 & 0xffff,uVar4);
  }
  iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bbc,4);
  if (iVar3 == 0) {
    if ((int)uVar10 < (int)uVar9) goto LAB_ram_02e22264;
    uVar4 = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 10));
    FUN_ram_02e21cc4(param_1 + 0x611,iVar8 + 0xb,uVar13 - 1 & 0xffff,uVar4);
  }
  iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bc4,4);
  if (iVar3 == 0) {
    if ((int)uVar10 < (int)uVar9) goto LAB_ram_02e22264;
    uVar4 = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 10));
    FUN_ram_02e21cc4(param_1 + 0x711,iVar8 + 0xb,uVar13 - 1 & 0xffff,uVar4);
  }
  iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bcc,4);
  if (iVar3 == 0) {
    if ((int)uVar10 < (int)uVar9) goto LAB_ram_02e22264;
    uVar4 = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 10));
    if ((*(char *)(iVar8 + 0xb) == '(') || (*(char *)(iVar8 + 0xd) == '(')) {
      FUN_ram_02e21ef2(param_1,iVar8,uVar4);
    }
    else {
      FUN_ram_02e21cc4(param_1 + 0x811,iVar8 + 0xb,uVar13 - 1 & 0xffff,uVar4);
    }
  }
  iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bd4,4);
  if (iVar3 == 0) {
    iVar3 = FUN_ram_02e21e84(param_1,iVar8 + 10,uVar10 - 10,uVar13);
    if (iVar3 == -0x36) goto LAB_ram_02e22264;
    if (iVar3 != 0) {
      return (code *)0x0;
    }
  }
  iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bec,4);
  if ((((iVar3 != 0) && (iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bf4,4), iVar3 != 0)) &&
      (iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bfc,4), iVar3 != 0)) ||
     ((int)uVar9 <= (int)uVar10)) {
    iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c04,4);
    if (iVar3 == 0) {
      if ((int)uVar10 < (int)uVar9) goto LAB_ram_02e22264;
      *(undefined4 *)(param_1 + 0x911) = *(undefined4 *)(iVar8 + 0xb);
    }
    iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c0c,4);
    if (iVar3 != 0) goto LAB_ram_02e22534;
    if ((0x1ff < (int)uVar10) || ((int)uVar9 <= (int)uVar10)) goto LAB_ram_02e22494;
  }
  goto LAB_ram_02e22264;
LAB_ram_02e22494:
  cVar2 = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 10));
  pcVar5 = (char *)(iVar8 + 0xb);
  uVar6 = 0xb;
  while( true ) {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    uVar13 = uVar6 + 1;
    if ((cVar1 == '\0') || (uVar10 <= uVar13)) break;
    uVar6 = uVar13;
  }
  if (uVar10 <= uVar13) {
    return (code *)0x0;
  }
  uVar6 = uVar6 + 2;
  uVar7 = uVar6;
  if ((byte)(cVar2 - 1U) < 2) {
    while ((uVar6 = uVar7 + 1, *(char *)(iVar8 + uVar7) != '\0' ||
           (pcVar5 = (char *)(iVar8 + uVar6), uVar6 = uVar7 + 2, *pcVar5 != '\0'))) {
      uVar7 = uVar6;
      if (uVar10 <= uVar6) {
        return (code *)0x0;
      }
    }
  }
  else {
    while (uVar6 = uVar6 + 1, *(char *)(iVar8 + uVar6 + -1) != '\0') {
      if (uVar10 <= uVar6) {
        return (code *)0x0;
      }
    }
  }
  if (uVar10 <= uVar6) {
    return (code *)0x0;
  }
  for (; ((*(char *)(iVar8 + uVar6) == '\0' && (uVar6 != uVar10)) && (uVar6 < uVar9));
      uVar6 = uVar6 + 1) {
  }
  if ((*(char *)(iVar8 + uVar13) == '\x03') || ((*(uint *)(param_1 + 8) & 8) == 0)) {
    *(uint *)(param_1 + 0xa18) = uVar6 + uVar11;
    *(uint *)(param_1 + 0xa1c) = (uVar6 + uVar11 < uVar6) + uVar12;
    *(uint *)(param_1 + 0xa20) = uVar9 - uVar6;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
  }
LAB_ram_02e22534:
  if ((int)uVar9 < 10) {
    return (code *)0x0;
  }
  if (param_3 < (int)uVar9) {
    return (code *)0x0;
  }
  uVar12 = (uint)(uVar11 + uVar9 < uVar11) + ((int)uVar9 >> 0x1f) + uVar12;
  param_3 = param_3 - uVar9;
  iVar8 = iVar8 + uVar9;
  uVar10 = uVar10 - uVar9;
  uVar11 = uVar11 + uVar9;
  goto LAB_ram_02e22262;
}
