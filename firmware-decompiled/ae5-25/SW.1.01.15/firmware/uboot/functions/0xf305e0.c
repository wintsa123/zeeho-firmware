// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "[WDT] linux enable=%d, timeout=%d "，并访问全局量 DAT_00f73028，根据条件分支处理。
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
