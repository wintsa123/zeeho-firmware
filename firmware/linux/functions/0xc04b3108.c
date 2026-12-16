// 功能：将调用转交给 block_write_full_page。
// 名称：blkdev_writepage
// 地址：0xc04b3108
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_writepage(undefined4 param_1,undefined4 param_2)

{
  block_write_full_page(param_1,0xc04b2add,param_2);
  return;
}
