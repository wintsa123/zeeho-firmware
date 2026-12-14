// 功能：置位 slab_nomerge 全局标志，禁止 slab 缓存合并，便于调试时保持缓存独立。
// 名称：setup_slab_nomerge
// 地址：0xc07e5c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setup_slab_nomerge(void)

{
  _DAT_c0842488 = 1;
  return;
}
