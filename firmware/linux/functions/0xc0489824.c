// 功能：由页取得对应 swap_info_struct：读取 page->private 的 swap entry，用 swp_type 索引全局 swap_info 数组并返回。
// 名称：page_swap_info
// 地址：0xc0489824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_swap_info(int param_1)

{
  return *(undefined4 *)(&DAT_c084318c + (*(uint *)(param_1 + 0x1c) >> 0x19) * 4);
}
