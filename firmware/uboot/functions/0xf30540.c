// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00f19ce4，使用字符串 "[WDT] ecos enable=%d, timeout=%d "，并访问全局量 DAT_00f73028，根据条件分支处理。
// 名称：FUN_00f30540
// 地址：0xf30540
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f30540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_00f97ac8 != 0) {
    param_1 = 0;
  }
  FUN_00f19ce4("[WDT] ecos enable=%d, timeout=%d\n",param_1,DAT_00f73028,&DAT_00f97ac8,param_4);
  if (param_1 == 0) {
    _DAT_9c003030 = 0xab01;
    return;
  }
  _DAT_9c003034 = DAT_00f73028 * 0x15f9;
  _DAT_9c003030 = 0xab01;
  _DAT_9c0000f4 = 0x40004;
  return;
}
