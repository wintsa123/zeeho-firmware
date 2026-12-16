// 功能：释放链式 scatterlist 表：根据 first_chunk 参数决定是否跳过内联首块，调用 __sg_free_table 释放其余动态分配的内存。
// 名称：sg_free_table_chained
// 地址：0xc0544b78
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_free_table_chained(int param_1,int param_2)

{
  if ((param_2 == 0) || (0x80 < *(uint *)(param_1 + 8))) {
    __sg_free_table(param_1,0x80,param_2,0xc0544b95);
    return;
  }
  return;
}
