// 功能：清除单页 mlocked 状态：按要求加页锁，检查 PG_mlocked 并更新 NR_MLOCK，将页从 unevictable LRU 摘除后尝试放回普通 LRU，返回是否仍有待处理页面。
// 名称：munlock_vma_page
// 地址：0xc047d3fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 munlock_vma_page(uint *param_1)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;

  uVar6 = *param_1;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  if (-1 < (int)(*puVar4 << 0x1f)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047d4d2);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  disableIRQinterrupts();
  uVar3 = *puVar4;
  *puVar4 = uVar3 & 0xffefffff;
  if ((int)(uVar3 << 0xb) < 0) {
    piVar7 = (int *)(&DAT_c0834174 + ((int)uVar6 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + -1;
    HintPreloadData(0xc0842434);
    do {
      ExclusiveAccess(0xc0842434);
      iVar5 = _DAT_c0842434 + -1;
      bVar2 = (bool)hasExclusiveAccess(0xc0842434);
    } while (!bVar2);
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    _DAT_c0842434 = iVar5;
    if ((int)(*puVar4 << 0x1a) < 0) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar4 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar4 = param_1;
      }
      puVar4 = puVar4 + 4;
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        bVar2 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar2);
      *puVar4 = *puVar4 + 1;
      iVar5 = __munlock_isolate_lru_page_part_0(param_1);
      if (iVar5 != 0) {
        enableIRQinterrupts();
        __munlock_isolated_page(param_1);
        return 0;
      }
    }
  }
  enableIRQinterrupts();
  return 0;
}
