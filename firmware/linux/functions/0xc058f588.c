// 功能：调试导出 rbtree 缓存的节点信息：打印各节点寄存器范围、数量与内存使用统计。
// 名称：rbtree_show
// 地址：0xc058f588
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rbtree_show(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar8 = *(int *)(param_1 + 0x48);
  uVar6 = *(undefined4 *)(iVar8 + 0x108);
  (**(code **)(iVar8 + 0xc))(*(undefined4 *)(iVar8 + 0x14));
  iVar1 = rb_first(uVar6);
  if (iVar1 == 0) {
    iVar11 = 8;
    uVar6 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    iVar9 = 0;
    iVar11 = 8;
    do {
      iVar2 = *(int *)(iVar1 + -4);
      iVar9 = iVar9 + 1;
      iVar7 = *(int *)(iVar8 + 0xf0);
      iVar4 = *(int *)(iVar1 + -8);
      iVar5 = *(int *)(iVar8 + 0xdc) * (iVar2 + -1);
      iVar3 = __udivsi3(iVar5);
      iVar11 = iVar11 + iVar7 * iVar2 + 0x1c + (iVar2 + 0x1fU >> 5) * 4;
      iVar10 = iVar10 + iVar3 + 1;
      seq_printf(param_1,"%x-%x (%d)\n",iVar4,iVar5 + iVar4,iVar3 + 1);
      iVar1 = rb_next(iVar1);
    } while (iVar1 != 0);
    uVar6 = 0;
    if (iVar9 != 0) {
      uVar6 = __divsi3(iVar10,iVar9);
    }
  }
  seq_printf(param_1,"%d nodes, %d registers, average %d registers, used %zu bytes\n",iVar9,iVar10,
             uVar6,iVar11);
  (**(code **)(iVar8 + 0x10))(*(undefined4 *)(iVar8 + 0x14));
  return 0;
}
