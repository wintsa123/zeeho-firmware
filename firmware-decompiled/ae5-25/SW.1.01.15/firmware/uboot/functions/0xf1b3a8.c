// 功能：功能未能确认。
// 名称：FUN_00f1b3a8
// 地址：0xf1b3a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f1b3a8(int param_1)

{
  int *piVar1;

  piVar1 = (int *)&UNK_00f5d268;
  while( true ) {
    if (*piVar1 < 0) {
      return "Unknown Architecture";
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  }
  return (char *)piVar1[2];
}
