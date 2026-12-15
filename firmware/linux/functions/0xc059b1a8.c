// 功能：将调用转交给 blk_mq_free_tag_set。
// 名称：scsi_mq_destroy_tags
// 地址：0xc059b1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_mq_destroy_tags(int param_1)

{
  blk_mq_free_tag_set(param_1 + 0x54);
  return;
}
