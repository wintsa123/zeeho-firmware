// 功能：将页加入 LRU 缓存：处理 PG_unevictable 与 LRU 状态，通过 pagevec_lru_move_fn 入队。
// 名称：__lru_cache_add
// 地址：0xc046b808
// 组件：Linux
// 反编译器：Ghidra 12.2

void __lru_cache_add(int *param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  if (param_1[5] << 0x1f < 0) {
    piVar2 = (int *)(param_1[5] + -1);
  }
  else {
    piVar2 = param_1;
  }
  piVar2 = piVar2 + 4;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar3 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar3);
  *piVar2 = *piVar2 + 1;
  iVar1 = DAT_c081885c + 2;
  DAT_c081885c = DAT_c081885c + 1;
  bVar3 = DAT_c081885c == 0xe;
  (&DAT_c081885c)[iVar1] = (int)param_1;
  if (((bVar3) || (*param_1 << 0x11 < 0)) || (param_1[5] << 0x1f < 0)) {
    pagevec_lru_move_fn(&DAT_c081885c,0xc046b11d,0);
  }
  return;
}
