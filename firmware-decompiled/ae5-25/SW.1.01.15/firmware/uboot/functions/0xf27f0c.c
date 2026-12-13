// 功能：功能未能确认。
// 名称：FUN_00f27f0c
// 地址：0xf27f0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f27f0c(int param_1,short *param_2)

{
  short sVar1;

  if ((param_1 == 3) || (DAT_00f72ded == '\0')) {
    sVar1 = *(short *)((int)&DAT_00f72de4 + (param_1 + 0x3c) * 2 + 2);
  }
  else {
    sVar1 = ((&DAT_00f72e52)[param_1] - DAT_00f72e5a) -
            *(short *)((int)&DAT_00f72de4 + (param_1 + 0x3c) * 2 + 2);
  }
  *param_2 = sVar1;
  return;
}
