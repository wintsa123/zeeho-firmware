// 功能：释放给定虚拟地址和 order 的页：地址转 struct page 后走 free_pages 内部释放路径。
// 名称：free_pages
// 地址：0xc04669dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pages(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  free_pages_part_0();
  return;
}
