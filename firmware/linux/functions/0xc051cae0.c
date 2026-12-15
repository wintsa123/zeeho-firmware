// 功能：使队列中所有活动标签请求失效：遍历活动标签链表，对每个请求清除标签并重新排队，随后恢复标签位图状态。
// 名称：blk_queue_invalidate_tags
// 地址：0xc051cae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_invalidate_tags(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)**(int **)(param_1 + 0x28c);
  piVar2 = *(int **)(param_1 + 0x28c);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x28c)) {
    blk_requeue_request(param_1);
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}
