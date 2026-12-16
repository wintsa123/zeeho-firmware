// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02de4eb0、FUN_ram_02de5318、FUN_ram_02de523a、FUN_ram_02de5064，操作全局量 LAB_ram_02de544e、DAT_ram_02ea5c14，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de5428
// 地址：0x2de5428
// 组件：eCos
// 反编译器：Ghidra 12.2

code * FUN_ram_02de5428(int param_1,int *param_2,uint *param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_3c;

  uVar11 = *param_3;
  uVar13 = param_4[1];
  iVar9 = *(int *)(param_1 + 0x198) - *param_4;
  iVar7 = *param_2;
  uVar8 = 10;
  uVar12 = *param_4;
LAB_ram_02de544e:
  while( true ) {
    while( true ) {
      while( true ) {
        if (iVar9 < (int)uVar8) {
          return (code *)0x0;
        }
        if ((int)uVar11 < (int)uVar8) {
          *param_4 = uVar12;
          param_4[1] = uVar13;
          *param_2 = iVar7;
          *param_3 = uVar8;
          return FUN_ram_02de5428;
        }
        uVar10 = (uint)*(byte *)(iVar7 + 4) << 8 | (uint)*(byte *)(iVar7 + 3) << 0x10 |
                 (uint)*(byte *)(iVar7 + 5);
        uVar8 = uVar10 + 6;
        iVar2 = FUN_ram_02e6c11e(iVar7,&DAT_ram_02ea5c14,3);
        if (iVar2 == 0) goto code_r0x02de549e;
        iVar2 = FUN_ram_02e6c11e(iVar7,&DAT_ram_02ea5c18,3);
        if (iVar2 != 0) break;
        if ((int)uVar8 <= (int)uVar11) {
          local_3c = FUN_ram_02de4eb0(*(undefined1 *)(iVar7 + 6));
          iVar2 = *(int *)(param_1 + 0x188) + 0x611;
          goto LAB_ram_02de54e6;
        }
      }
      iVar2 = FUN_ram_02e6c11e(iVar7,&DAT_ram_02ea5c1c,3);
      if (iVar2 != 0) break;
      if ((int)uVar8 <= (int)uVar11) {
        local_3c = FUN_ram_02de4eb0(*(undefined1 *)(iVar7 + 6));
        iVar2 = *(int *)(param_1 + 0x188) + 0x711;
        goto LAB_ram_02de54e6;
      }
    }
    iVar2 = FUN_ram_02e6c11e(iVar7,&DAT_ram_02ea5bcc,4);
    if (iVar2 != 0) break;
    if ((int)uVar8 <= (int)uVar11) {
      local_3c = FUN_ram_02de4eb0(*(undefined1 *)(iVar7 + 10));
      if ((*(char *)(iVar7 + 0xb) == '(') || (*(char *)(iVar7 + 0xd) == '(')) {
        FUN_ram_02de5318(param_1,iVar7,local_3c);
        goto LAB_ram_02de5678;
      }
      sVar6 = (short)uVar10 + -5;
      iVar2 = *(int *)(param_1 + 0x188) + 0x811;
      iVar4 = iVar7 + 0xb;
      goto LAB_ram_02de54e8;
    }
  }
  iVar2 = FUN_ram_02e6c11e(iVar7,&DAT_ram_02ea5c20,3);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02de523a(*(undefined4 *)(param_1 + 0x188),iVar7 + 6,uVar11 - 6,uVar10);
    if (iVar2 == -0x36) goto LAB_ram_02de544e;
    if (iVar2 != 0) {
      return (code *)0x0;
    }
  }
  else {
    iVar2 = FUN_ram_02e6c11e(iVar7,&DAT_ram_02ea5c24,3);
    if (iVar2 == 0) {
      if ((int)uVar11 < (int)uVar8) goto LAB_ram_02de544e;
      *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x911) = *(undefined4 *)(iVar7 + 7);
    }
    else {
      iVar2 = FUN_ram_02e6c11e(iVar7,&DAT_ram_02ea5c28,3);
      if (iVar2 == 0) {
        if ((0x1ff < (int)uVar11) || ((int)uVar8 <= (int)uVar11)) {
          cVar1 = FUN_ram_02de4eb0(*(undefined1 *)(iVar7 + 6));
          uVar3 = 0xb;
          uVar10 = uVar3;
          if ((byte)(cVar1 - 1U) < 2) {
            while ((uVar3 = uVar10 + 1, *(char *)(iVar7 + uVar10) != '\0' ||
                   (pcVar5 = (char *)(iVar7 + uVar3), uVar3 = uVar10 + 2, *pcVar5 != '\0'))) {
              uVar10 = uVar3;
              if (uVar11 <= uVar3) {
                return (code *)0x0;
              }
            }
          }
          else {
            pcVar5 = (char *)(iVar7 + 0xb);
            while( true ) {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
              uVar3 = uVar3 + 1;
              if (cVar1 == '\0') break;
              if (uVar11 <= uVar3) {
                return (code *)0x0;
              }
            }
          }
          if (uVar11 <= uVar3) {
            return (code *)0x0;
          }
          iVar2 = *(int *)(param_1 + 0x188);
          if ((*(char *)(iVar7 + 10) == '\x03') || ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0)) {
            *(char *)(iVar2 + 0xa24) = *(char *)(iVar7 + 10);
            *(uint *)(iVar2 + 0xa20) = uVar8 - uVar3;
            *(uint *)(iVar2 + 0xa18) = uVar3 + uVar12;
            *(uint *)(iVar2 + 0xa1c) = (uVar3 + uVar12 < uVar3) + uVar13;
            *(uint *)(*(int *)(param_1 + 0x188) + 8) = *(uint *)(*(int *)(param_1 + 0x188) + 8) | 8;
          }
          goto LAB_ram_02de5678;
        }
        goto LAB_ram_02de544e;
      }
      if (uVar8 == 6) {
        return (code *)0x0;
      }
      if (iVar9 < (int)uVar8) {
        return (code *)0x0;
      }
    }
  }
  goto LAB_ram_02de5678;
code_r0x02de549e:
  if ((int)uVar11 < (int)uVar8) goto LAB_ram_02de544e;
  local_3c = FUN_ram_02de4eb0(*(undefined1 *)(iVar7 + 6));
  iVar2 = *(int *)(param_1 + 0x188) + 0x511;
LAB_ram_02de54e6:
  sVar6 = (short)uVar10 + -1;
  iVar4 = iVar7 + 7;
LAB_ram_02de54e8:
  FUN_ram_02de5064(iVar2,iVar4,sVar6,local_3c);
LAB_ram_02de5678:
  uVar10 = uVar12 + uVar8;
  iVar9 = iVar9 - uVar8;
  iVar7 = iVar7 + uVar8;
  uVar11 = uVar11 - uVar8;
  uVar13 = (uVar10 < uVar12) + uVar13;
  uVar8 = 6;
  uVar12 = uVar10;
  goto LAB_ram_02de544e;
}
