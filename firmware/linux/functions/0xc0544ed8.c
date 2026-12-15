// 功能：统计 sbitmap 中已置位数量：调用 __bitmap_weight 计算位图 popcount。
// 名称：sbitmap_weight
// 地址：0xc0544ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sbitmap_weight(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xc) + uVar2 * 8;
      uVar2 = uVar2 + 1;
      iVar1 = __bitmap_weight(iVar1,*(undefined4 *)(iVar1 + 4));
      iVar3 = iVar3 + iVar1;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  return iVar3;
}
