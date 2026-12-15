// 功能：vfree 的延迟释放 work：在 workqueue 上下文中调用 __vunmap(addr, 1)，等待/完成 vmalloc 区域及页面的释放。
// 名称：free_work
// 地址：0xc0483a10
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_work(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = (int *)(param_1 + -4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    piVar3 = (int *)*piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = 0;
  while (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    __vunmap(piVar3,1);
    piVar3 = (int *)iVar4;
  }
  return;
}
