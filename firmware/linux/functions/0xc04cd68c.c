// 功能：主动打断 kernfs 节点的活动引用保护：对 node+4 原子减一，若递减结果等于 -0x7fffffff 则 __wake_up 唤醒所属 root 的 deactivate_waitq，让等待删除的线程继续；空指针直接返回。
// 名称：kernfs_break_active_protection
// 地址：0xc04cd68c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_break_active_protection(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = param_1;
  }
  iVar2 = *(int *)(iVar2 + 0x30);
  if (param_1 == 0) {
    return;
  }
  piVar4 = (int *)(param_1 + 4);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == -0x7fffffff) {
    __wake_up(iVar2 + 0x30,3,0);
    return;
  }
  return;
}
