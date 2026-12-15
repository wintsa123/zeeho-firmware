// 功能：ww_mutex 解锁(wound/wait 互斥锁)：先处理锁上记录的 ww_ctx——递减其 acquired 计数并清空锁的 ctx 指针，然后原子将锁计数加1，成功(>=1)直接返回，否则调用 __mutex_unlock_slowpath 唤醒等待者。
// 名称：ww_mutex_unlock
// 地址：0xc06cdcf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ww_mutex_unlock(int *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = param_1[3];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
    }
    param_1[3] = 0;
  }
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
