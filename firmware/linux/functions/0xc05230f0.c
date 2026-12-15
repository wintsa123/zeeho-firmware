// 功能：将调用转交给 blk_mq_tag_sysfs_show。
// 名称：blk_mq_hw_sysfs_tags_show
// 地址：0xc05230f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_hw_sysfs_tags_show(int param_1)

{
  blk_mq_tag_sysfs_show(*(undefined4 *)(param_1 + 0x54));
  return;
}
