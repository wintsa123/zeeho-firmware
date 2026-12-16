// 功能：IPv4 黑洞路由的 MTU 查询：取 dst 关联 metrics 结构中的 mtu 字段（+4），未设置时回退到输出设备 MTU（dev+0x150）。
// 名称：ipv4_blackhole_mtu
// 地址：0xc064fca0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_blackhole_mtu(int param_1)

{
  int iVar1;

  iVar1 = *(int *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x150);
  }
  return iVar1;
}
