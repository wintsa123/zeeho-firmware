// 功能：释放 signal_queue 节点：递减 user_struct sigpending 计数，归零时 free_uid，再归还 sigqueue 缓存。
// 名称：__sigqueue_free.part.0
// 地址：0xc0424c28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __sigqueue_free_part_0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(*(int *)(param_1 + 0x8c) + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    free_uid(*(undefined4 *)(param_1 + 0x8c));
  }
  kmem_cache_free(_DAT_c0838374,param_1);
  return;
}
