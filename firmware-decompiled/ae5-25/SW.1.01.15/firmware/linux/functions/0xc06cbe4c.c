// 功能：功能未能确认；可见对 memblock_virt_alloc_try_nid_nopanic 的调用。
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
