// 功能：销毁 inet 套接字：清空 sk_receive_queue 与 sk_error_queue 中的 skb 并调整计数，回收套接字内存统计，检查端口/状态/队列异常并告警，释放 IP 选项和路由 dst 引用。
// 名称：inet_sock_destruct
// 地址：0xc0679e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_sock_destruct(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0x7c);
  while (((int *)(param_1 + 0x7c) != piVar2 && (piVar2 != (int *)0x0))) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    iVar3 = *piVar2;
    piVar1 = (int *)piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    kfree_skb(piVar2);
    piVar2 = *(int **)(param_1 + 0x7c);
  }
  piVar2 = *(int **)(param_1 + 0x11c);
  while (((int *)(param_1 + 0x11c) != piVar2 && (piVar2 != (int *)0x0))) {
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + -1;
    iVar3 = *piVar2;
    piVar1 = (int *)piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    kfree_skb(piVar2);
    piVar2 = *(int **)(param_1 + 0x11c);
  }
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0xfff < *(int *)(param_1 + 0x98))) {
    __sk_mem_reclaim(param_1);
  }
  if ((*(short *)(param_1 + 0xe2) == 1) && (*(char *)(param_1 + 0x12) != '\a')) {
    printk(&DAT_c0787748,*(undefined1 *)(param_1 + 0x12),param_1);
    return;
  }
  if (-1 < *(int *)(param_1 + 0x50) << 0x1f) {
    printk(&DAT_c0787780,param_1);
    return;
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar3 = *(int *)(param_1 + 200);
  }
  else {
    warn_slowpath_null("net/ipv4/af_inet.c",0x98);
    iVar3 = *(int *)(param_1 + 200);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xe4);
  }
  else {
    warn_slowpath_null("net/ipv4/af_inet.c",0x99);
    iVar3 = *(int *)(param_1 + 0xe4);
  }
  if (iVar3 != 0) {
    warn_slowpath_null("net/ipv4/af_inet.c",0x9a);
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    warn_slowpath_null("net/ipv4/af_inet.c",0x9b);
  }
  kfree(*(undefined4 *)(param_1 + 0x1d8));
  dst_release(*(undefined4 *)(param_1 + 0xc4));
  dst_release(*(undefined4 *)(param_1 + 0xc0));
  return;
}
