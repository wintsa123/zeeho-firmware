// 功能：非阻塞尝试获取 rwsem 读锁：基于 count 的原子操作测试并递增读者计数，成功返回 1，失败返回 0。
// 名称：down_read_trylock
// 地址：0xc043aadc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 down_read_trylock(int *param_1)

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
    if (iVar3 == iVar4) break;
    iVar3 = *param_1;
    if (iVar3 < 0) {
      return 0;
    }
  }
  return 1;
}
