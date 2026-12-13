// 功能：功能未能确认；可见将 param_1 写入 DAT_00f73028 的操作。
// 名称：FUN_00f306b8
// 地址：0xf306b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f306b8(int param_1)

{
  if (param_1 < 1) {
    param_1 = 1;
  }
  else if (10 < param_1) {
    param_1 = 0xb;
  }
  FUN_00f19ce4("[WDT] set timeout=%d\n",param_1);
  DAT_00f73028 = param_1;
  return;
}
