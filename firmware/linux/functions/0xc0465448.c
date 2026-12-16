// 功能：调整 zone 的 managed 页计数：将 param_2 加到全局 totalram_pages 与对应 zone 的 managed_pages 字段。
// 名称：adjust_managed_page_count
// 地址：0xc0465448
// 组件：Linux
// 反编译器：Ghidra 12.2

void adjust_managed_page_count(int *param_1,int param_2)

{
  DAT_c08008e4 = DAT_c08008e4 + param_2;
  (&DAT_c0833ee0)[(*param_1 >> 0x1f) * -0xb8] =
       param_2 + (&DAT_c0833ee0)[(*param_1 >> 0x1f) * -0xb8];
  return;
}
