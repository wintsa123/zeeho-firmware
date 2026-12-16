// 功能：在 swap cache 中查页：按 swp_type 取 swapper_spaces[type] 并以 offset 调 pagecache_get_page；命中后清页的 0x20000 标志并在原先置位时递增计数，同时更新查找统计，返回 page 或 NULL。
// 名称：lookup_swap_cache
// 地址：0xc0486c14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lookup_swap_cache(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)pagecache_get_page(&UNK_c0818e90 + (param_1 >> 0x19) * 0x44,param_1 & 0x1ffffff,0
                                      ,0,param_4);
  if (puVar2 != (uint *)0x0) {
    _DAT_c0843174 = _DAT_c0843174 + 1;
    disableIRQinterrupts();
    uVar3 = *puVar2;
    *puVar2 = uVar3 & 0xfffdffff;
    if ((int)(uVar3 << 0xe) < 0) {
      HintPreloadData(0xc0819688);
      do {
        ExclusiveAccess(0xc0819688);
        bVar1 = (bool)hasExclusiveAccess(0xc0819688);
      } while (!bVar1);
      DAT_c0819688 = DAT_c0819688 + 1;
    }
  }
  _DAT_c0843178 = _DAT_c0843178 + 1;
  return;
}
