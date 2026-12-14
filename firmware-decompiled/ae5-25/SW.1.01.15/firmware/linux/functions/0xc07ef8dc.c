// 功能：初始化 ARP 子系统：建立 ARP 邻居表、注册 ARP 数据包接收处理、邻居 sysctl、pernet 子系统及网络设备通知器。
// 名称：arp_init
// 地址：0xc07ef8dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_init(void)

{
  neigh_table_init(0,&DAT_c083054c);
  dev_add_pack(&DAT_c0802d9c);
  register_pernet_subsys(&DAT_c0830664);
  neigh_sysctl_register(0,&DAT_c0830578);
  register_netdevice_notifier(&DAT_c0830680);
  return;
}
