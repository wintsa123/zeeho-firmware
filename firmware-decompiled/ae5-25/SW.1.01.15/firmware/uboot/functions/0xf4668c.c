// 功能：功能未能确认。
// 名称：FUN_00f4668c
// 地址：0xf4668c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00f4668c(void)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = _DAT_00f999e4;
  if ((int)_DAT_00f999e4 < 0) {
    uVar2 = -_DAT_00f999e4;
  }
  if (uVar2 < 0x29) {
    pcVar1 = (&PTR_s_No_error_00f5aa5c)[uVar2];
  }
  else {
    pcVar1 = "Unknown error";
  }
  return pcVar1;
}
