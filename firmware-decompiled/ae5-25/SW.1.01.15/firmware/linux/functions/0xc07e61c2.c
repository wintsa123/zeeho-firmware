// 功能：延迟释放 bootmem 区：把给定起始地址/长度交给 __free_pages_bootmem 逐页释放到伙伴系统，使启动期保留内存可供普通分配。
// 名称：free_bootmem_late
// 地址：0xc07e61c2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_bootmem_late(int param_1,int param_2)

{
  uint uVar1;

  for (uVar1 = param_1 + 0xfffU >> 0xc; uVar1 < (uint)(param_2 + param_1) >> 0xc; uVar1 = uVar1 + 1)
  {
    __free_pages_bootmem(_DAT_c08424f8 + uVar1 * 0x20,uVar1,0);
    DAT_c08008e4 = DAT_c08008e4 + 1;
  }
  return;
}
