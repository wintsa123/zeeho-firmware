// 功能：SIT IPv6-in-IPv6 GRO接收：剥离外层后调用ipv6_gro_receive。
// 名称：sit_ip6ip6_gro_receive
// 地址：0xc06bf40c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sit_ip6ip6_gro_receive(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(byte *)(param_2 + 0x32) & 2) == 0) {
    *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 2;
    uVar1 = ipv6_gro_receive();
    return uVar1;
  }
  *(undefined2 *)(param_2 + 0x24) = 1;
  return 0;
}
