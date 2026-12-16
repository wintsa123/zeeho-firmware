// 功能：在 interval tree 中把 VMA 插到指定节点之后（按 vm_pgoff 顺序）：处理红黑树插入与 augment，用于相邻 VMA 的快速插入。
// 名称：vma_interval_tree_insert_after
// 地址：0xc0478958
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_interval_tree_insert_after(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = *(int *)(param_2 + 0x30);
  uVar4 = param_1[0x13] + -1 + ((uint)(param_1[1] - *param_1) >> 0xc);
  puVar3 = (undefined4 *)(param_2 + 0x30);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) < uVar4) {
      *(uint *)(iVar1 + 0xc) = uVar4;
    }
    iVar2 = *(int *)(iVar1 + 8);
    if (*(int *)(iVar1 + 8) != 0) {
      while( true ) {
        if (*(uint *)(iVar2 + 0xc) < uVar4) {
          *(uint *)(iVar2 + 0xc) = uVar4;
        }
        iVar1 = iVar2;
        if (*(int *)(iVar2 + 8) == 0) break;
        iVar2 = *(int *)(iVar2 + 8);
      }
    }
    param_2 = iVar1 + -0x2c;
    puVar3 = (undefined4 *)(iVar1 + 8);
  }
  param_1[0xe] = uVar4;
  param_1[0xb] = param_2 + 0x2c;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *puVar3 = param_1 + 0xb;
  __rb_insert_augmented(param_1 + 0xb,param_3,0xc04785ed);
  return;
}
