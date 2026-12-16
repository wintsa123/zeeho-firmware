// 功能：判断节点是否仍有足够可回收页：比较可回收页与节点页数阈值。
// 名称：pgdat_reclaimable
// 地址：0xc046dadc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool pgdat_reclaimable(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x67c) + *(int *)(param_1 + 0x678) + *(int *)(param_1 + 0x688);
  if (0 < _DAT_c0843208) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x674) + *(int *)(param_1 + 0x670) +
                    *(int *)(param_1 + 0x684);
  }
  return *(uint *)(param_1 + 0x68c) < (uint)(iVar1 * 6);
}
