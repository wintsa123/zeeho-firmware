// 功能：将调用转交给 __filemap_fdatawrite_range，不传入参数。
// 名称：filemap_fdatawrite_range
// 地址：0xc0462e84
// 组件：Linux
// 反编译器：Ghidra 12.2

void filemap_fdatawrite_range(void)

{
  __filemap_fdatawrite_range();
  return;
}
