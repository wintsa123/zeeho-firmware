// 功能：把持有的 rwsem 写锁降级为读锁：保留读者计数、释放写者所有权，若队列中有等待者则调用 rwsem_downgrade_wake 唤醒兼容读者。
// 名称：downgrade_write
// 地址：0xc043ab98
// 组件：Linux
// 反编译器：Ghidra 12.2

void downgrade_write(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 0x10000;
  if (iVar2 + 0x10000 < 0) {
    rwsem_downgrade_wake();
    return;
  }
  return;
}
