// 功能：将调用转交给 __filemap_fdatawrite_range。
// 名称：filemap_fdatawrite
// 地址：0xc0462e00
// 组件：Linux
// 反编译器：Ghidra 12.2

void filemap_fdatawrite(undefined4 param_1,undefined4 param_2)

{
  __filemap_fdatawrite_range(param_1,param_2,0,0,0xffffffff,0x7fffffff,1);
  return;
}
