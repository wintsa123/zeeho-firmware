// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e71980、FUN_ram_02e6cea4、FUN_ram_02e71990、FUN_ram_02e71970，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6a352
// 地址：0x2e6a352
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6a352(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int unaff_gp;

  iVar1 = FUN_ram_02e71980();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    *puVar2 = 4;
  }
  else {
    pcVar3 = *(code **)(unaff_gp + 0x7104);
    if (pcVar3 == (code *)0x1) {
      FUN_ram_02e71990();
      FUN_ram_02e71970(6);
    }
    else if (pcVar3 == (code *)0x2) {
      FUN_ram_02e71990();
    }
    else {
      *(undefined4 *)(unaff_gp + 0x7104) = 1;
      FUN_ram_02e71990();
      (*pcVar3)(6);
    }
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
