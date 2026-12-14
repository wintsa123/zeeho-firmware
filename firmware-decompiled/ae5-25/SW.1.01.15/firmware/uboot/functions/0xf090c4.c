// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f09064、coproc_movefrom_Control、coproc_moveto_Control。
// 名称：FUN_00f090c4
// 地址：0xf090c4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f090c4(void)

{
  undefined4 uVar1;
  uint extraout_r2;
  undefined8 uVar2;

  uVar2 = FUN_00f09064();
  uVar1 = coproc_movefrom_Control();
  FUN_00f09064((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),uVar1);
  coproc_moveto_Control(extraout_r2 & 0xffffefff);
  return;
}
