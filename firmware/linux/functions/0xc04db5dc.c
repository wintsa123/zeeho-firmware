// 功能：将调用转交给 block_truncate_page。
// 名称：fat_block_truncate_page
// 地址：0xc04db5dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_block_truncate_page(int param_1)

{
  block_truncate_page(*(undefined4 *)(param_1 + 0x20));
  return;
}
