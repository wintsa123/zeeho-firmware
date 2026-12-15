// 功能：分离 configfs 目录中的属性条目：遍历 dirent，对属性类型项摘链、configfs_drop_dentry 并递减 dirent 引用，必要时释放名称与 fragment。
// 名称：detach_attrs
// 地址：0xc04d05bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void detach_attrs(int param_1)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x30);
  if (iVar8 == 0) {
    return;
  }
  lockref_get(iVar8 + 0x54);
  piVar1 = (int *)(*(int *)(iVar8 + 100) + 0x10);
  piVar6 = (int *)*piVar1;
  piVar3 = (int *)*piVar6;
  while (piVar1 != piVar6) {
    piVar7 = piVar6 + -2;
    if ((piVar6[6] != 0) && ((piVar6[7] & 0xcU) != 0)) {
      iVar4 = *piVar6;
      piVar5 = (int *)piVar6[1];
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      *piVar6 = (int)piVar6;
      piVar6[1] = (int)piVar6;
      configfs_drop_dentry(piVar7,iVar8);
      if (*piVar7 == 0) {
        warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
      }
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (-1 < piVar6[7] << 0x1f)) {
        kfree(piVar6[10]);
        put_fragment(piVar6[0xb]);
        kmem_cache_free(_DAT_c0845c00,piVar7);
      }
    }
    piVar6 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  dput(iVar8);
  return;
}
