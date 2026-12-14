// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f56818、FUN_00f19ce4、FUN_00f1aa94、FUN_00f57fa0、FUN_00f569bc，使用字符串 "Env export buffer too small: %zu, but need %z…"，并访问全局量 LAB_00f56908，根据条件分支处理。
// 名称：FUN_00f57148
// 地址：0xf57148
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f57148(int *param_1,uint param_2,uint param_3,undefined4 *param_4,uint param_5,
                 int param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  bool bVar13;
  undefined1 auStack_40 [4];
  int local_3c;
  uint local_38;
  undefined4 *local_34;
  uint local_30;
  undefined1 *local_2c;
  int local_28;
  uint local_24;

  local_2c = auStack_40 + -(param_1[1] * 4 + 10U & 0xfffffff8);
  if (param_4 == (undefined4 *)0x0) {
    _DAT_00f9d034 = 0x16;
    return 0xffffffff;
  }
  uVar8 = 0;
  local_38 = param_3 & 0x10;
  local_28 = 0;
  uVar10 = 1;
  local_34 = param_4;
  local_24 = param_2;
  do {
    if ((uint)param_1[1] < uVar10) {
      FUN_00f56818(local_2c,uVar8,4,&LAB_00f56908);
      uVar10 = local_28 + 1;
      if ((param_5 != 0) && (bVar13 = param_5 < uVar10, uVar10 = param_5, bVar13)) {
        FUN_00f19ce4("Env export buffer too small: %zu, but need %zu\n",param_5);
        _DAT_00f9d034 = 0xc;
        return 0xffffffff;
      }
      pbVar9 = (byte *)*local_34;
      if (pbVar9 == (byte *)0x0) {
        pbVar9 = (byte *)FUN_00f1aa94(1,uVar10);
        *local_34 = pbVar9;
        if (pbVar9 == (byte *)0x0) {
          _DAT_00f9d034 = 0xc;
          return 0xffffffff;
        }
      }
      else {
        FUN_00f57fa0(pbVar9,0,uVar10);
      }
      piVar4 = (int *)(local_2c + -4);
      for (iVar5 = 0; iVar5 < (int)uVar8; iVar5 = iVar5 + 1) {
        pbVar12 = (byte *)(*(int *)piVar4[1] + -1);
        while( true ) {
          pbVar12 = pbVar12 + 1;
          pbVar6 = pbVar9 + 1;
          if (*pbVar12 == 0) break;
          *pbVar9 = *pbVar12;
          pbVar9 = pbVar6;
        }
        *pbVar9 = 0x3d;
        piVar4 = piVar4 + 1;
        pbVar12 = *(byte **)(*piVar4 + 4);
        while( true ) {
          uVar3 = (uint)*pbVar12;
          pbVar9 = pbVar6 + 1;
          if (uVar3 == 0) break;
          if ((uVar3 == local_24) || (pbVar7 = pbVar6, uVar3 == 0x5c)) {
            *pbVar6 = 0x5c;
            pbVar7 = pbVar9;
          }
          pbVar6 = pbVar7 + 1;
          *pbVar7 = *pbVar12;
          pbVar12 = pbVar12 + 1;
        }
        *pbVar6 = (byte)local_24;
      }
      *pbVar9 = 0;
      return uVar10;
    }
    iVar5 = *param_1 + uVar10 * 0x14;
    if (0 < *(int *)(*param_1 + uVar10 * 0x14)) {
      local_30 = param_3 & 0x20;
      for (iVar11 = 0; iVar11 < param_6; iVar11 = iVar11 + 1) {
        if (local_38 != 0) {
          local_3c = iVar11;
          iVar2 = FUN_00f569bc(param_3,*(undefined4 *)(iVar5 + 4),
                               *(undefined4 *)(param_7 + iVar11 * 4));
          iVar11 = local_3c;
          if (iVar2 == 0) goto LAB_00f57240;
LAB_00f5720c:
          bVar1 = 1;
          goto LAB_00f57210;
        }
LAB_00f57240:
        if (local_30 != 0) {
          local_3c = iVar11;
          iVar2 = FUN_00f569bc(param_3,*(undefined4 *)(iVar5 + 8),
                               *(undefined4 *)(param_7 + iVar11 * 4));
          iVar11 = local_3c;
          if (iVar2 != 0) goto LAB_00f5720c;
        }
      }
      bVar1 = 0;
LAB_00f57210:
      bVar13 = (bool)(bVar1 ^ 1);
      if (param_6 < 1) {
        bVar13 = false;
      }
      if ((!bVar13) && (((param_3 & 8) == 0 || (**(char **)(iVar5 + 4) != '.')))) {
        *(int *)(local_2c + uVar8 * 4) = iVar5 + 4;
        local_30 = uVar8 + 1;
        iVar2 = FUN_00f57ed8(*(undefined4 *)(iVar5 + 4));
        iVar11 = 0;
        if (local_24 != 0) {
          iVar11 = *(int *)(iVar5 + 8);
        }
        iVar2 = local_28 + 2 + iVar2;
        if (local_24 != 0) {
          pbVar9 = (byte *)(iVar11 + -1);
          while( true ) {
            pbVar9 = pbVar9 + 1;
            uVar8 = (uint)*pbVar9;
            if (uVar8 == 0) break;
            if ((uVar8 == local_24) || (uVar8 == 0x5c)) {
              iVar2 = iVar2 + 2;
            }
            else {
              iVar2 = iVar2 + 1;
            }
          }
        }
        else {
          iVar5 = FUN_00f57ed8(*(undefined4 *)(iVar5 + 8));
          iVar2 = iVar2 + iVar5;
        }
        local_28 = iVar2 + 2;
        uVar8 = local_30;
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}
