// 功能：关闭 pidlist 迭代器时，若缓存延迟工作项存在则将其重排延迟，并解锁对应 cgroup 的 pidlist 互斥锁。
// 名称：cgroup_pidlist_stop
// 地址：0xc045703c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cgroup_pidlist_stop(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2[2] != 0) {
    mod_delayed_work_on(1,_DAT_c0840ea8,piVar2[2] + 0x1c,100);
    piVar2 = *(int **)(param_1 + 0x48);
  }
  iVar1 = *(int *)(*(int *)(*piVar2 + 0x40) + 0x50);
  piVar2 = *(int **)(*(int *)(*piVar2 + 8) + 0x40);
  if (iVar1 != 0) {
    piVar2 = (int *)piVar2[*(int *)(iVar1 + 0x44) + 0x23];
  }
  mutex_unlock(*piVar2 + 0xf4);
  return;
}
