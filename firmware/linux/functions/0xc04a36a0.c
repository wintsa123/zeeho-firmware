// 功能：__iget：对 inode 引用计数执行原子加一（不做状态检查），用于调用者已确认 inode 存活的场景。
// 名称：__iget
// 地址：0xc04a36a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __iget(int param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return;
}
