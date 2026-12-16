// 功能：将 1 写入 DAT_c0800870。
// 名称：cpu_idle_poll_setup
// 地址：0xc07e333a
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_idle_poll_setup(void)

{
  DAT_c0800870 = 1;
  return;
}
