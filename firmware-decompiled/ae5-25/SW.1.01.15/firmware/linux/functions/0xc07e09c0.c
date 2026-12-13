// 功能：返回表达式 &UNK_c07fa000 + ((param_2 & 0x1fffff) >> 0xc) * 4 的值。
// 名称：pte_offset_early_fixmap
// 地址：0xc07e09c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * pte_offset_early_fixmap(undefined4 param_1,uint param_2)

{
  return &UNK_c07fa000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
}
