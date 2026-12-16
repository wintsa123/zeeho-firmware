// 功能：为节点分配 mem_map 页框数组：若节点存在内存且尚未建立 mem_map，则按节点页框范围(对齐到1KB边界)计算所需 struct page 数量，用 memblock_virt_alloc_try_nid_nopanic 预留内存，把基址加上起始 pfn 对应的偏移写入全局 mem_map 指针(_DAT_c08424f8)，并在节点起始 pfn 非0时校正数组起点；用于建立线性映射的 struct page 表。
// 名称：alloc_node_mem_map.constprop.0
// 地址：0xc06cbe4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alloc_node_mem_map_constprop_0(void)

{
  int iVar1;
  uint uVar2;

  if (DAT_c08344a0 != 0) {
    uVar2 = DAT_c0834498 & 0x3ff;
    if (DAT_c0834494 == 0) {
      iVar1 = memblock_virt_alloc_try_nid_nopanic
                        (((DAT_c0834498 + DAT_c08344a0 + 0x3ff & 0xfffffc00) -
                         (DAT_c0834498 & 0xfffffc00)) * 0x20,0,0,0,DAT_c08344a4);
      DAT_c0834494 = iVar1 + uVar2 * 0x20;
    }
    _DAT_c08424f8 = DAT_c0834494;
    if (DAT_c0834498 != 0) {
      _DAT_c08424f8 = DAT_c0834494 + uVar2 * -0x20;
    }
  }
  return;
}
