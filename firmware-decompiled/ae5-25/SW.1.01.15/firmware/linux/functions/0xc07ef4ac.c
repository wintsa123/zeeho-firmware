// 功能：功能未能确认；可见对 tasklet_init 的调用。
// 名称：tcp_tasklet_init
// 地址：0xc07ef4ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_tasklet_init(void)

{
  DAT_c083005c = &DAT_c083005c;
  DAT_c0830060 = &DAT_c083005c;
  tasklet_init(&DAT_c0830048,0xc0669d8d);
  return;
}
