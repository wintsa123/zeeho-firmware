// 功能：pfifo 尾丢弃入队：队列未满时把 skb 追加到链表尾部并更新 qlen 与 backlog 字节；队列已满时先从头部丢弃一个旧包（移出链表、放入 to_free 释放链、扣减 backlog 并计入 drops），再追加新包，最后调用 qdisc_tree_reduce_backlog 向上报告丢弃的字节数，返回 NET_XMIT_CN(2)。
// 名称：pfifo_tail_enqueue
// 地址：0xc0642248
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfifo_tail_enqueue(undefined4 *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar3 = *(uint *)(param_2 + 0x54);
  if (uVar3 < *(uint *)(param_2 + 0xc)) {
    puVar2 = *(undefined4 **)(param_2 + 0x50);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 **)(param_2 + 0x4c) = param_1;
      *(undefined4 **)(param_2 + 0x50) = param_1;
    }
    else {
      *param_1 = 0;
      *puVar2 = param_1;
      uVar3 = *(uint *)(param_2 + 0x54);
      *(undefined4 **)(param_2 + 0x50) = param_1;
    }
    *(uint *)(param_2 + 0x54) = uVar3 + 1;
    *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + param_1[6];
    return 0;
  }
  piVar1 = *(int **)(param_2 + 0x4c);
  iVar4 = *(int *)(param_2 + 0x6c);
  if (piVar1 != (int *)0x0) {
    iVar5 = *piVar1;
    *(uint *)(param_2 + 0x54) = uVar3 - 1;
    *(int *)(param_2 + 0x4c) = iVar5;
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x50) = 0;
    }
    *piVar1 = 0;
    *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) - piVar1[6];
    *piVar1 = *param_3;
    *param_3 = (int)piVar1;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x50);
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 **)(param_2 + 0x4c) = param_1;
    *(undefined4 **)(param_2 + 0x50) = param_1;
  }
  else {
    *param_1 = 0;
    *puVar2 = param_1;
    *(undefined4 **)(param_2 + 0x50) = param_1;
  }
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
  iVar5 = *(int *)(param_2 + 0x6c) + param_1[6];
  *(int *)(param_2 + 0x6c) = iVar5;
  qdisc_tree_reduce_backlog(param_2,0,iVar4 - iVar5);
  return 2;
}
