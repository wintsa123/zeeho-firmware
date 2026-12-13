// 功能：功能未能确认。
// 名称：FUN_00f16174
// 地址：0xf16174
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f16174(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 * 0x9c0 + 0xf83c00) == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x9c0 + 0xf83c00;
  }
  return iVar1;
}
