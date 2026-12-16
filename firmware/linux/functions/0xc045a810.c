// 功能：取 css_task_iter 的下一个任务：释放上一次返回任务的引用，跨 css_set 时切换并递增新任务引用，再推进游标并返回 task。
// 名称：css_task_iter_next
// 地址：0xc045a810
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 css_task_iter_next(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x1c) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x1c) + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_task_struct();
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + -0x414);
    *(int *)(param_1 + 0x1c) = iVar2 + -0x41c;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    css_task_iter_advance(param_1);
  }
  enableIRQinterrupts();
  return *(undefined4 *)(param_1 + 0x1c);
}
