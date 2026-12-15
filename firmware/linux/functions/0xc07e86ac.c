// 功能：初始化每个网络命名空间的 proc 入口：创建 /proc/self/net 符号链接并注册 pernet 子系统，使网络命名空间拥有独立 net 目录。
// 名称：proc_net_init
// 地址：0xc07e86ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_net_init(void)

{
  proc_symlink(&DAT_c075722c,0,"self/net");
  register_pernet_subsys(&DAT_c07fb67c);
  return;
}
