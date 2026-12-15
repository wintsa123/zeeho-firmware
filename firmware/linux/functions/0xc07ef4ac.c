// 功能：初始化 TCP 延迟处理 tasklet，注册回调函数。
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
