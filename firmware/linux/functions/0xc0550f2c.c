// 功能：按选择字段查询 PLLH 子时钟频率表。
// 名称：sp_clk_lookup_pllh_subclk.part.0
// 地址：0xc0550f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_clk_lookup_pllh_subclk_part_0(int param_1)

{
  return *(undefined4 *)(&DAT_c06ec750 + (((_DAT_f0800268 << 0x1b) >> 0x1f) * -0xc + param_1) * 4);
}
