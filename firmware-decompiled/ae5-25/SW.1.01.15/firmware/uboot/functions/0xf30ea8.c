// 功能：功能未能确认。
// 名称：FUN_00f30ea8
// 地址：0xf30ea8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f30ea8(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  piVar2 = &DAT_00f7303c + param_1 * 5;
  for (; param_1 <= param_2; param_1 = param_1 + 1) {
    iVar1 = iVar1 + *piVar2;
    piVar2 = piVar2 + 5;
  }
  return iVar1;
}
