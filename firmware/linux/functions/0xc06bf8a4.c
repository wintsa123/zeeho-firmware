// 功能：IPv6 TCP连接绑定端口哈希：secure_ipv6_port_ephemeral生成临时端口后调用__inet_hash_connect。
// 名称：inet6_hash_connect
// 地址：0xc06bf8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_hash_connect(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(short *)(param_2 + 0xe) == 0) {
    uVar1 = secure_ipv6_port_ephemeral(param_2 + 0x34,param_2 + 0x24,*(undefined2 *)(param_2 + 0xc))
    ;
  }
  __inet_hash_connect(param_1,param_2,uVar1,0xc06bfe79);
  return;
}
