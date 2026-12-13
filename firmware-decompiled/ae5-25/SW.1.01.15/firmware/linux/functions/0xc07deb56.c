// 功能：功能未能确认；可见将 1 写入 _DAT_c0836024 的操作。
// 名称：rootwait_setup
// 地址：0xc07deb56
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rootwait_setup(char *param_1)

{
  if (*param_1 == '\0') {
    _DAT_c0836024 = 1;
    return 1;
  }
  return 0;
}
