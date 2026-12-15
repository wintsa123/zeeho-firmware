// 功能：非阻塞获取 ldsem 读锁：若 count<0（有写者）失败，否则原子加 1 返回 1； CAS 重试，失败返回 0
// 名称：ldsem_down_read_trylock
// 地址：0xc0558f30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ldsem_down_read_trylock(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  if (iVar3 < 0) {
    return 0;
  }
  while( true ) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar4 = *param_1;
      bVar2 = false;
      if (iVar4 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *param_1 = iVar3 + 1;
        }
      }
    } while (bVar2);
    if (iVar4 == iVar3) break;
    iVar3 = iVar4;
    if (iVar4 < 0) {
      return 0;
    }
  }
  return 1;
}
