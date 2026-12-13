// 功能：功能未能确认；可见将 1 写入 _DAT_c0842488 的操作。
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
