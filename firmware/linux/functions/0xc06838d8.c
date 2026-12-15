// 功能：读取并返回 param_1 偏移 0x4c0 处的字段。
// 名称：ip_tunnel_get_iflink
// 地址：0xc06838d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_tunnel_get_iflink(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c0);
}
