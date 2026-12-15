// 功能：清除队列的标签启用标志，使队列退回无标签状态，具体标签表由后续释放流程处理。
// 名称：blk_queue_free_tags
// 地址：0xc051c734
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_free_tags(int param_1)

{
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xfffffffd;
  return;
}
