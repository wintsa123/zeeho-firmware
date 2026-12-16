// 功能：检查是否具有 bh_in_lru。
// 名称：has_bh_in_lru
// 地址：0xc04af220
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 has_bh_in_lru(void)

{
  int *piVar2;
  int *piVar1;

  piVar1 = &DAT_c0819a90;
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      return 1;
    }
    piVar1 = piVar2;
  } while (piVar2 != &DAT_c0819ad0);
  return 0;
}
