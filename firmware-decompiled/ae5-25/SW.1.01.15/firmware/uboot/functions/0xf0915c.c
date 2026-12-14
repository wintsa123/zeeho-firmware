// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f09064、coproc_movefrom_Control、FUN_00f056d4、coproc_moveto_Control，根据条件分支处理。
// 名称：FUN_00f0915c
// 地址：0xf0915c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0915c(void)

{
  uint uVar1;

  FUN_00f09064();
  uVar1 = coproc_movefrom_Control();
  if ((uVar1 & 4) == 0) {
    return;
  }
  FUN_00f09064();
  FUN_00f056d4();
  coproc_moveto_Control(uVar1 & 0xfffffffa);
  return;
}
