// 功能：由 PGD/PMD 项计算 fixmap 区 PTE 虚拟地址
// 名称：pte_offset_late_fixmap
// 地址：0xc04138e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int pte_offset_late_fixmap(uint *param_1,uint param_2)

{
  return (*param_1 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
}
