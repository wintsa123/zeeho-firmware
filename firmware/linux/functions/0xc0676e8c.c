// 功能：处理 ICMP 重定向：检查并拉取完整 ICMP 头，取出报文中网关地址调用 icmp_socket_deliver 向上层分发，供协议错误处理更新路由。
// 名称：icmp_redirect
// 地址：0xc0676e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 icmp_redirect(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x54);
  if (uVar2 < 0x14) {
    _DAT_00000008 = _DAT_00000008 + 1;
    return 0;
  }
  if ((uVar2 - *(int *)(param_1 + 0x58) < 0x14) &&
     (iVar1 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar2), iVar1 == 0)) {
    return 0;
  }
  icmp_socket_deliver(param_1,*(undefined4 *)
                               (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 4));
  return 1;
}
