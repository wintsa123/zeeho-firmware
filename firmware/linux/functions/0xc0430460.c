// 功能：释放 nsproxy 结构：依次调用 put_mnt_ns、free_cgroup_ns 等放下各命名空间引用，最后从 nsproxy 缓存归还对象。
// 名称：free_nsproxy
// 地址：0xc0430460
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_nsproxy(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xc) != 0) {
    put_mnt_ns();
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      free_cgroup_ns();
    }
  }
  kmem_cache_free(_DAT_c08384e0,param_1);
  return;
}
