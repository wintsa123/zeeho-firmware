// 功能：cleancache 文件系统失效回调：校验池号范围，关中断后 dmem_invalidate_pool 清空池，成功递增计数，越界打印告警
// 名称：gcma_cleancache_invalidate_fs
// 地址：0xc048ff94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_cleancache_invalidate_fs(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;

  iVar2 = param_4;
  if ((param_1 < 0) || (iVar2 = _DAT_c0843408, _DAT_c0843408 <= param_1)) {
    printk(&DAT_c07556ac,"gcma_cleancache_invalidate_fs",param_1,iVar2,param_4);
    HintPreloadData(0xc0843404);
    do {
      ExclusiveAccess(0xc0843404);
      bVar1 = (bool)hasExclusiveAccess(0xc0843404);
    } while (!bVar1);
    _DAT_c0843404 = _DAT_c0843404 + 1;
    return;
  }
  disableIRQinterrupts();
  iVar2 = dmem_invalidate_pool(&DAT_c084339c);
  if (iVar2 == 0) {
    HintPreloadData(0xc0843400);
    do {
      ExclusiveAccess(0xc0843400);
      bVar1 = (bool)hasExclusiveAccess(0xc0843400);
    } while (!bVar1);
    _DAT_c0843400 = _DAT_c0843400 + 1;
  }
  return;
}
