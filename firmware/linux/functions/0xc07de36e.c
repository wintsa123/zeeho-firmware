// 功能：初始化 setup。
// 名称：init_setup
// 地址：0xc07de36e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_setup(undefined4 param_1)

{
  int iVar1;

  iVar1 = 1;
  _DAT_c0836004 = param_1;
  do {
    (&DAT_c0803a90)[iVar1] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return 1;
}
