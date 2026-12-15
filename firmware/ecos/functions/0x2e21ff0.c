// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e21ca4、FUN_ram_02e21ef2、FUN_ram_02e21e84、FUN_ram_02e21cc4，操作全局量 LAB_ram_02e22014、DAT_ram_02ea5c14，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e21ff0
// 地址：0x2e21ff0
// 组件：eCos
// 反编译器：Ghidra 12.2

code * FUN_ram_02e21ff0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                       uint *param_6,uint *param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_3c;

  uVar12 = *param_6;
  uVar13 = param_7[1];
  param_3 = param_3 - *param_7;
  iVar8 = *param_5;
  uVar9 = 10;
  uVar10 = *param_7;
LAB_ram_02e22014:
  while( true ) {
    while( true ) {
      while( true ) {
        if (param_3 < (int)uVar9) {
          return (code *)0x0;
        }
        if ((int)uVar12 < (int)uVar9) {
          *param_7 = uVar10;
          param_7[1] = uVar13;
          *param_5 = iVar8;
          *param_6 = uVar9;
          return FUN_ram_02e21ff0;
        }
        uVar11 = (uint)*(byte *)(iVar8 + 4) << 8 | (uint)*(byte *)(iVar8 + 3) << 0x10 |
                 (uint)*(byte *)(iVar8 + 5);
        uVar9 = uVar11 + 6;
        iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c14,3);
        if (iVar3 == 0) goto code_r0x02e22064;
        iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c18,3);
        if (iVar3 != 0) break;
        if ((int)uVar9 <= (int)uVar12) {
          local_3c = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 6));
          iVar3 = param_1 + 0x611;
          goto LAB_ram_02e220a4;
        }
      }
      iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c1c,3);
      if (iVar3 != 0) break;
      if ((int)uVar9 <= (int)uVar12) {
        local_3c = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 6));
        iVar3 = param_1 + 0x711;
        goto LAB_ram_02e220a4;
      }
    }
    iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5bcc,4);
    if (iVar3 != 0) break;
    if ((int)uVar9 <= (int)uVar12) {
      local_3c = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 10));
      if ((*(char *)(iVar8 + 0xb) == '(') || (*(char *)(iVar8 + 0xd) == '(')) {
        FUN_ram_02e21ef2(param_1,iVar8,local_3c);
        goto LAB_ram_02e22226;
      }
      sVar7 = (short)uVar11 + -5;
      iVar3 = param_1 + 0x811;
      iVar5 = iVar8 + 0xb;
      goto LAB_ram_02e220a6;
    }
  }
  iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c20,3);
  if (iVar3 == 0) {
    iVar3 = FUN_ram_02e21e84(param_1,iVar8 + 6,uVar12 - 6,uVar11);
    if (iVar3 == -0x36) goto LAB_ram_02e22014;
    if (iVar3 != 0) {
      return (code *)0x0;
    }
  }
  else {
    iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c24,3);
    if (iVar3 == 0) {
      if ((int)uVar12 < (int)uVar9) goto LAB_ram_02e22014;
      *(undefined4 *)(param_1 + 0x911) = *(undefined4 *)(iVar8 + 7);
    }
    else {
      iVar3 = FUN_ram_02e6c11e(iVar8,&DAT_ram_02ea5c28,3);
      if (iVar3 == 0) {
        if ((0x1ff < (int)uVar12) || ((int)uVar9 <= (int)uVar12)) {
          cVar2 = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 6));
          cVar1 = *(char *)(iVar8 + 10);
          uVar4 = 0xb;
          uVar11 = uVar4;
          if ((byte)(cVar2 - 1U) < 2) {
            while ((uVar4 = uVar11 + 1, *(char *)(iVar8 + uVar11) != '\0' ||
                   (pcVar6 = (char *)(iVar8 + uVar4), uVar4 = uVar11 + 2, *pcVar6 != '\0'))) {
              uVar11 = uVar4;
              if (uVar12 <= uVar4) {
                return (code *)0x0;
              }
            }
          }
          else {
            pcVar6 = (char *)(iVar8 + 0xb);
            while( true ) {
              cVar2 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              uVar4 = uVar4 + 1;
              if (cVar2 == '\0') break;
              if (uVar12 <= uVar4) {
                return (code *)0x0;
              }
            }
          }
          if (uVar12 <= uVar4) {
            return (code *)0x0;
          }
          if ((cVar1 == '\x03') || ((*(uint *)(param_1 + 8) & 8) == 0)) {
            *(uint *)(param_1 + 0xa18) = uVar4 + uVar10;
            *(uint *)(param_1 + 0xa1c) = (uVar4 + uVar10 < uVar4) + uVar13;
            *(uint *)(param_1 + 0xa20) = uVar9 - uVar4;
            *(char *)(param_1 + 0xa24) = cVar1;
            *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
          }
          goto LAB_ram_02e22226;
        }
        goto LAB_ram_02e22014;
      }
      if (uVar9 == 6) {
        return (code *)0x0;
      }
      if (param_3 < (int)uVar9) {
        return (code *)0x0;
      }
    }
  }
  goto LAB_ram_02e22226;
code_r0x02e22064:
  if ((int)uVar12 < (int)uVar9) goto LAB_ram_02e22014;
  local_3c = FUN_ram_02e21ca4(*(undefined1 *)(iVar8 + 6));
  iVar3 = param_1 + 0x511;
LAB_ram_02e220a4:
  sVar7 = (short)uVar11 + -1;
  iVar5 = iVar8 + 7;
LAB_ram_02e220a6:
  FUN_ram_02e21cc4(iVar3,iVar5,sVar7,local_3c);
LAB_ram_02e22226:
  uVar11 = uVar10 + uVar9;
  param_3 = param_3 - uVar9;
  iVar8 = iVar8 + uVar9;
  uVar12 = uVar12 - uVar9;
  uVar13 = (uVar11 < uVar10) + uVar13;
  uVar9 = 6;
  uVar10 = uVar11;
  goto LAB_ram_02e22014;
}
