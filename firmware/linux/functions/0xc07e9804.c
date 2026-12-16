// 功能：将调用转交给 elv_register。
// 名称：deadline_init
// 地址：0xc07e9804
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_init(void)

{
  elv_register(&DAT_c081ce6c);
  return;
}
