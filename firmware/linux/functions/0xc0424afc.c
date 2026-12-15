// 功能：分配 signal_queue 节点：增加 user_struct sigpending 计数，按进程 sigpending 上限或强行模式分配，失败时回退引用计数。
// 名称：__sigqueue_alloc
// 地址：0xc0424afc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0424b7c) */
/* WARNING: Removing unreachable block (ram,0xc0424bb8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __sigqueue_alloc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;

  piVar3 = *(int **)(*(int *)(param_2 + 0x304) + 100);
  puVar4 = (uint *)(piVar3 + 2);
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar5 = *puVar4 + 1;
    bVar1 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar1);
  *puVar4 = uVar5;
  if (uVar5 == 1) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  if (((param_4 == 0) && (*(uint *)(*(int *)(param_2 + 0x338) + 0x238) < uVar5)) ||
     (iVar2 = kmem_cache_alloc(_DAT_c0838374,param_3), iVar2 == 0)) {
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = uVar5 - 1;
    iVar2 = 0;
    if (uVar5 - 1 == 0) {
      free_uid(piVar3);
      iVar2 = 0;
    }
  }
  else {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    *(int **)(iVar2 + 0x8c) = piVar3;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  return iVar2;
}
