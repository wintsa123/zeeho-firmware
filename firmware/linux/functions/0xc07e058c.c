// 功能：初始化 ARM 的 memblock 保留区(arm_memblock_init)：memblock_reserve 保留内核镜像区域(0x41408200 起 0x4472ec)，arm_mm_memblock_reserve 保留页表/内存映射所用内存，若 machine_desc(+0x44)有 reserve 回调则调用保留板级内存，dma_contiguous_reserve(0xffffffff) 预留连续 DMA/CMA 区域；若 CONFIG 调试标志 _DAT_c0842558 非0则 __memblock_dump_all 打印全部保留区。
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
