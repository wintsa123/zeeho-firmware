// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "[WDT] set timeout=%d "，并访问全局量 DAT_00f73028，根据条件分支处理。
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
