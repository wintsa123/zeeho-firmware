// 功能：资源不足时清理连接：根据孤儿连接和 FIN_WAIT2 超时等状态调用 tcp_check_oom 判定，条件成立时发送 RST、tcp_done 并递增异常统计。
// 名称：tcp_out_of_resources
// 地址：0xc066a7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_out_of_resources(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (-*(int *)(param_1 + 0x3a4) - 30000U < 0x5dc1) {
    uVar2 = param_2 & 1;
  }
  else {
    uVar2 = 0;
  }
  uVar2 = uVar2 ^ 1;
  if (*(int *)(param_1 + 0x130) != 0) {
    uVar2 = uVar2 + 1;
  }
  iVar1 = tcp_check_oom(param_1,uVar2);
  if (iVar1 == 0) {
    return;
  }
  if ((-30000 - *(int *)(param_1 + 0x3a4) < 0x1771) ||
     (((*(int *)(param_1 + 0x3dc) == 0 && (*(int *)(param_1 + 0x438) == 0)) || (param_2 != 0)))) {
    tcp_send_active_reset(param_1,0x2080020);
  }
  tcp_done(param_1);
  iRam000000f4 = iRam000000f4 + 1;
  return;
}
