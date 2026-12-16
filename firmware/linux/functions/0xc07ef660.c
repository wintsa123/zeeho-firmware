// 功能：初始化 TCP metrics 子系统：注册 pernet 子系统并注册 tcp_metrics generic netlink 族，失败时触发 panic。
// 名称：tcp_metrics_init
// 地址：0xc07ef660
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_metrics_init(void)

{
  int iVar1;

  iVar1 = register_pernet_subsys(&DAT_c07fc444);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    panic("Could not allocate the tcp_metrics hash table\n");
  }
  DAT_c0830228 = 2;
  DAT_c0830220 = &DAT_c06f99c4;
  DAT_c083023c = 0;
  DAT_c0830224 = 0;
  DAT_c083022c = 0;
  iVar1 = __genl_register_family();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    panic("Could not register tcp_metrics generic netlink\n");
  }
  return;
}
