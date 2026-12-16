// 功能：清除 page_mlock。
// 名称：clear_page_mlock
// 地址：0xc047d2dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clear_page_mlock(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  disableIRQinterrupts();
  uVar3 = *puVar4;
  *puVar4 = uVar3 & 0xffefffff;
  if (-1 < (int)(uVar3 << 0xb)) {
    return;
  }
  piVar5 = (int *)(&DAT_c0834174 + ((int)*param_1 >> 0x1f) * -0x2e0);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  HintPreloadData(0xc0842434);
  do {
    ExclusiveAccess(0xc0842434);
    bVar1 = (bool)hasExclusiveAccess(0xc0842434);
  } while (!bVar1);
  _DAT_c0842434 = _DAT_c0842434 + -1;
  iVar2 = isolate_lru_page(param_1);
  if (iVar2 == 0) {
    putback_lru_page(param_1);
    return;
  }
  return;
}
