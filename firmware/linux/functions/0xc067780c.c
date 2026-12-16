// 功能：处理 ICMP 差错：若带原始 IP 头则调用 ping_err 通知关联套接字，遇需分片码调用 ipv4_update_pmtu 更新 PMTU，遇重定向码调用 ipv4_redirect 更新路由。
// 名称：icmp_err
// 地址：0xc067780c
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmp_err(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;

  uVar2 = **(byte **)(param_1 + 0xa8) & 0xf;
  cVar1 = *(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
  if ((*(byte **)(param_1 + 0xa8))[uVar2 * 4] != 0) {
    ping_err(param_1,uVar2 << 2,param_2);
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1) == '\x04' &&
      cVar1 == '\x03') {
    ipv4_update_pmtu(param_1,&DAT_c082e2c8,param_2,0,0,1,0);
    return;
  }
  if (cVar1 == '\x05') {
    ipv4_redirect(param_1,&DAT_c082e2c8,0,0,1,0);
    return;
  }
  return;
}
