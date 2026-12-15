// 功能：判断是否为 swiotlb_buffer。
// 名称：is_swiotlb_buffer
// 地址：0xc0543d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool is_swiotlb_buffer(uint param_1)

{
  if (param_1 < _DAT_c0848100) {
    return false;
  }
  return param_1 < _DAT_c08480ec;
}
