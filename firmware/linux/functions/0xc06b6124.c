// 功能：收到ICMPv6包太大后重设TCP MSS：inet6_csk_update_pmtu取新路由dst，tcp_sync_mss更新MSS并按需tcp_simple_retransmit。
// 名称：tcp_v6_mtu_reduced.part.0
// 地址：0xc06b6124
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_mtu_reduced_part_0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = inet6_csk_update_pmtu(param_1,*(undefined4 *)(param_1 + 0x580));
  if ((iVar1 == 0) ||
     (uVar4 = *(uint *)(param_1 + 0x2c4), uVar2 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x14))(),
     uVar4 <= uVar2)) {
    return;
  }
  uVar3 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x14))(iVar1);
  tcp_sync_mss(param_1,uVar3);
  tcp_simple_retransmit(param_1);
  return;
}
