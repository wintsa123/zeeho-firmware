// 功能：初始化 mmap_min_addr。
// 名称：init_mmap_min_addr
// 地址：0xc07e8ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_mmap_min_addr(void)

{
  _DAT_c0845ec0 = 0x1000;
  return 0;
}
