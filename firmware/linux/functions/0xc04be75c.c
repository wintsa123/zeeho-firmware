// 功能：解除 POSIX 锁等待者的阻塞：若 *waiter 为 0 返回 -ENOENT；若 waiter[4] 非空则把 waiter[3] 的后续节点接回并清 waiter[3]/waiter[4]；再把 waiter[5]/[6] 链表节点摘除并重新自初始化，清 *waiter，返回 0
// 名称：posix_unblock_lock
// 地址：0xc04be75c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_unblock_lock(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (*param_1 == 0) {
    return 0xfffffffe;
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    iVar1 = param_1[3];
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    param_1[3] = 0;
    param_1[4] = 0;
  }
  piVar2 = (int *)param_1[6];
  iVar1 = param_1[5];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0;
  param_1[5] = (int)(param_1 + 5);
  param_1[6] = (int)(param_1 + 5);
  return 0;
}
