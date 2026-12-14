// 功能：清除系统控制寄存器本地副本位(__clear_cr)：DAT_c0804fe4 &= ~param_1，供早期缓存策略切换时清除 CR 中的缓存/写缓冲使能位。
// 名称：__clear_cr
// 地址：0xc07e054a
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clear_cr(uint param_1)

{
  DAT_c0804fe4 = DAT_c0804fe4 & ~param_1;
  return;
}
