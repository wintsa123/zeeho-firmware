// 功能：UDPv6 socket 绑定变化后重新计算端口地址哈希并调用 udp_lib_rehash 迁移到新哈希链。
// 名称：udp_v6_rehash
// 地址：0xc06acecc
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_v6_rehash(int param_1)

{
  undefined2 uVar1;

  uVar1 = udp6_portaddr_hash(&DAT_c082e2c8,param_1 + 0x34,*(undefined2 *)(param_1 + 0xe));
  udp_lib_rehash(param_1,uVar1);
  return;
}
