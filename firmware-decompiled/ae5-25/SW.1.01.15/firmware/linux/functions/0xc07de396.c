// 功能：功能未能确认；可见将 param_1 写入 _DAT_c0836008 的操作。
// 名称：rdinit_setup
// 地址：0xc07de396
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rdinit_setup(undefined4 param_1)

{
  int iVar1;

  iVar1 = 1;
  _DAT_c0836008 = param_1;
  do {
    (&DAT_c0803a90)[iVar1] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return 1;
}
