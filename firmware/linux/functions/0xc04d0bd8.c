// 功能：创建 configfs 子目录：检查重名，configfs_create 建立 inode/dentry，configfs_make_dirent 登记 dirent，inc_nlink 更新父目录链接数。
// 名称：configfs_create_dir
// 地址：0xc04d0bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_create_dir(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  char *__s1;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char *__s2;

  iVar6 = *(int *)(param_2 + 0x10);
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04d0cd2);
    (*pcVar1)();
  }
  iVar3 = *(int *)(iVar6 + 100);
  __s2 = *(char **)(param_2 + 0x20);
  piVar5 = (int *)(iVar3 + 0x10);
  piVar4 = (int *)*piVar5;
  if (piVar5 != piVar4) {
    do {
      if (piVar4[6] != 0) {
        __s1 = (char *)configfs_get_name(piVar4 + -2);
        iVar3 = strcmp(__s1,__s2);
        if (iVar3 == 0) {
          return -0x11;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar5 != piVar4);
    iVar3 = *(int *)(iVar6 + 100);
  }
  iVar3 = configfs_make_dirent(iVar3,param_2,param_1,0x41ed,0x402,param_3);
  if (iVar3 == 0) {
    iVar3 = configfs_create(param_2,0x41ed,0xc04d01a5);
    if (iVar3 == 0) {
      inc_nlink(*(undefined4 *)(iVar6 + 0x28));
      *(int *)(param_1 + 0x30) = param_2;
      return 0;
    }
    piVar5 = *(int **)(param_2 + 100);
    if (piVar5 != (int *)0x0) {
      piVar4 = (int *)piVar5[3];
      iVar6 = piVar5[2];
      *(int **)(iVar6 + 4) = piVar4;
      *piVar4 = iVar6;
      piVar5[2] = (int)(piVar5 + 2);
      piVar5[3] = (int)(piVar5 + 2);
      if (*piVar5 == 0) {
        warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
      }
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar6 + -1;
      if ((iVar6 + -1 == 0) && (-1 < piVar5[9] << 0x1f)) {
        kfree(piVar5[0xc]);
        put_fragment(piVar5[0xd]);
        kmem_cache_free(_DAT_c0845c00,piVar5);
      }
    }
  }
  return iVar3;
}
