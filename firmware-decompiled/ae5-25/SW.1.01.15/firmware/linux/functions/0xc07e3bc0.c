// 功能：功能未能确认；可见对 register_syscore_ops 的调用。
// 名称：timekeeping_init_ops
// 地址：0xc07e3bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timekeeping_init_ops(void)

{
  register_syscore_ops(&DAT_c08166e8);
  return 0;
}
