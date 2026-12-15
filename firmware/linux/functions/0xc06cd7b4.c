// 功能：非阻塞尝试获取互斥锁(mutex_trylock)：只有锁计数为1(未锁定且无等待者)时才原子地将其改为0并返回true；其他情况直接返回false，不进入等待队列。
// 名称：mutex_trylock
// 地址：0xc06cd7b4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mutex_trylock(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  if (*param_1 != 1) {
    return false;
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1;
    bVar2 = false;
    if (iVar3 == 1) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *param_1 = 0;
      }
    }
  } while (bVar2);
  return iVar3 == 1;
}
