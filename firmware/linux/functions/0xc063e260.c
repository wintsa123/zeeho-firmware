// 功能：多队列 qdisc 选择发送队列：按 skb->queue_mapping（减 1）映射到设备对应 tx_queue；索引越界时返回首个 tx_queue，映射为 0 时也回退到首队列。
// 名称：mq_select_queue
// 地址：0xc063e260
// 组件：Linux
// 反编译器：Ghidra 12.2

int mq_select_queue(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = **(int **)(param_1 + 0x2c);
  uVar1 = *(ushort *)(param_2 + 0xc) - 1;
  if (*(uint *)(iVar3 + 0x22c) <= uVar1) {
    return *(int *)(iVar3 + 0x228);
  }
  iVar2 = uVar1 * 0x78 + *(int *)(iVar3 + 0x228);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar3 + 0x228);
  }
  return iVar2;
}
