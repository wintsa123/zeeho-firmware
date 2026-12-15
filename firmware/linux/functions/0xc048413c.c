// 功能：分配物理地址位于低 32 位可访问的 vmalloc 内存：调用 __vmalloc_node_range 时限制物理地址范围（GFP_DMA32 或 32 位 mask），返回虚拟地址。
// 名称：vmalloc_32
// 地址：0xc048413c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vmalloc_32(undefined4 param_1)

{
  __vmalloc_node_range
            (param_1,1,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,0x24000c0,
             _DAT_c0836218 | 0x200,0,0xffffffff);
  return;
}
