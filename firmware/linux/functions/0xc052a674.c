// 功能：释放 blkcg 结构：加锁将其从 blkcg 链表移除，并 kfree 释放（含各策略 pd 指针数组）。
// 名称：blkcg_css_free
// 地址：0xc052a674
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052a67a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blkcg_css_free(int param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c081cb24);
  iVar1 = *(int *)(param_1 + 0x80);
  piVar2 = *(int **)(param_1 + 0x84);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x80) = 0x100;
  *(undefined4 *)(param_1 + 0x84) = 0x200;
  if (*(int *)(param_1 + 0x78) != 0) {
    (**(code **)(_DAT_c08480a0 + 0x14))();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    (**(code **)(_DAT_c08480a4 + 0x14))();
  }
  mutex_unlock(&DAT_c081cb24);
  kfree(param_1);
  return;
}
