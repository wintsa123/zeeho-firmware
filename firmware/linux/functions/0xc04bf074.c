// 功能：获取或创建 inode 的 file_lock_context：从缓存 DAT_c0800a28 分配对象并初始化三组自指链表头（+0、+8、+0x10）；用原子比较交换尝试把 inode->i_flc_ctx（+0xc0）从 0 置为该对象；若已被其他任务抢先设置则释放新对象并返回现有 context，分配失败返回 NULL
// 名称：locks_get_lock_context.part.0
// 地址：0xc04bf074
// 组件：Linux
// 反编译器：Ghidra 12.2

int locks_get_lock_context_part_0
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;

  iVar2 = kmem_cache_alloc(DAT_c0800a28,0x24000c0,param_3,param_4,param_4);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar2 + 8;
    *(int *)(iVar2 + 0xc) = iVar2 + 8;
    *(int *)(iVar2 + 0x10) = iVar2 + 0x10;
    *(int *)(iVar2 + 0x14) = iVar2 + 0x10;
    piVar5 = (int *)(param_1 + 0xc0);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar4 = false;
      if (iVar3 == 0) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          *piVar5 = iVar2;
        }
      }
    } while (bVar4);
    if (iVar3 != 0) {
      kmem_cache_free(DAT_c0800a28,iVar2);
      return *(int *)(param_1 + 0xc0);
    }
  }
  return iVar2;
}
