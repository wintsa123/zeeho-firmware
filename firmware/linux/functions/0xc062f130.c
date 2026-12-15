// 功能：清空 proxy neighbour 的设备队列：循环取出并释放所有 skb，递减队列长度并释放 skb 附带的设备引用。
// 名称：pneigh_queue_purge
// 地址：0xc062f130
// 组件：Linux
// 反编译器：Ghidra 12.2

void pneigh_queue_purge(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte in_Q;
  uint in_cpsr;
  uint uVar4;

  while( true ) {
    iVar2 = skb_dequeue(param_1);
    if (iVar2 == 0) break;
    bVar1 = (iVar2 < 0) << 4 | 4U | in_Q;
    disableIRQinterrupts();
    piVar3 = *(int **)(*(int *)(iVar2 + 0x14) + 0x29c);
    *piVar3 = *piVar3 + -1;
    uVar4 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    kfree_skb(iVar2,(uint)bVar1 << 0x1b);
    in_cpsr = uVar4;
  }
  return;
}
