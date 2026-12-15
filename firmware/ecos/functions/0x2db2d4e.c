// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02db22da、FUN_ram_02d8152c，使用字符串 "[%s] Line:[%d] PE_IF_AVD_ERROR "，并访问全局量 LAB_ram_02db2ece，根据条件分支处理。
// 名称：FUN_ram_02db2d4e
// 地址：0x2db2d4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db2d4e(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db2476(piVar1,1);
  uVar4 = 0xfffffff9;
  if (iVar2 == 0) goto LAB_ram_02db2ece;
  iVar2 = FUN_ram_02db22da(piVar1,0x80);
  uVar4 = 0xfffffff8;
  if (iVar2 < 0) goto LAB_ram_02db2ece;
  piVar1[4] = 0;
  iVar2 = FUN_ram_02db2476(piVar1,2);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02db2476(piVar1,4);
    if (iVar2 != 0) {
      if ((*piVar1 == 1) || (*piVar1 == 8)) {
        if (piVar1[0x39] == 0) {
          iVar2 = FUN_ram_02d8152c(piVar1[0x11],piVar1[0x2b]);
          if (iVar2 < 0) {
            uVar4 = 0xaf5;
            goto LAB_ram_02db2dfc;
          }
        }
        else {
          iVar2 = FUN_ram_02d80282(piVar1[0x11],2,piVar1[0x2b]);
          if (iVar2 < 0) {
            uVar4 = 0xaeb;
LAB_ram_02db2dfc:
            FUN_ram_02e6869e("[%s] Line:[%d] PE_IF_AVD_ERROR\n","PE_Pause",uVar4);
            uVar4 = 0xfffffff7;
            goto LAB_ram_02db2ece;
          }
        }
      }
      else {
        iVar2 = FUN_ram_02d80282(piVar1[0x11],2,piVar1[0x2b]);
        if (iVar2 < 0) {
          uVar4 = 0xaff;
          goto LAB_ram_02db2dfc;
        }
      }
    }
  }
  else {
    iVar2 = FUN_ram_02d80282(piVar1[0x11],2,piVar1[0x2b]);
    if (iVar2 < 0) {
      uVar4 = 0xadc;
      goto LAB_ram_02db2dfc;
    }
  }
  piVar1[1] = 0x80;
  *(undefined1 *)(unaff_gp + -0xb5e) = 0x80;
  iVar2 = *piVar1;
  uVar4 = 0;
  piVar1[5] = 0;
  if (iVar2 == 4) {
    FUN_ram_02dc7a50(2);
    goto LAB_ram_02db2ece;
  }
  if ((iVar2 == 1) || (iVar2 == 8)) {
    iVar3 = piVar1[0x170];
    uVar4 = 0xfffffffb;
    if (iVar3 == 0) goto LAB_ram_02db2ece;
    if ((((iVar2 == 1) || (iVar2 == 8)) && (*(int *)(iVar3 + 100) != 0)) &&
       ((**(byte **)(iVar3 + 0x80) >> 2 & 1) != 0)) {
      if (*(int *)(iVar3 + 0x84) - 1U < 2) {
        FUN_ram_02dc9222(2);
      }
      iVar2 = *(int *)(piVar1[0x170] + 0x84);
      if (iVar2 != 0) {
        if (iVar2 != 3) {
          if (iVar2 == 4) goto LAB_ram_02db2ec8;
          if (iVar2 != 5) goto LAB_ram_02db2ecc;
        }
        FUN_ram_02dc9222(2);
      }
LAB_ram_02db2ec8:
      FUN_ram_02e1ca3c();
    }
  }
LAB_ram_02db2ecc:
  uVar4 = 0;
LAB_ram_02db2ece:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar4;
}
