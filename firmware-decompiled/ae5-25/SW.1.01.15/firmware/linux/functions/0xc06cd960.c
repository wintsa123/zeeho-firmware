// 功能：可被杀死信号中断的获取互斥锁快路径(mutex_lock_killable)：原子递减锁计数，非负返回0；否则调用 __mutex_lock_killable_slowpath 进入慢路径并返回其结果。
// 名称：mutex_lock_killable
// 地址：0xc06cd960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mutex_lock_killable(int *param_1)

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
    uVar2 = __mutex_lock_killable_slowpath();
    return uVar2;
  }
  return 0;
}
