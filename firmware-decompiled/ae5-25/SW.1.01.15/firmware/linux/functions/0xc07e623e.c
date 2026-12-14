// 功能：把所有 bootmem 空闲内存交还伙伴系统：分段保留保留区、释放空闲页，清除 hotplug 标记并重置各 zone 的 managed_pages 计数。
// 名称：free_all_bootmem
// 地址：0xc07e623e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int free_all_bootmem(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;

  reset_all_zones_managed_pages();
  memblock_clear_hotplug(0,0xffffffff);
  iStack_30 = 0;
  iStack_2c = 0;
  __next_reserved_mem_region(&iStack_30,&iStack_38,&uStack_34);
  while (iStack_2c != -1 || iStack_30 != -1) {
    reserve_bootmem_region(iStack_38,uStack_34);
    __next_reserved_mem_region(&iStack_30,&iStack_38,&uStack_34);
  }
  iVar5 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  __next_mem_range(&iStack_30,0xffffffff,0,&DAT_c0818e58,&DAT_c0818e68,&iStack_38,&uStack_34,0);
  while (iStack_2c != -1 || iStack_30 != -1) {
    uVar7 = iStack_38 + 0xfffU >> 0xc;
    uVar3 = uStack_34 >> 0xc;
    if (_DAT_c0842540 <= uStack_34 >> 0xc) {
      uVar3 = _DAT_c0842540;
    }
    if (uVar3 < iStack_38 + 0xfffU >> 0xc) {
      iVar4 = 0;
    }
    else {
      uVar1 = uVar7;
      while (uVar1 < uVar3) {
        uVar2 = 0x1f - LZCOUNT(-uVar1 & uVar1);
        if (9 < uVar2) {
          uVar2 = 10;
        }
        for (; uVar6 = (1 << (uVar2 & 0xff)) + uVar1, uVar3 < uVar6; uVar2 = uVar2 - 1) {
        }
        __free_pages_bootmem(_DAT_c08424f8 + uVar1 * 0x20);
        uVar1 = uVar6;
      }
      iVar4 = uVar3 - uVar7;
    }
    iVar5 = iVar5 + iVar4;
    __next_mem_range(&iStack_30,0xffffffff,0,&DAT_c0818e58,&DAT_c0818e68,&iStack_38,&uStack_34,0);
  }
  DAT_c08008e4 = iVar5 + DAT_c08008e4;
  return iVar5;
}
