// 功能：校验并设置SIT隧道MTU：限制在最小与最大值区间内并写回dev的mtu字段。
// 名称：ipip6_tunnel_change_mtu
// 地址：0xc06bcccc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip6_tunnel_change_mtu(int param_1,int param_2)

{
  if ((param_2 < 0x500) || (0xfff8 - (*(int *)(param_1 + 0x4ec) + 0x14) < param_2)) {
    return 0xffffffea;
  }
  *(int *)(param_1 + 0x150) = param_2;
  return 0;
}
