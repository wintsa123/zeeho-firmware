// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e6c0e8、FUN_ram_02d10ba6、FUN_ram_02d10b6c、FUN_ram_02e64384，操作全局量 LAB_ram_02e63e26、DAT_ram_02e74884，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e63b7e
// 地址：0x2e63b7e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e63b7e(int param_1,byte *param_2,int param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;
  undefined1 uStack_130;
  byte local_12f [255];

  FUN_ram_02e6339a(unaff_gp + -0x25830,param_4);
  if (param_4 == 0) goto LAB_ram_02e63e26;
  if ((param_4 == 1) && (*param_2 < 2)) {
    if (*param_2 == 0) {
      FUN_ram_02e6c0e8(param_3,&DAT_ram_02e74884);
    }
    else {
      param_4 = 0;
    }
    if (*param_2 == 1) {
      FUN_ram_02e6c0e8(param_3,&DAT_ram_02e74888);
      param_4 = 2;
    }
    goto LAB_ram_02e63e26;
  }
  iVar5 = unaff_gp + 0x210f0;
  if (*(int *)(iVar5 + param_1 * 0x34 + 0x20) == 0) {
    if (((param_4 < 3) || (param_2[param_4 - 2] != 0x3b)) || (param_2[param_4 - 1] != 0x31)) {
LAB_ram_02e63d04:
      if (param_5 == 2) {
LAB_ram_02e63dbe:
        FUN_ram_02d10ba6(param_3,param_2,param_4);
        goto LAB_ram_02e63e26;
      }
      if (param_5 == 3) goto LAB_ram_02e63dca;
      if (param_5 == 1) {
        uVar4 = param_4;
LAB_ram_02e63d1a:
        if ((int)(uVar4 << 1) < 0x100) goto LAB_ram_02e63d40;
        iVar5 = unaff_gp + -0x25790;
        uVar3 = 0x11d;
        goto LAB_ram_02e63db6;
      }
LAB_ram_02e63e18:
      iVar5 = unaff_gp + -0x25730;
      uVar3 = 0x158;
    }
    else {
      uVar4 = param_4 - 2 & 0xff;
      if (uVar4 != 1) {
        if (param_2[uVar4 - 1] == 0x2e) {
          param_4 = param_4 - 3 & 0xff;
        }
        else {
          param_4 = uVar4;
        }
        goto LAB_ram_02e63d04;
      }
      if (param_5 == 2) goto LAB_ram_02e63d86;
      param_4 = uVar4;
      if (param_5 == 3) goto LAB_ram_02e63dcc;
      if (param_5 != 1) goto LAB_ram_02e63e18;
LAB_ram_02e63d40:
      FUN_ram_02d10b6c(&uStack_130,0,0xff);
      iVar5 = 0;
      do {
        iVar2 = iVar5 * 2;
        pbVar1 = param_2 + iVar5;
        iVar5 = iVar5 + 1;
        local_12f[iVar2] = *pbVar1;
      } while (iVar5 < (int)uVar4);
      param_4 = FUN_ram_02e64384(&uStack_130,(uVar4 & 0x7fff) << 1,param_3);
      if (-1 < (int)param_4) goto LAB_ram_02e63e26;
      iVar5 = unaff_gp + -0x257bc;
      uVar3 = 300;
    }
  }
  else {
    uVar4 = param_4;
    if ((param_4 < 5) || (param_2[param_4 - 3] != 0x3b)) {
LAB_ram_02e63cca:
      if (param_5 == 2) {
LAB_ram_02e63d96:
        param_4 = FUN_ram_02e642ea(param_2,uVar4 & 0xffff,param_3,0xff);
        if (-1 < (int)param_4) goto LAB_ram_02e63e26;
        iVar5 = unaff_gp + -0x25760;
        uVar3 = 0x138;
        goto LAB_ram_02e63db6;
      }
      param_4 = uVar4;
      if (param_5 == 3) {
LAB_ram_02e63dca:
LAB_ram_02e63dcc:
        if (*(int *)(iVar5 + param_1 * 0x34 + 0x20) == 0) {
          for (iVar5 = 0; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
            *(byte *)(param_3 + iVar5 * 2) = param_2[iVar5];
            *(undefined1 *)(param_3 + iVar5 * 2 + 1) = 0;
          }
          param_4 = param_4 << 1;
        }
        else {
          for (iVar5 = 0; iVar5 < (int)param_4; iVar5 = iVar5 + 2) {
            *(byte *)(param_3 + iVar5) = param_2[iVar5 + 1];
            *(byte *)(param_3 + iVar5 + 1) = param_2[iVar5];
          }
        }
        goto LAB_ram_02e63e26;
      }
      if (param_5 != 1) goto LAB_ram_02e63e18;
    }
    else {
      if (param_2[param_4 - 1] == 0x31) {
        uVar4 = param_4 - 4 & 0xff;
        if ((2 < uVar4) && (param_2[uVar4 - 1] == 0x2e)) {
          uVar4 = param_4 - 6 & 0xff;
        }
        goto LAB_ram_02e63cca;
      }
      if ((param_2[param_4 - 2] == 1) && (param_2[param_4 - 1] == 0)) {
        uVar4 = param_4 - 4 & 0xff;
        FUN_ram_02e6339a(unaff_gp + -0x2581c);
        if ((2 < uVar4) && (param_2[uVar4 - 1] == 0x2e)) {
          uVar4 = param_4 - 6 & 0xff;
        }
      }
      else {
        FUN_ram_02e6339a(unaff_gp + -0x257f0);
      }
      if (param_5 == 2) {
LAB_ram_02e63d86:
        param_4 = uVar4;
        if (*(int *)(iVar5 + param_1 * 0x34 + 0x20) == 0) goto LAB_ram_02e63dbe;
        goto LAB_ram_02e63d96;
      }
      param_4 = uVar4;
      if (param_5 == 3) goto LAB_ram_02e63dcc;
      if (param_5 != 1) goto LAB_ram_02e63e18;
      if (*(int *)(iVar5 + param_1 * 0x34 + 0x20) == 0) goto LAB_ram_02e63d1a;
    }
    param_4 = FUN_ram_02e64384(param_2,uVar4 & 0xffff,param_3);
    if (-1 < (int)param_4) goto LAB_ram_02e63e26;
    iVar5 = unaff_gp + -0x257bc;
    uVar3 = 0x115;
  }
LAB_ram_02e63db6:
  FUN_ram_02e6869e(iVar5,unaff_gp + -0x25848,uVar3);
  param_4 = 0;
LAB_ram_02e63e26:
  *(undefined1 *)(param_3 + param_4) = 0;
  FUN_ram_02e6339a(unaff_gp + -0x25700,param_3,param_4);
  return param_4;
}
