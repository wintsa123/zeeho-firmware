// 功能：把页加入 swap cache：按 entry 选 swapper_space，radix-tree 插入 page->index；若同 index 页已存在则返回 -EEXIST 并回滚，否则设置 PageSwapCache/PageSwapBacked，更新 address_space nrpages 与 swapcache 统计。
// 名称：__add_to_swap_cache
// 地址：0xc0486910
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __add_to_swap_cache(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  puVar3 = puVar3 + 4;
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *puVar3 = *puVar3 + 1;
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x8000;
  uVar4 = param_2 >> 0x19;
  param_1[7] = param_2;
  disableIRQinterrupts();
  iVar2 = __radix_tree_insert(&UNK_c0818e94 + uVar4 * 0x44,param_2 & 0x1ffffff,0,param_1,param_4);
  if (iVar2 == 0) {
    HintPreloadData(0xc083455c);
    (&DAT_c0818eb0)[uVar4 * 0x11] = (&DAT_c0818eb0)[uVar4 * 0x11] + 1;
    do {
      ExclusiveAccess(0xc083455c);
      bVar1 = (bool)hasExclusiveAccess(0xc083455c);
    } while (!bVar1);
    HintPreloadData(0xc08423e4);
    do {
      ExclusiveAccess(0xc08423e4);
      bVar1 = (bool)hasExclusiveAccess(0xc08423e4);
    } while (!bVar1);
    _DAT_c084316c = _DAT_c084316c + 1;
    DAT_c083455c = DAT_c083455c + 1;
    _DAT_c08423e4 = _DAT_c08423e4 + 1;
  }
  enableIRQinterrupts();
  if (iVar2 != 0) {
    param_1[7] = 0;
    disableIRQinterrupts();
    *param_1 = *param_1 & 0xffff7fff;
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    puVar3 = param_1 + 4;
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      uVar4 = *puVar3;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      __put_page(param_1);
    }
  }
  return iVar2;
}
