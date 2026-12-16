// 功能：延迟释放 vmap_area：把区域加入 vmap_purge_list（llist）并更新 purge 计数/最旧地址，超过阈值时触发 __purge_vmap_area_lazy 批量刷新。
// 名称：free_vmap_area_noflush
// 地址：0xc0482fec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_vmap_area_noflush(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];

  HintPreloadData(0xc0842530);
  do {
    ExclusiveAccess(0xc0842530);
    uVar2 = _DAT_c0842530 + ((uint)(param_1[1] - *param_1) >> 0xc);
    bVar1 = (bool)hasExclusiveAccess(0xc0842530);
  } while (!bVar1);
  _DAT_c0842530 = uVar2;
  llist_add_batch(param_1 + 8,param_1 + 8,&DAT_c084252c);
  if (uVar2 < 0x2001) {
    return;
  }
  auStack_14[0] = 0;
  uStack_18 = 0xffffffff;
  __purge_vmap_area_lazy(&uStack_18,auStack_14,0);
  return;
}
