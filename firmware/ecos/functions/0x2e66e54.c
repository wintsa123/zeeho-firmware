// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e550、FUN_ram_02e68b8e、FUN_ram_02d10b50、FUN_ram_02e6e970，操作全局量 LAB_ram_02e66f08、DAT_ram_02e8de2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e66e54
// 地址：0x2e66e54
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66e54(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int unaff_gp;

  FUN_ram_02e6e550();
  iVar2 = unaff_gp + -0x1e530;
  for (iVar3 = iVar2; iVar3 != unaff_gp + -0x1e4b0; iVar3 = iVar3 + 0x40) {
    FUN_ram_02e68b8e(unaff_gp + 0x2e70 + (iVar3 - iVar2 >> 6) * 0x14);
  }
  for (piVar4 = (int *)(unaff_gp + -0x1e4b0); piVar4 != (int *)(unaff_gp + -0x1e390);
      piVar4 = piVar4 + 8) {
    iVar3 = piVar4[1];
    if (*piVar4 != 0) {
      iVar1 = (int)piVar4 - (unaff_gp + -0x1e4b0);
      if (0xff < iVar1) break;
      FUN_ram_02e68b8e(unaff_gp + 0x2dd0 + (iVar1 >> 5) * 0x14);
      puVar5 = (undefined4 *)(unaff_gp + -0x1e530);
      while( true ) {
        if ((puVar5 == (undefined4 *)(unaff_gp + -0x1e4b0)) || (0xff < (int)puVar5 - iVar2))
        goto LAB_ram_02e66f08;
        iVar1 = FUN_ram_02d10b50(iVar3,*puVar5);
        if (iVar1 == 0) break;
        puVar5 = puVar5 + 0x10;
      }
      iVar3 = (*(code *)puVar5[3])(puVar5,piVar4,0,(code *)puVar5[3]);
      if (iVar3 == 0) {
        piVar4[4] = 1;
        piVar4[5] = (int)puVar5;
      }
      else {
        piVar4[4] = 0;
      }
    }
LAB_ram_02e66f08:
  }
  FUN_ram_02e6e970(&DAT_ram_02e8de2c);
  return;
}
