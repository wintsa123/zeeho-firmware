// 功能：pfifo_fast 入队：若 qdisc 队列长度达到设备 tx_queue_len 则把 skb 挂入丢弃链表、递增丢弃计数并返回 NET_XMIT_DROP；否则按 skb->priority 低 4 位查 priomap 映射到 band，将 skb 追加到该 band 队列、更新活跃位图、qlen 与 backlog 统计，返回 0。
// 名称：pfifo_fast_enqueue
// 地址：0xc063d8bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfifo_fast_enqueue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (*(uint *)(**(int **)(param_2 + 0x2c) + 0x278) <= *(uint *)(param_2 + 0x54)) {
    *param_1 = *param_3;
    *param_3 = param_1;
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    return 1;
  }
  uVar4 = param_1[0x1c];
  *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) + 1;
  bVar1 = (&DAT_c06f8dc4)[uVar4 & 0xf];
  *(uint *)(param_2 + 0xc0) = *(uint *)(param_2 + 0xc0) | 1 << (uint)bVar1;
  iVar3 = (uint)bVar1 * 0xc;
  iVar5 = param_2 + 0xc4 + iVar3;
  puVar2 = *(undefined4 **)(iVar5 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar5 + 4) = param_1;
    *(undefined4 **)(param_2 + 0xc4 + iVar3) = param_1;
  }
  else {
    *param_1 = 0;
    *puVar2 = param_1;
    *(undefined4 **)(iVar5 + 4) = param_1;
  }
  *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
  *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + param_1[6];
  return 0;
}
