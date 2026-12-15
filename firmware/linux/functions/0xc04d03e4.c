// 功能：关闭 configfs 目录：写锁下摘除并释放 dirent 链表，put_fragment 释放 fragment，最后释放分配对象。
// 名称：configfs_dir_close
// 地址：0xc04d03e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 configfs_dir_close(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 0x78);
  down_write(*(int *)(iVar4 + 0x28) + 100);
  piVar2 = *(int **)(iVar3 + 0xc);
  iVar1 = *(int *)(iVar3 + 8);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(iVar3 + 8) = iVar3 + 8;
  *(int *)(iVar3 + 0xc) = iVar3 + 8;
  up_write(*(int *)(iVar4 + 0x28) + 100);
  if (*(int *)(iVar3 + 0x24) << 0x1f < 0) {
    return 0;
  }
  kfree(*(undefined4 *)(iVar3 + 0x30));
  put_fragment(*(undefined4 *)(iVar3 + 0x34));
  kmem_cache_free(_DAT_c0845c00,iVar3);
  return 0;
}
