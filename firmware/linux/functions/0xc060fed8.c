// 功能：删除一个 binder_ref：从目标 node 的引用表和 proc 的描述符红黑树移除，释放对应节点引用并归还结构。
// 名称：binder_delete_ref
// 地址：0xc060fed8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060ff92) */
/* WARNING: Removing unreachable block (ram,0xc060ffae) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binder_delete_ref(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  rb_erase(param_1 + 4,*(int *)(param_1 + 0x24) + 0x10);
  rb_erase(param_1 + 0x10,*(int *)(param_1 + 0x24) + 0x14);
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(iVar1 + 0x24) + -1;
    *(int *)(iVar1 + 0x24) = iVar4;
    if (iVar4 == 0 && *(int *)(iVar1 + 0x2c) == 0) {
      binder_dec_node_part_0();
    }
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  piVar2 = *(int **)(param_1 + 0x20);
  *piVar2 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = piVar2;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0x100;
  *(undefined4 *)(param_1 + 0x20) = 0x200;
  if ((*(int *)(*(int *)(param_1 + 0x28) + 0x28) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x28) + 0x20) == 0)) {
    binder_dec_node_part_0();
  }
  piVar2 = *(int **)(param_1 + 0x38);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)piVar2[1];
    iVar1 = *piVar2;
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *piVar2 = 0x100;
    piVar2[1] = 0x200;
    kfree(*(undefined4 *)(param_1 + 0x38));
    _DAT_c084bd4c = _DAT_c084bd4c + 1;
  }
  kfree(param_1);
  _DAT_c084bd48 = _DAT_c084bd48 + 1;
  return;
}
