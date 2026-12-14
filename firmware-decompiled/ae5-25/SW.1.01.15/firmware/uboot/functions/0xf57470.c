// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8、FUN_00f083a8、FUN_00f56ac8、FUN_00f56a1c、FUN_00f1a278，使用字符串 "himport_r: can\'t insert "%s=%s" into hash ta…"，并访问全局量 LAB_00f57624，根据条件分支处理。
// 名称：FUN_00f57470
// 地址：0xf57470
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00f57470(int *param_1,byte *param_2,uint param_3,uint param_4,uint param_5,int param_6,
            undefined4 param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar8;
  byte *pbVar7;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  int aiStack_58 [5];
  byte *local_44;
  byte *local_40;
  int *local_3c;
  int local_34;
  byte *local_30;
  byte *local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar12 = -(param_6 * 4 + 10U & 0xfffffff8);
  local_3c = (int *)((int)aiStack_58 + iVar12 + 0x10);
  if (param_1 == (int *)0x0) {
    _DAT_00f9d034 = 0x16;
    return 0;
  }
  local_44 = param_2;
  pbVar2 = (byte *)FUN_00f1a4a8(param_3);
  if (pbVar2 == (byte *)0x0) {
    _DAT_00f9d034 = 0xc;
    return 0;
  }
  FUN_00f083a8(pbVar2,local_44,param_3);
  if (param_6 != 0) {
    FUN_00f083a8(local_3c,param_7,param_6 * 4);
  }
  if (((param_5 & 1) == 0) && (*param_1 != 0)) {
    FUN_00f56ac8(param_1);
  }
  if (*param_1 == 0) {
    uVar5 = (param_3 >> 3) + 0x40;
    if (0x1ff < uVar5) {
      uVar5 = 0x200;
    }
    iVar3 = FUN_00f56a1c(uVar5,param_1);
    if (iVar3 == 0) {
      FUN_00f1a278(pbVar2);
      return 0;
    }
  }
  local_40 = pbVar2 + param_3;
  pbVar9 = pbVar2;
  do {
    for (; bVar1 = *pbVar9, bVar1 == 0x20 || bVar1 == 9; pbVar9 = pbVar9 + 1) {
    }
    pbVar13 = pbVar9;
    if (bVar1 == 0x23) {
      do {
        pbVar11 = pbVar9;
        if (*pbVar11 == 0) break;
        pbVar9 = pbVar11 + 1;
      } while (*pbVar11 != param_4);
      pbVar11 = pbVar11 + 1;
    }
    else {
      do {
        pbVar6 = pbVar13;
        uVar5 = (uint)*pbVar6;
        if (uVar5 == 0 || uVar5 == 0x3d) {
          if (uVar5 == 0) goto LAB_00f57624;
          break;
        }
        pbVar13 = pbVar6 + 1;
      } while (uVar5 != param_4);
      pbVar13 = pbVar6 + 1;
      if (((*pbVar13 == 0) || (uVar5 == param_4)) || (*pbVar13 == param_4)) {
        if (uVar5 == 0x3d) {
          *pbVar6 = 0;
          pbVar6 = pbVar13;
        }
LAB_00f57624:
        pbVar11 = pbVar6 + 1;
        *pbVar6 = 0;
        if ((param_6 == 0) || (iVar3 = FUN_00f5696c(pbVar9,param_6,local_3c), iVar3 != 0)) {
          FUN_00f57074(pbVar9,param_1,param_5);
        }
      }
      else {
        *pbVar6 = 0;
        pbVar6 = pbVar13;
        pbVar7 = pbVar13;
        while( true ) {
          pbVar11 = pbVar7 + 1;
          uVar5 = (uint)*pbVar7;
          if ((uVar5 == 0) || (uVar5 == param_4)) break;
          pbVar8 = pbVar7;
          if ((uVar5 == 0x5c) && (pbVar7[1] != 0)) {
            pbVar8 = pbVar11;
          }
          pbVar7 = pbVar8 + 1;
          *pbVar6 = *pbVar8;
          pbVar6 = pbVar6 + 1;
        }
        *pbVar6 = 0;
        if (*pbVar9 == 0) {
          _DAT_00f9d034 = 0x16;
          return 0;
        }
        local_44 = pbVar13;
        if (param_6 != 0) {
          iVar3 = FUN_00f5696c(pbVar9,param_6,local_3c);
          if (iVar3 == 0) goto LAB_00f57588;
        }
        local_2c = local_44;
        *(undefined4 *)((int)aiStack_58 + iVar12) = 1;
        *(int **)((int)aiStack_58 + iVar12 + 4) = &local_34;
        local_30 = pbVar9;
        *(int **)((int)aiStack_58 + iVar12 + 8) = param_1;
        *(uint *)((int)aiStack_58 + iVar12 + 0xc) = param_5;
        FUN_00f56bdc(local_30,local_2c,uStack_28,uStack_24);
        if (local_34 == 0) {
          FUN_00f19ce4("himport_r: can\'t insert \"%s=%s\" into hash table\n",pbVar9,local_44);
        }
      }
    }
LAB_00f57588:
    if ((local_40 <= pbVar11) || (pbVar9 = pbVar11, *pbVar11 == 0)) {
      FUN_00f1a278(pbVar2);
      piVar10 = local_3c;
      for (iVar12 = 0; iVar12 < param_6; iVar12 = iVar12 + 1) {
        if (*piVar10 != 0) {
          iVar3 = FUN_00f57074(*piVar10,param_1,param_5);
          if (iVar3 == 0) {
            pcVar4 = "WARNING: \'%s\' neither in running nor in imported env!\n";
          }
          else {
            pcVar4 = "WARNING: \'%s\' not in imported env, deleting it!\n";
          }
          FUN_00f19ce4(pcVar4,*piVar10);
        }
        piVar10 = piVar10 + 1;
      }
      return 1;
    }
  } while( true );
}
