// 功能：从接收队列移除并销毁指定数据报：MSG_PEEK 标记时先把 skb 从队列摘链表并递减 qlen，然后 kfree_skb 并递减内存记账、唤醒等待者。
// 名称：skb_kill_datagram
// 地址：0xc0620474
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_kill_datagram(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_90 [128];

  uVar5 = 0;
  if ((param_3 & 2) != 0) {
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    uVar5 = 0xfffffffe;
    if (*param_2 != 0) {
      uVar5 = 0;
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
      iVar2 = *param_2;
      piVar3 = (int *)param_2[1];
      param_2[1] = 0;
      piVar4 = param_2 + 0x2c;
      *param_2 = 0;
      *(int **)(iVar2 + 4) = piVar3;
      HintPreloadData(piVar4);
      *piVar3 = iVar2;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + -1;
    }
    __local_bh_enable_ip(0xc06204cc,0x200);
  }
  kfree_skb(param_2);
  piVar3 = (int *)(param_1 + 0xa8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) || (*(int *)(param_1 + 0x98) < 0x1001)) {
    return uVar5;
  }
  __sk_mem_reclaim(param_1,*(int *)(param_1 + 0x98) + -1);
  return uVar5;
}
