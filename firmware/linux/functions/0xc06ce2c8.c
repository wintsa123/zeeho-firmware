// 功能：实时互斥锁解锁(rt_mutex_unlock)：先用原子 CAS 尝试把 owner 从当前任务清0，成功(无等待者)直接返回；否则调用 rt_mutex_slowunlock 并 wake_up_q 唤醒被选中的等待任务；若慢路径返回1(有新的 top waiter)，则调用 rt_mutex_adjust_prio 调整当前任务优先级。
// 名称：rt_mutex_unlock
// 地址：0xc06ce2c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_unlock(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&uStack_18;
  uStack_18 = 1;
  piVar4 = (int *)(param_1 + 8);
  HintPreloadData(piVar4);
  iVar3 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  do {
    ExclusiveAccess(piVar4);
    iVar5 = *piVar4;
    bVar2 = false;
    if (iVar5 == iVar3) {
      bVar1 = (bool)hasExclusiveAccess(piVar4);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar4 = 0;
      }
    }
  } while (bVar2);
  if (*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) != iVar5) {
    iVar3 = rt_mutex_slowunlock(param_1,&uStack_18);
    wake_up_q(&uStack_18);
    if (iVar3 != 0) {
      rt_mutex_adjust_prio(*(undefined4 *)(((uint)&uStack_18 & 0xffffe000) + 0xc));
    }
  }
  return;
}
