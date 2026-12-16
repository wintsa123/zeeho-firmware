// 功能：清除输出 0x20 后检查伴我回家照明，调用 0x80441a4 登记断电事件。
// 名称：FUN_08045af8
// 地址：0x8045af8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08045af8(undefined4 param_1,undefined4 param_2)

{
  DAT_20000598 = 1;
  FUN_0801dfa0(0);
  FUN_0803bfb4(0x20,0);
  FUN_08045a70();
  FUN_080441a4(param_2);
  return;
}
