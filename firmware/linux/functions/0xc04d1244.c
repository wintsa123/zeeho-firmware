// 功能：为 configfs 符号链接创建 dirent 与 inode：configfs_make_dirent 登记，configfs_create 建立 inode，失败释放 dirent。
// 名称：configfs_create_link
// 地址：0xc04d1244
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_create_link(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar2 = configfs_make_dirent
                    (*(int *)(param_2 + 100),param_3,param_1,0xa1ff,0x20,
                     *(undefined4 *)(*(int *)(param_2 + 100) + 0x34));
  if (((iVar2 == 0) && (iVar2 = configfs_create(param_3,0xa1ff,0xc04cfc99), iVar2 != 0)) &&
     (piVar5 = *(int **)(param_3 + 100), piVar5 != (int *)0x0)) {
    piVar4 = (int *)piVar5[3];
    iVar3 = piVar5[2];
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    piVar5[2] = (int)(piVar5 + 2);
    piVar5[3] = (int)(piVar5 + 2);
    if (*piVar5 == 0) {
      warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
    }
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (-1 < piVar5[9] << 0x1f)) {
      kfree(piVar5[0xc]);
      put_fragment(piVar5[0xd]);
      kmem_cache_free(_DAT_c0845c00,piVar5);
    }
  }
  return iVar2;
}
