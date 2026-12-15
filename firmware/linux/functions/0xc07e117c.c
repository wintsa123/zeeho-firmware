// 功能：将调用转交给 memblock_reserve。
// 名称：arm_mm_memblock_reserve
// 地址：0xc07e117c
// 组件：Linux
// 反编译器：Ghidra 12.2

void arm_mm_memblock_reserve(void)

{
  memblock_reserve(0x41404000,0x4000);
  return;
}
