// 功能：proc_put_link：proc inode 链接引用的释放回调；原子递减 param_1+0x44 的 pde 引用计数，计数降到 0x80000000 时 complete(pde+0x48) 完成回收唤醒。
// 名称：proc_put_link
// 地址：0xc04c3714
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_put_link(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x44);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == -0x80000000) {
    complete(*(undefined4 *)(param_1 + 0x48));
    return;
  }
  return;
}
