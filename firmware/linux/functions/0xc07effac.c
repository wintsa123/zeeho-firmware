// 功能：初始化 IPv4 FIB 核心：创建 fib trie 缓存、注册 pernet 子系统、netdevice/inetaddr 通知器和 rtnetlink 路由消息处理器。
// 名称：ip_fib_init
// 地址：0xc07effac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_fib_init(void)

{
  fib_trie_init();
  register_pernet_subsys(&DAT_c0830d34);
  register_netdevice_notifier(&DAT_c0830d50);
  register_inetaddr_notifier(&DAT_c0830d5c);
  rtnl_register(2,0x18,0xc067cfb5,0,0);
  rtnl_register(2,0x19,0xc067cf55,0,0);
  rtnl_register(2,0x1a,0,0xc067cc91,0);
  return;
}
