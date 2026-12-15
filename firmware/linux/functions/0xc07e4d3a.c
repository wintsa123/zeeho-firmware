// 功能：页分配器后期初始化：遍历在线内存节点的各 zone，对具备可用页的 zone 调用 set_zone_contiguous 绑定连续内存区信息。
// 名称：page_alloc_init_late
// 地址：0xc07e4d3a
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_alloc_init_late(void)

{
  int iVar1;

  for (iVar1 = first_online_pgdat(); iVar1 != 0; iVar1 = next_zone(iVar1)) {
    if (*(int *)(iVar1 + 0x30) != 0) {
      set_zone_contiguous(iVar1);
    }
  }
  return;
}
