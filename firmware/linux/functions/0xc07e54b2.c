// 功能：设置交换预读簇大小：比较全局总内存页数阈值 0x1000，低于时把 page_cluster 设为 2，否则设为 3。
// 名称：swap_setup
// 地址：0xc07e54b2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swap_setup(void)

{
  if (DAT_c08008e4 < 0x1000) {
    _DAT_c0842398 = 2;
  }
  else {
    _DAT_c0842398 = 3;
  }
  return;
}
