// 功能：功能未能确认。
// 名称：FUN_00f1b390
// 地址：0xf1b390
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f1b390(int param_1)

{
  int *piVar1;

  piVar1 = &DAT_00f5d3d0;
  while( true ) {
    if (*piVar1 < 0) {
      return "Unknown OS";
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  }
  return (char *)piVar1[2];
}
