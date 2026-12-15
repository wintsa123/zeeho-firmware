// 功能：configfs 目录查找：遍历 dirent 链表按名称比较，命中时返回已有 dentry；未命中且目录可动态创建时调用 configfs_create 建立属性/子项。
// 名称：configfs_lookup
// 地址：0xc04d04a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int configfs_lookup(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  char *__s1;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  iVar7 = *(int *)(*(int *)(param_2 + 0x10) + 100);
  iVar3 = -2;
  if ((*(uint *)(iVar7 + 0x24) & 0x400) == 0) {
    piVar1 = (int *)(iVar7 + 0x10);
    for (piVar5 = (int *)*piVar1; piVar1 != piVar5; piVar5 = (int *)*piVar5) {
      piVar6 = piVar5 + -2;
      if ((piVar5[7] & 0xcU) != 0) {
        __s1 = (char *)configfs_get_name(piVar6);
        iVar3 = strcmp(__s1,*(char **)(param_2 + 0x20));
        if (iVar3 == 0) {
          iVar3 = piVar5[6];
          if (piVar6 != (int *)0x0) {
            if (*piVar6 == 0) {
              warn_slowpath_null("fs/configfs/configfs_internal.h",0xac);
            }
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              bVar2 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar2);
            *piVar6 = *piVar6 + 1;
          }
          *(int **)(param_2 + 100) = piVar6;
          piVar5[9] = param_2;
          uVar4 = 0xc04cfc7d;
          if ((piVar5[7] & 8U) == 0) {
            uVar4 = 0xc04cfc61;
          }
          iVar3 = configfs_create(param_2,*(ushort *)(iVar3 + 8) & 0xfff | 0x8000,uVar4);
          if (iVar3 != 0) {
            if (*piVar6 == 0) {
              warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
            }
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              iVar7 = *piVar6;
              bVar2 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar2);
            *piVar6 = iVar7 + -1;
            if ((iVar7 + -1 == 0) && (-1 < piVar5[7] << 0x1f)) {
              kfree(piVar5[10]);
              put_fragment(piVar5[0xb]);
              kmem_cache_free(_DAT_c0845c00,piVar6);
              return iVar3;
            }
          }
          return iVar3;
        }
      }
    }
    if (*(uint *)(param_2 + 0x1c) < 0x100) {
      d_add(param_2,0);
      return 0;
    }
    iVar3 = -0x24;
  }
  return iVar3;
}
