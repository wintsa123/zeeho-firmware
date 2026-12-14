// 功能：互斥锁快速解锁(mutex_unlock)：原子将锁计数加1(清除拥有者标记)，若结果>=1(无等待者)直接返回；否则调用 __mutex_unlock_slowpath 唤醒等待队列中的任务。
// 名称：mutex_unlock
// 地址：0xc06cdcd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mutex_unlock(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  if (iVar2 + 1 < 1) {
    __mutex_unlock_slowpath();
    return;
  }
  return;
}
