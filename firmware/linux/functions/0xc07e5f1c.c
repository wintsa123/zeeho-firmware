// 功能：清零内存映射相关的两个全局基础字段，完成 mmap 子系统的最小初始化并返回。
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
