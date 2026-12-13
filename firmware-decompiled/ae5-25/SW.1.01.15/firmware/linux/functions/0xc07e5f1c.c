// 功能：功能未能确认；可见将 0 写入 _DAT_c08423a8 的操作。
// 名称：mmap_init
// 地址：0xc07e5f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mmap_init(void)

{
  _DAT_c08423a8 = 0;
  _DAT_c08423ac = 0;
  return;
}
