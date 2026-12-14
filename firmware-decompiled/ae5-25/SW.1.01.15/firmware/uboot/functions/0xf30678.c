// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f30540、FUN_00f305e0，使用字符串 "[WDT] debug stop=%d "，根据条件分支处理。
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
