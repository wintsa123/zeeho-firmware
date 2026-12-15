// 功能：释放 skb 控制块本身：普通 skb 归还 skbuff_head_cache，fclone 类型的 skb 先递减 fclone 共享计数，计数归零时才连 fclone 缓存一起释放。
// 名称：kfree_skbmem
// 地址：0xc061b110
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfree_skbmem(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((*(byte *)(param_1 + 0x62) & 0xc) == 0) {
    kmem_cache_free(DAT_c0800e14);
    return;
  }
  if ((*(byte *)(param_1 + 0x62) & 0xf) >> 2 == 1) {
    if (*(int *)(param_1 + 0x170) == 1) goto LAB_c061b144;
  }
  else {
    param_1 = param_1 + -0xb8;
  }
  piVar3 = (int *)(param_1 + 0x170);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
LAB_c061b144:
  kmem_cache_free(DAT_c0800e18);
  return;
}
