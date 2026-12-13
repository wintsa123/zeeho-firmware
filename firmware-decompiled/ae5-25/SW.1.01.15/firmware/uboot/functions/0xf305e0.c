// 功能：功能未能确认；可见将 0xab01 写入 _DAT_9c000630 的操作。
// 名称：FUN_00f305e0
// 地址：0xf305e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f305e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_00f97ac8 != 0) {
    param_1 = 0;
  }
  FUN_00f19ce4("[WDT] linux enable=%d, timeout=%d\n",param_1,DAT_00f73028,&DAT_00f97ac8,param_4);
  if (param_1 == 0) {
    _DAT_9c000630 = 0xab01;
    return;
  }
  _DAT_9c000634 = DAT_00f73028 * 0x15f9;
  _DAT_9c000630 = 0xab01;
  _DAT_9c0000f4 = 0x100010;
  return;
}
