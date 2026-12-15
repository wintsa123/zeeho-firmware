// 功能：使超级块的 inode 失效（卸载/只读重挂时）：遍历 sb->s_inodes，把 i_count 为 0 的 inode 收集到 dispose 链表批量 evict；遇到仍有引用的 inode 则保留并最终返回非零表示 busy。
// 名称：invalidate_inodes
// 地址：0xc04a36dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 invalidate_inodes(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piStack_28;
  undefined1 *puStack_24;

  puStack_24 = (undefined1 *)&piStack_28;
  piStack_28 = (int *)&piStack_28;
  piVar3 = *(int **)(param_1 + 0x2e8);
  if ((int *)(param_1 + 0x2e8) == piVar3) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    piVar2 = (int *)*piVar3;
    piStack_28 = (int *)&piStack_28;
    puStack_24 = (undefined1 *)&piStack_28;
    do {
      piVar1 = piVar2;
      uVar5 = piVar3[-0xc];
      if ((uVar5 & 0x38) == 0) {
        if ((uVar5 & 0x807) == 0) {
          uVar4 = param_2 | 1;
        }
        else {
          uVar4 = param_2;
        }
        if ((uVar4 == 0) || (piVar3[8] != 0)) {
          uVar6 = 1;
        }
        else {
          piVar3[-0xc] = uVar5 | 0x20;
          inode_lru_list_del(piVar3 + -0x24);
          piStack_28[1] = (int)(piVar3 + -2);
          piVar3[-2] = (int)piStack_28;
          piVar3[-1] = (int)&piStack_28;
          piStack_28 = piVar3 + -2;
        }
      }
      piVar2 = (int *)*piVar1;
      piVar3 = piVar1;
    } while ((int *)(param_1 + 0x2e8) != piVar1);
  }
  dispose_list(&piStack_28);
  return uVar6;
}
