// 功能：功能未能确认；可见对 coproc_movefrom_Control 的调用。
// 名称：FUN_00f090e0
// 地址：0xf090e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f090e0(void)

{
  uint uVar1;

  uVar1 = coproc_movefrom_Control();
  return (uVar1 & 0x1fff) >> 0xc;
}
