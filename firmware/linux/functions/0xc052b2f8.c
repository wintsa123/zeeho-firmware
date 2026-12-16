// 功能：在队列的 request_list 链表中取下一个可用列表：跳过根 rl 的链表头节点与末尾 head，无更多时返回 NULL。
// 名称：__blk_queue_next_rl
// 地址：0xc052b2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __blk_queue_next_rl(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;

  if (param_1 == param_2 + 0x1c) {
    piVar1 = (int *)(param_2 + 0x2e8);
    if (piVar1 == *(int **)(param_2 + 0x2e8)) {
      return (undefined4 *)0x0;
    }
  }
  else {
    piVar1 = (int *)(param_1 + -0x1c);
  }
  puVar2 = (undefined4 *)*piVar1;
  if (puVar2 == (undefined4 *)(*(int *)(param_2 + 0x2e4) + 4)) {
    puVar2 = (undefined4 *)*puVar2;
  }
  if (puVar2 == (undefined4 *)(param_2 + 0x2e8)) {
    return (undefined4 *)0x0;
  }
  return puVar2 + 7;
}
