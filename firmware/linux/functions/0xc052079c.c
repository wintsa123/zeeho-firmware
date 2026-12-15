// 功能：将调用转交给 blk_mq_has_free_tags。
// 名称：blk_mq_can_queue
// 地址：0xc052079c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_can_queue(int param_1)

{
  blk_mq_has_free_tags(*(undefined4 *)(param_1 + 0x54));
  return;
}
