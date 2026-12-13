// 功能：功能未能确认；可见对 coproc_movefrom_Control、coproc_moveto_Control 的调用。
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
