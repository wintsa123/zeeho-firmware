// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coproc_movefrom_Control、FUN_00f05700、FUN_00f09098、FUN_00f059c8、coproc_moveto_Translation_table_base_0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f090ec
// 地址：0xf090ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f090ec(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int extraout_r2;
  int iVar2;
  undefined4 uVar3;
  uint extraout_r2_00;
  uint extraout_r2_01;
  int unaff_r9;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_2,param_1);
  uVar1 = coproc_movefrom_Control();
  if ((uVar1 & 1) == 0) {
    FUN_00f05700();
    iVar2 = 0;
    do {
      FUN_00f09098(iVar2,0x12);
      iVar2 = extraout_r2 + 1;
    } while (iVar2 != 0x1000);
    FUN_00f059c8(0);
    coproc_moveto_Translation_table_base_0(*(undefined4 *)(unaff_r9 + 0x98));
    coproc_moveto_Domain_Access_Control(0xffffffff);
    uVar4 = FUN_00f09094();
    uVar3 = coproc_movefrom_Control();
    uVar4 = FUN_00f09064((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
    coproc_moveto_Control(extraout_r2_00 | 1);
  }
  uVar3 = coproc_movefrom_Control();
  FUN_00f09064((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
  coproc_moveto_Control(extraout_r2_01 | 4);
  return;
}
