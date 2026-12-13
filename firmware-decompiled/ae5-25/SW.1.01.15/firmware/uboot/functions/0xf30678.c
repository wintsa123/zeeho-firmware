// 功能：功能未能确认；可见将 param_1 写入 _DAT_00f97ac8 的操作。
// 名称：FUN_00f30678
// 地址：0xf30678
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f30678(int param_1)

{
  FUN_00f19ce4("[WDT] debug stop=%d\n",param_1);
  _DAT_00f97ac8 = param_1;
  if (param_1 == 0) {
    return;
  }
  FUN_00f30540(0);
  FUN_00f305e0(0);
  return;
}
