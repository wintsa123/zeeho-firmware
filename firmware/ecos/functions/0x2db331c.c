// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02db2476、FUN_ram_02e6869e、FUN_ram_02d1aff2，使用字符串 "Warning: [PE] Wait Over [%d]ms, Plz Check log…"，并访问全局量 LAB_ram_02db33be，根据条件分支处理。
// 名称：FUN_ram_02db331c
// 地址：0x2db331c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db331c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0xb48) == 0) {
    return 0xfffffff5;
  }
  if ((2 < param_1) || (param_2 < -1)) {
    return 0xffffffe8;
  }
  if (param_2 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_2 / 10;
  }
  iVar5 = 1;
  do {
    iVar6 = 0;
    while( true ) {
      FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0xb48),0xffffffff);
      iVar2 = *(int *)(unaff_gp + -0xb14 + iVar6 * 4);
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
      if (iVar2 != 0) {
        FUN_ram_02d1adfc(*(undefined4 *)(iVar2 + 0x88),0xffffffff);
        if ((*(int *)(iVar2 + 4) != 1) || (iVar1 = FUN_ram_02db2476(iVar2,4), iVar1 != 0)) {
          FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x88));
          uVar3 = 0xfffffff8;
          goto LAB_ram_02db33be;
        }
        FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x88));
      }
      if (iVar6 == 1) break;
      iVar6 = 1;
    }
    if (param_1 <= 2 - *(int *)(unaff_gp + -0xb18)) {
      return 0;
    }
    uVar3 = 0xfffffffd;
LAB_ram_02db33be:
    if (param_2 == -1) {
      if (iVar5 != 0) {
        if (0x5a < iVar5) {
          FUN_ram_02e6869e("Warning: [PE] Wait Over [%d]ms, Plz Check logical Err\n",iVar5 * 10);
        }
        goto LAB_ram_02db33f6;
      }
    }
    else {
      if (iVar4 == 0) {
        FUN_ram_02e6869e("PE_PreparePEOpenReady: TimeOut [%d]ms\n",param_2);
        return uVar3;
      }
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        return uVar3;
      }
      if (iVar5 != 0) {
LAB_ram_02db33f6:
        FUN_ram_02d1aff2(10);
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
