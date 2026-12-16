// 功能：新建匿名映射登记 rmap：设置 PageSwapBacked，初始化 mapcount（compound 用 compound_mapcount，普通页 _mapcount=0），为 head 页写入 anon_vma 标记，并递增 NR_ANON_MAPPED/THP 统计。
// 名称：page_add_new_anon_rmap
// 地址：0xc0481a34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_add_new_anon_rmap(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint *puVar2;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar2 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar2 = param_1;
  }
  *puVar2 = *puVar2 | 0x40000;
  if (param_4 == 0) {
    param_1[3] = 0;
  }
  else {
    param_1[9] = 0;
    HintPreloadData(0xc0834578);
    do {
      ExclusiveAccess(0xc0834578);
      bVar1 = (bool)hasExclusiveAccess(0xc0834578);
    } while (!bVar1);
    HintPreloadData(0xc0842400);
    do {
      ExclusiveAccess(0xc0842400);
      bVar1 = (bool)hasExclusiveAccess(0xc0842400);
    } while (!bVar1);
    DAT_c0834578 = DAT_c0834578 + 1;
    _DAT_c0842400 = _DAT_c0842400 + 1;
  }
  HintPreloadData(0xc0834554);
  do {
    ExclusiveAccess(0xc0834554);
    bVar1 = (bool)hasExclusiveAccess(0xc0834554);
  } while (!bVar1);
  HintPreloadData(0xc08423dc);
  do {
    ExclusiveAccess(0xc08423dc);
    bVar1 = (bool)hasExclusiveAccess(0xc08423dc);
  } while (!bVar1);
  DAT_c0834554 = DAT_c0834554 + 1;
  _DAT_c08423dc = _DAT_c08423dc + 1;
  __page_set_anon_rmap();
  return;
}
