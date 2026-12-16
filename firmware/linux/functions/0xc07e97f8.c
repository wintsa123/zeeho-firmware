// 功能：将调用转交给 elv_register。
// 名称：noop_init
// 地址：0xc07e97f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void noop_init(void)

{
  elv_register(&DAT_c081cdd4);
  return;
}
