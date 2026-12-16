// 功能：原子递减引用计数，若计数降为 0 则获取互斥锁并返回 true，否则返回 false，用于对象析构时的加锁保护。
// 名称：atomic_dec_and_mutex_lock
// 地址：0xc043a9b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 atomic_dec_and_mutex_lock(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    if (iVar2 == 1) goto LAB_c043a9dc;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
LAB_c043a9dc:
  if (iVar2 == 1) {
    mutex_lock(param_2);
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2 + -1;
    uVar3 = 1;
    if (iVar2 + -1 != 0) {
      uVar3 = 0;
      mutex_unlock(param_2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
