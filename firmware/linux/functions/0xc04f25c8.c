// 功能：删除 chunk 的封装：chunkId 大于 0 时调用 yaffs_chunk_del_part_0 执行释放。
// 名称：yaffs_chunk_del
// 地址：0xc04f25c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_chunk_del(undefined4 param_1,int param_2)

{
  if (param_2 < 1) {
    return;
  }
  yaffs_chunk_del_part_0();
  return;
}
