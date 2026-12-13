// 功能：功能未能确认。
// 名称：__clear_cr
// 地址：0xc07e054a
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clear_cr(uint param_1)

{
  DAT_c0804fe4 = DAT_c0804fe4 & ~param_1;
  return;
}
