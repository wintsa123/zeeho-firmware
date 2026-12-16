// 功能：打开 binder 设备：分配 binder_proc，持有当前进程的 files 引用、记录进程 pid/任务指针，初始化互斥锁、等待队列和链表，并加入全局 proc 链表及创建 debugfs 文件。
// 名称：binder_open
// 地址：0xc060e958
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060ea90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_open(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined *apuStack_30 [3];
  char acStack_23 [15];

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    piVar4 = (int *)(*(int *)(*(int *)(((uint)apuStack_30 & 0xffffe000) + 0xc) + 0x208) + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    piVar2[9] = *(int *)(*(int *)(((uint)apuStack_30 & 0xffffe000) + 0xc) + 0x208);
    __mutex_init(piVar2 + 0xb,"&proc->files_lock",&DAT_c084bd60);
    piVar2[0x1b] = (int)(piVar2 + 0x1b);
    piVar2[0x1c] = (int)(piVar2 + 0x1b);
    __init_waitqueue_head(piVar2 + 0x1d,"&proc->wait",&DAT_c084bd60);
    piVar2[0x56] = *(int *)(*(int *)(((uint)apuStack_30 & 0xffffe000) + 0xc) + 0x1c) + -0x78;
    mutex_lock(&DAT_c082de28);
    *piVar2 = (int)_DAT_c084bd60;
    _DAT_c084bd20 = _DAT_c084bd20 + 1;
    if (_DAT_c084bd60 != (int *)0x0) {
      _DAT_c084bd60[1] = (int)piVar2;
    }
    piVar2[1] = (int)&DAT_c084bd60;
    iVar5 = *(int *)(*(int *)(*(int *)(((uint)apuStack_30 & 0xffffe000) + 0xc) + 0x208) + 0x1e8);
    _DAT_c084bd60 = piVar2;
    *(int **)(param_2 + 0x78) = piVar2;
    piVar2[0x50] = (int)(piVar2 + 0x50);
    piVar2[6] = iVar5;
    piVar2[0x51] = (int)(piVar2 + 0x50);
    mutex_unlock(&DAT_c082de28);
    uVar3 = 0;
    if (_DAT_c084b27c != 0) {
      snprintf(acStack_23,0xb,"%u",piVar2[6]);
      apuStack_30[0] = &DAT_c06f793c;
      iVar5 = debugfs_create_file(acStack_23,0x124,_DAT_c084b27c,piVar2);
      uVar3 = 0;
      piVar2[0x57] = iVar5;
    }
  }
  return uVar3;
}
