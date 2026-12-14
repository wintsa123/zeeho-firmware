// 功能：可中断获取互斥锁快路径(mutex_lock_interruptible)：原子递减锁计数，结果非负(1→0)则直接返回0；若结果为负(竞争/已锁)则进入 __mutex_lock_interruptible_slowpath 慢路径睡眠等待并返回其结果(0或 -EINTR)。
// 名称：mutex_lock_interruptible
// 地址：0xc06cd940
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mutex_lock_interruptible(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar3 + -1;
  if (iVar3 + -1 < 0) {
    uVar2 = __mutex_lock_interruptible_slowpath();
    return uVar2;
  }
  return 0;
}
