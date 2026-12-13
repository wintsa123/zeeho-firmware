// 功能：将调用转交给 vm_reserve_area_early。
// 名称：pmd_empty_section_gap
// 地址：0xc07e102e
// 组件：Linux
// 反编译器：Ghidra 12.2

void pmd_empty_section_gap(undefined4 param_1)

{
  vm_reserve_area_early(param_1,0x100000,0xc07e102f);
  return;
}
