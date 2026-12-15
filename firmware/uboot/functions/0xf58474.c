// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58280、FUN_00f592b4，使用字符串 "0123456789ABCDEFaroc"，并访问全局量 LAB_00f58518，根据条件分支处理。
// 名称：FUN_00f58474
// 地址：0xf58474
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f58474(char *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6
                   ,int param_7,byte param_8)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  longlong lVar11;
  char acStack_65 [69];

  bVar2 = false;
  if (((param_8 & 0x40) != 0) && (bVar2 = false, param_5 != 10)) {
    bVar2 = true;
  }
  bVar1 = param_8 & 0x20;
  if ((param_8 & 0x10) != 0) {
    param_8 = param_8 & 0xfe;
  }
  cVar3 = '\0';
  if ((param_8 & 2) != 0) {
    if (param_4 < 0) {
      bVar10 = param_3 != 0;
      param_3 = -param_3;
      param_4 = -(param_4 + (uint)bVar10);
      param_6 = param_6 + -1;
      cVar3 = '-';
    }
    else if ((param_8 & 4) == 0) {
      cVar3 = '\0';
      if ((param_8 & 8) != 0) {
        param_6 = param_6 + -1;
        cVar3 = ' ';
      }
    }
    else {
      param_6 = param_6 + -1;
      cVar3 = '+';
    }
  }
  lVar11 = CONCAT44(param_4,param_3);
  if (bVar2) {
    if (param_5 != 0x10) {
      param_6 = param_6 + -1;
      goto LAB_00f58518;
    }
    param_6 = param_6 + -2;
    if (param_3 == 0 && param_4 == 0) goto LAB_00f58520;
  }
  else {
LAB_00f58518:
    if (param_3 == 0 && param_4 == 0) {
LAB_00f58520:
      iVar4 = 1;
      acStack_65[1] = 0x30;
      goto LAB_00f585bc;
    }
    if (param_5 == 10) {
      iVar4 = FUN_00f58280(acStack_65 + 1);
      iVar4 = iVar4 - (int)(acStack_65 + 1);
      goto LAB_00f585bc;
    }
  }
  if (param_5 == 0x10) {
    uVar9 = 4;
  }
  else {
    uVar9 = 3;
  }
  iVar7 = 0;
  while( true ) {
    iVar4 = iVar7 + 1;
    acStack_65[iVar7 + 1] = bVar1 | "0123456789ABCDEFaroc"[(uint)lVar11 & 0xff & param_5 - 1U];
    lVar11 = FUN_00f592b4((uint)lVar11,(int)((ulonglong)lVar11 >> 0x20),uVar9);
    if (lVar11 == 0) break;
    iVar7 = iVar4;
  }
LAB_00f585bc:
  if (param_7 < iVar4) {
    param_7 = iVar4;
  }
  uVar8 = param_6 - param_7;
  if ((param_8 & 0x11) == 0) {
    pcVar5 = param_1;
    uVar6 = uVar8;
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      *pcVar5 = ' ';
      pcVar5 = pcVar5 + 1;
    }
    uVar6 = uVar8 & ~((int)uVar8 >> 0x1f);
    param_1 = param_1 + uVar6;
    uVar8 = (uVar8 - 1) - uVar6;
  }
  if (cVar3 != '\0') {
    *param_1 = cVar3;
    param_1 = param_1 + 1;
  }
  if (bVar2) {
    *param_1 = '0';
    if (param_5 == 0x10) {
      param_1[1] = bVar1 | 0x58;
      param_1 = param_1 + 2;
    }
    else {
      param_1 = param_1 + 1;
    }
  }
  if ((param_8 & 0x10) == 0) {
    if ((param_8 & 1) == 0) {
      cVar3 = ' ';
    }
    else {
      cVar3 = '0';
    }
    pcVar5 = param_1;
    uVar6 = uVar8;
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      *pcVar5 = cVar3;
      pcVar5 = pcVar5 + 1;
    }
    uVar6 = uVar8 & ~((int)uVar8 >> 0x1f);
    param_1 = param_1 + uVar6;
    uVar8 = (uVar8 - 1) - uVar6;
  }
  while (param_7 = param_7 + -1, iVar4 <= param_7) {
    *param_1 = '0';
    param_1 = param_1 + 1;
  }
  pcVar5 = param_1;
  for (iVar7 = iVar4; -1 < iVar7 + -1; iVar7 = iVar7 + -1) {
    *pcVar5 = acStack_65[iVar7];
    pcVar5 = pcVar5 + 1;
  }
  if (-1 < iVar4) {
    param_1 = param_1 + iVar4;
  }
  pcVar5 = param_1;
  uVar6 = uVar8;
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    *pcVar5 = ' ';
    pcVar5 = pcVar5 + 1;
  }
  if (-1 < (int)uVar8) {
    param_1 = param_1 + uVar8;
  }
  return param_1;
}
