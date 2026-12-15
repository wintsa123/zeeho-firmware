// 功能：递减 sighand_struct 引用计数，归零时清理 signalfd 并释放 sighand 缓存。
// 名称：__cleanup_sighand
// 地址：0xc041d8f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cleanup_sighand(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    signalfd_cleanup();
    kmem_cache_free(_DAT_c0837b90,param_1);
    return;
  }
  return;
}
