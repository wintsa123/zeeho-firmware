// 功能：按后序遍历顺序返回红黑树下一个节点
// 名称：rb_next_postorder
// 地址：0xc05325b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rb_next_postorder(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((((param_1 == (uint *)0x0) || (uVar1 = *param_1 & 0xfffffffc, uVar1 == 0)) ||
      (*(uint **)(uVar1 + 8) != param_1)) || (iVar3 = *(int *)(uVar1 + 4), *(int *)(uVar1 + 4) == 0)
     ) {
    return;
  }
  do {
    do {
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar2 + 8);
    } while (iVar3 != 0);
    iVar3 = *(int *)(iVar2 + 4);
  } while (iVar3 != 0);
  return;
}
