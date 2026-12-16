// 功能：从 configfs_dirent 缓存分配并初始化 dirent：设置父子链表、类型、名称指针、inode 号、fragment 引用，失败释放。
// 名称：configfs_new_dirent
// 地址：0xc04cfdd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * configfs_new_dirent(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c0845c00,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    *puVar2 = 1;
    puVar2[9] = param_3;
    puVar2[6] = puVar2 + 6;
    puVar2[7] = puVar2 + 6;
    puVar2[8] = param_2;
    puVar2[4] = puVar2 + 4;
    puVar2[5] = puVar2 + 4;
    if (*(int *)(param_1 + 0x24) << 0x17 < 0) {
      kmem_cache_free(_DAT_c0845c00,puVar2);
      return (undefined4 *)0xfffffffe;
    }
    if (param_4 != (int *)0x0) {
      HintPreloadData(param_4);
      do {
        ExclusiveAccess(param_4);
        bVar1 = (bool)hasExclusiveAccess(param_4);
      } while (!bVar1);
      *param_4 = *param_4 + 1;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    puVar2[0xd] = param_4;
    *(undefined4 **)(iVar3 + 4) = puVar2 + 2;
    puVar2[2] = iVar3;
    puVar2[3] = (int *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar2 + 2;
  }
  return puVar2;
}
