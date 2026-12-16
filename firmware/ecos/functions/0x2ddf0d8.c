// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02dded50、FUN_ram_02e6c14e、FUN_ram_02dded72、FUN_ram_02ddefce，操作全局量 LAB_ram_02ddf0f8、LAB_ram_02ddf0fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddf0d8
// 地址：0x2ddf0d8
// 组件：eCos
// 反编译器：Ghidra 12.2

code * FUN_ram_02ddf0d8(int param_1,undefined4 *param_2,uint *param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;

  iVar15 = *param_4;
  uVar12 = *param_3;
  iVar11 = *(int *)(param_1 + 0x178) - iVar15;
  pcVar10 = (char *)*param_2;
LAB_ram_02ddf0f8:
  uVar14 = 10;
LAB_ram_02ddf0fa:
  do {
    if (iVar11 < (int)uVar14) {
      return (code *)0x0;
    }
    if ((int)uVar12 < (int)uVar14) {
      *param_4 = iVar15;
      *param_2 = pcVar10;
      *param_3 = uVar14;
LAB_ram_02ddf13e:
      return FUN_ram_02ddf0d8;
    }
    uVar13 = (uint)(byte)pcVar10[5] << 0x10 | (uint)(byte)pcVar10[4] * 0x1000000 |
             (uint)(byte)pcVar10[7] | (uint)(byte)pcVar10[6] << 8;
    if ((uVar13 == 0) && (*pcVar10 == '\0')) {
      *param_4 = *(int *)(param_1 + 0x178);
      goto LAB_ram_02ddf13e;
    }
    if ((*(char *)(param_1 + 0x17c) == '\x04') && (0x7f < uVar13)) {
      uVar13 = (((uint)(byte)pcVar10[5] << 0x10 & 0x7f0000) >> 2) +
               ((uint)(byte)pcVar10[6] << 8 & 0x7f00) * 2 + ((byte)pcVar10[7] & 0x7f) +
               (uint)(byte)pcVar10[4] * 0x8000000;
    }
    uVar14 = uVar13 + 10;
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bb4,4);
    if (iVar4 == 0) {
      if ((int)uVar14 < 0x2001) {
        bVar1 = (int)uVar12 < (int)uVar14;
LAB_ram_02ddf1aa:
        if (bVar1) goto LAB_ram_02ddf0fa;
      }
      else if (0xfe < (int)(uVar14 - uVar12)) {
        bVar1 = (int)uVar12 < 0xff;
        goto LAB_ram_02ddf1aa;
      }
      iVar4 = FUN_ram_02dded50(pcVar10 + 10);
      if (iVar4 == 0) {
        iVar4 = uVar13 - 1;
        if (iVar4 < 0x100) {
          if (iVar4 < 1) goto LAB_ram_02ddf1fe;
        }
        else {
          iVar4 = 0xff;
        }
        iVar5 = *(int *)(param_1 + 0x150);
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
        FUN_ram_02e6c14e(iVar5 + 0xc,pcVar10 + 0xb,iVar4);
      }
      else {
        FUN_ram_02dded72(*(int *)(param_1 + 0x150) + 0x511,pcVar10 + 0xb,uVar13 - 1 & 0xffff,iVar4);
      }
    }
LAB_ram_02ddf1fe:
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bbc,4);
    if (iVar4 == 0) {
      if ((int)uVar14 < 0x2001) {
        bVar1 = (int)uVar12 < (int)uVar14;
LAB_ram_02ddf228:
        if (bVar1) goto LAB_ram_02ddf0fa;
      }
      else if (0xfe < (int)(uVar14 - uVar12)) {
        bVar1 = (int)uVar12 < 0xff;
        goto LAB_ram_02ddf228;
      }
      iVar4 = FUN_ram_02dded50(pcVar10 + 10);
      if (iVar4 == 0) {
        iVar4 = uVar13 - 1;
        if (iVar4 < 0x100) {
          if (iVar4 < 1) goto LAB_ram_02ddf280;
        }
        else {
          iVar4 = 0xff;
        }
        iVar5 = *(int *)(param_1 + 0x150);
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
        FUN_ram_02e6c14e(iVar5 + 0x10c,pcVar10 + 0xb,iVar4);
      }
      else {
        FUN_ram_02dded72(*(int *)(param_1 + 0x150) + 0x611,pcVar10 + 0xb,uVar13 - 1 & 0xffff,iVar4);
      }
    }
LAB_ram_02ddf280:
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bc4,4);
    if (iVar4 == 0) {
      if ((int)uVar14 < 0x2001) {
        bVar1 = (int)uVar12 < (int)uVar14;
LAB_ram_02ddf2aa:
        if (bVar1) goto LAB_ram_02ddf0fa;
      }
      else if (0xfe < (int)(uVar14 - uVar12)) {
        bVar1 = (int)uVar12 < 0xff;
        goto LAB_ram_02ddf2aa;
      }
      iVar4 = FUN_ram_02dded50(pcVar10 + 10);
      if (iVar4 == 0) {
        iVar4 = uVar13 - 1;
        if (iVar4 < 0x100) {
          if (iVar4 < 1) goto LAB_ram_02ddf302;
        }
        else {
          iVar4 = 0xff;
        }
        iVar5 = *(int *)(param_1 + 0x150);
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
        FUN_ram_02e6c14e(iVar5 + 0x20c,pcVar10 + 0xb,iVar4);
      }
      else {
        FUN_ram_02dded72(*(int *)(param_1 + 0x150) + 0x711,pcVar10 + 0xb,uVar13 - 1 & 0xffff,iVar4);
      }
    }
LAB_ram_02ddf302:
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bcc,4);
    if (iVar4 == 0) {
      if ((int)uVar14 < 0x2001) {
        bVar1 = (int)uVar12 < (int)uVar14;
LAB_ram_02ddf32c:
        if (bVar1) goto LAB_ram_02ddf0fa;
      }
      else if (0xfe < (int)(uVar14 - uVar12)) {
        bVar1 = (int)uVar12 < 0xff;
        goto LAB_ram_02ddf32c;
      }
      iVar4 = FUN_ram_02dded50(pcVar10 + 10);
      if (iVar4 == 0) {
        if ((pcVar10[0xb] == '(') || (pcVar10[0xd] == '(')) {
          FUN_ram_02ddefce(param_1,pcVar10,0xb,uVar14,0);
        }
        else {
          FUN_ram_02dded72(*(int *)(param_1 + 0x150) + 0x811,pcVar10 + 0xb,uVar13 - 1 & 0xffff,0);
        }
      }
    }
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bd4,4);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_02ddef4a(*(undefined4 *)(param_1 + 0x150),pcVar10 + 10,uVar12 - 10,uVar13);
      if (iVar4 == -0x36) goto LAB_ram_02ddf0fa;
      if (iVar4 != 0) {
        return (code *)0x0;
      }
    }
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bdc,4);
    if ((((iVar4 == 0) || (iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5be4,4), iVar4 == 0)) ||
        (iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bec,4), iVar4 == 0)) ||
       ((iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bf4,4), iVar4 == 0 ||
        (iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5bfc,4), iVar4 == 0)))) {
      if ((int)uVar14 < 0x2001) {
        bVar1 = (int)uVar12 < (int)uVar14;
      }
      else {
        if ((int)(uVar14 - uVar12) < 0xff) goto LAB_ram_02ddf41e;
        bVar1 = (int)uVar12 < 0xff;
      }
      if (bVar1) goto LAB_ram_02ddf0fa;
    }
LAB_ram_02ddf41e:
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5c04,4);
    if (iVar4 == 0) {
      if ((int)uVar14 < 0x2001) {
        bVar1 = (int)uVar12 < (int)uVar14;
LAB_ram_02ddf444:
        if (bVar1) goto LAB_ram_02ddf0fa;
      }
      else if (3 < (int)(uVar14 - uVar12)) {
        bVar1 = (int)uVar12 < 4;
        goto LAB_ram_02ddf444;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x150) + 0x911) = *(undefined4 *)(pcVar10 + 0xb);
    }
    iVar4 = FUN_ram_02e6c11e(pcVar10,&DAT_ram_02ea5c0c,4);
    if (iVar4 != 0) goto LAB_ram_02ddf51c;
    if ((0x1ff < (int)uVar12) || ((int)uVar14 <= (int)uVar12)) break;
  } while( true );
  cVar3 = FUN_ram_02dded50(pcVar10 + 10);
  pcVar8 = pcVar10 + 0xb;
  uVar13 = 0xb;
  while( true ) {
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    uVar7 = uVar13 + 1;
    if ((cVar2 == '\0') || (uVar12 <= uVar7)) break;
    uVar13 = uVar7;
  }
  if (uVar12 <= uVar7) {
    return (code *)0x0;
  }
  uVar9 = uVar13 + 2;
  uVar13 = uVar13 + 2;
  if ((byte)(cVar3 - 1U) < 2) {
    while ((uVar6 = uVar9 + 1, pcVar10[uVar9] != '\0' ||
           (pcVar8 = pcVar10 + uVar6, uVar6 = uVar9 + 2, *pcVar8 != '\0'))) {
      uVar9 = uVar6;
      if (uVar12 <= uVar6) {
        return (code *)0x0;
      }
    }
  }
  else {
    while (uVar6 = uVar13 + 1, pcVar10[uVar13] != '\0') {
      uVar13 = uVar6;
      if (uVar12 <= uVar6) {
        return (code *)0x0;
      }
    }
  }
  if (uVar12 <= uVar6) {
    return (code *)0x0;
  }
  for (; ((pcVar10[uVar6] == '\0' && (uVar6 != uVar12)) && (uVar6 < uVar14)); uVar6 = uVar6 + 1) {
  }
  iVar4 = *(int *)(param_1 + 0x150);
  if ((pcVar10[uVar7] == '\x03') || ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0)) {
    *(uint *)(iVar4 + 0xa18) = uVar6 + iVar15;
    *(undefined4 *)(iVar4 + 0xa1c) = 0;
    *(uint *)(iVar4 + 0xa20) = uVar14 - uVar6;
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 8;
  }
LAB_ram_02ddf51c:
  if ((int)uVar14 < 10) {
    return (code *)0x0;
  }
  if (iVar11 < (int)uVar14) {
    return (code *)0x0;
  }
  iVar15 = iVar15 + uVar14;
  iVar11 = iVar11 - uVar14;
  pcVar10 = pcVar10 + uVar14;
  uVar12 = uVar12 - uVar14;
  goto LAB_ram_02ddf0f8;
}
