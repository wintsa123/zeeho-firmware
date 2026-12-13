// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：oops_setup
// 地址：0xc07e2560
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 oops_setup(char *param_1)

{
  int iVar1;

  if (param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  iVar1 = strcmp(param_1,"panic");
  if (iVar1 == 0) {
    _DAT_c0837bac = 1;
  }
  return 0;
}
