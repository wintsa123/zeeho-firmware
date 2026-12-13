// 功能：功能未能确认；可见将 1 写入 _DAT_c0847f90 的操作。
// 名称：force_gpt_fn
// 地址：0xc07e9704
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void force_gpt_fn(void)

{
  _DAT_c0847f90 = 1;
  return;
}
