// 功能：统计节点各 zone 的可回收页总数。
// 名称：pgdat_reclaimable_pages
// 地址：0xc046daa4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pgdat_reclaimable_pages(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x678) + *(int *)(param_1 + 0x67c) + *(int *)(param_1 + 0x688);
  if (0 < _DAT_c0843208) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x670) + *(int *)(param_1 + 0x674) +
                    *(int *)(param_1 + 0x684);
  }
  return iVar1;
}
