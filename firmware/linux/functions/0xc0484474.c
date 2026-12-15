// 功能：将调用转交给 __pgd_error。
// 名称：pud_clear_bad
// 地址：0xc0484474
// 组件：Linux
// 反编译器：Ghidra 12.2

void pud_clear_bad(undefined4 param_1)

{
  __pgd_error("mm/pgtable-generic.c",0x1b,param_1);
  return;
}
