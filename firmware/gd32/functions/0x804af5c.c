// 功能：单条 Thumb B.W 尾跳至 0x804ae64，下方为反编译器展开的目标实现。
// 名称：FUN_0804af5c
// 地址：0x804af5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804af5c(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if ((param_4 == 1) || (0x24 < param_4)) {
    puVar1 = (undefined4 *)FUN_0804b034();
    *puVar1 = 0x16;
    return 0;
  }
  pbVar5 = param_2;
  do {
    pbVar4 = pbVar5;
    pbVar5 = pbVar4 + 1;
    uVar3 = (uint)*pbVar4;
    uVar6 = (byte)(&DAT_0805b7b4)[uVar3] & 8;
  } while (((&DAT_0805b7b4)[uVar3] & 8) != 0);
  if (uVar3 == 0x2d) {
    uVar3 = (uint)*pbVar5;
    uVar6 = 1;
    pbVar5 = pbVar4 + 2;
  }
  else if (uVar3 == 0x2b) {
    uVar3 = (uint)*pbVar5;
    pbVar5 = pbVar4 + 2;
  }
  if (param_4 == 0) {
    if (uVar3 != 0x30) {
      param_4 = 10;
      goto LAB_0804aeb8;
    }
  }
  else if ((param_4 != 0x10) || (uVar3 != 0x30)) goto LAB_0804aeb8;
  if ((*pbVar5 & 0xdf) == 0x58) {
    uVar3 = (uint)pbVar5[1];
    param_4 = 0x10;
    pbVar5 = pbVar5 + 2;
  }
  else {
    uVar3 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_0804aeb8:
  uVar10 = uVar6 + 0x7fffffff;
  iVar7 = 0;
  uVar8 = uVar10 / param_4;
  uVar2 = 0;
  do {
    uVar9 = uVar3 - 0x30;
    if (9 < uVar9) {
      if (uVar3 - 0x41 < 0x1a) {
        uVar9 = uVar3 - 0x37;
      }
      else {
        if (0x19 < uVar3 - 0x61) break;
        uVar9 = uVar3 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar9) break;
    if (((iVar7 < 0) || (uVar8 < uVar2)) ||
       ((uVar8 == uVar2 && ((int)(uVar10 - param_4 * uVar8) < (int)uVar9)))) {
      iVar7 = -1;
    }
    else {
      uVar2 = uVar2 * param_4 + uVar9;
      iVar7 = 1;
    }
    uVar3 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  } while( true );
  if (iVar7 < 0) {
    *param_1 = 0x22;
    uVar2 = uVar10;
    if (param_3 == (undefined4 *)0x0) {
      return uVar10;
    }
  }
  else {
    if (uVar6 != 0) {
      uVar2 = -uVar2;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar2;
    }
    if (iVar7 == 0) goto LAB_0804af42;
  }
  param_2 = pbVar5 + -1;
LAB_0804af42:
  *param_3 = param_2;
  return uVar2;
}
