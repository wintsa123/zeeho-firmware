// 功能：功能未能确认；可见对 memblock_reserve、arm_mm_memblock_reserve 的调用。
// 名称：arm_memblock_init
// 地址：0xc07e058c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arm_memblock_init(int param_1)

{
  memblock_reserve(0x41408200,0x4472ec);
  arm_mm_memblock_reserve();
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))();
  }
  dma_contiguous_reserve(0xffffffff);
  DAT_c08054b4 = 0;
  if (_DAT_c0842558 == 0) {
    return;
  }
  __memblock_dump_all();
  return;
}
