// 功能：在 rbtree 缓存中查找覆盖指定寄存器的节点，返回节点指针。
// 名称：regcache_rbtree_lookup
// 地址：0xc058f054
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_rbtree_lookup(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x108);
  iVar1 = piVar3[1];
  if (((iVar1 == 0) ||
      (param_2 < *(uint *)(iVar1 + 8) ||
       *(int *)(param_1 + 0xdc) * (*(int *)(iVar1 + 0xc) + -1) + *(uint *)(iVar1 + 8) < param_2)) &&
     (iVar1 = *piVar3, iVar1 != 0)) {
    do {
      while (uVar2 = *(int *)(param_1 + 0xdc) * (*(int *)(iVar1 + -4) + -1) + *(uint *)(iVar1 + -8),
            param_2 < *(uint *)(iVar1 + -8)) {
        if (uVar2 < param_2) goto LAB_c058f09e;
        iVar1 = *(int *)(iVar1 + 8);
        if (iVar1 == 0) {
          return;
        }
      }
      if (param_2 <= uVar2) {
        piVar3[1] = iVar1 + -0x10;
        return;
      }
LAB_c058f09e:
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  return;
}
