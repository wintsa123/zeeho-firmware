// 功能：将调用转交给 __blk_queue_init_tags。
// 名称：blk_init_tags
// 地址：0xc051c818
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_init_tags(undefined4 param_1,undefined4 param_2)

{
  __blk_queue_init_tags(0,param_1,param_2);
  return;
}
