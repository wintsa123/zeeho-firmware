// 功能：返回页的 rmap 指针（anon_vma 或 address_space）。
// 名称：page_rmapping
// 地址：0xc04741ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint page_rmapping(int param_1)

{
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  return *(uint *)(param_1 + 4) & 0xfffffffc;
}
