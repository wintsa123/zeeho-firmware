// 功能：将调用转交给 remap_vmalloc_range_partial。
// 名称：remap_vmalloc_range
// 地址：0xc04838f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void remap_vmalloc_range(int *param_1,int param_2,int param_3)

{
  remap_vmalloc_range_partial(param_1,*param_1,param_2 + param_3 * 0x1000,param_1[1] - *param_1);
  return;
}
