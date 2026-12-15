// 功能：销毁流式 socket 时清理队列：清空接收队列、写队列、错误队列与 backlog，释放所有 skb 并回收 socket 内存，复位状态并唤醒等待者。
// 名称：sk_stream_kill_queues
// 地址：0xc0620f64
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_stream_kill_queues(int param_1)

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
  if (*(int *)(param_1 + 0xd4) != param_1 + 0xd4) {
    warn_slowpath_null("net/core/stream.c",200);
  }
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) || (*(int *)(param_1 + 0x98) < 0x1000)) {
    iVar3 = *(int *)(param_1 + 0xe4);
  }
  else {
    __sk_mem_reclaim(param_1);
    iVar3 = *(int *)(param_1 + 0xe4);
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x98);
  }
  else {
    warn_slowpath_null("net/core/stream.c",0xcd);
    iVar3 = *(int *)(param_1 + 0x98);
  }
  if (iVar3 == 0) {
    return;
  }
  warn_slowpath_null("net/core/stream.c",0xce);
  return;
}
