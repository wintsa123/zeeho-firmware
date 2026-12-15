// 功能：IPv4 层初始化入口：依次调用 ip_rt_init 完成路由初始化、inet_initpeers 建立 peer 缓存。
// 名称：ip_init
// 地址：0xc07ef2c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_init(void)

{
  ip_rt_init();
  inet_initpeers();
  return;
}
