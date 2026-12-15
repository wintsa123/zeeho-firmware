// 功能：按 order 对齐的首次适配算法：对起始位向上对齐到 order 边界，再用 bitmap_find_next_zero_area_off 查找空闲区，返回对齐后起位。
// 名称：gen_pool_first_fit_order_align
// 地址：0xc0540554
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_first_fit_order_align(void)

{
  int in_r3;
  int iStack00000000;
  undefined4 uStack00000004;

  uStack00000004 = 0;
  iStack00000000 = (1 << (0x20U - LZCOUNT(in_r3 + -1) & 0xff)) + -1;
  bitmap_find_next_zero_area_off();
  return;
}
