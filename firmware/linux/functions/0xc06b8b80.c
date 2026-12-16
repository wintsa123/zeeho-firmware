// 功能：锁定socket后调用__ip6_datagram_connect建立IPv6数据报连接的包装函数。
// 名称：ip6_datagram_connect
// 地址：0xc06b8b80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_datagram_connect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  lock_sock_nested(param_1,0);
  uVar1 = __ip6_datagram_connect(param_1,param_2,param_3);
  release_sock(param_1);
  return uVar1;
}
