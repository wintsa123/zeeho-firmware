// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coproc_movefrom_Control、FUN_00f09064、coproc_moveto_Control。
// 名称：FUN_00f090ac
// 地址：0xf090ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f090ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint extraout_r2;

  uVar1 = coproc_movefrom_Control();
  FUN_00f09064(param_1,param_2,uVar1,param_4,param_4);
  coproc_moveto_Control(extraout_r2 | 0x1000);
  return;
}
