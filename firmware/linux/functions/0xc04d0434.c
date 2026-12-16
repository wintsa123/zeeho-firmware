// 功能：configfs dentry 释放回调：清理 dentry 关联 dirent，递减引用并在必要时 put_fragment，同时释放 dirent 名称与缓存。
// 名称：configfs_d_iput
// 地址：0xc04d0434
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void configfs_d_iput(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 100);
  uVar2 = param_2;
  if (piVar4 != (int *)0x0) {
    if (piVar4[0xb] == param_1) {
      piVar4[0xb] = 0;
    }
    if (*piVar4 == 0) {
      warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
      uVar2 = extraout_r1;
    }
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    param_3 = 0;
    if ((iVar3 + -1 == 0) && (-1 < piVar4[9] << 0x1f)) {
      kfree(piVar4[0xc]);
      put_fragment(piVar4[0xd]);
      kmem_cache_free(_DAT_c0845c00,piVar4);
      iput(param_2);
      return;
    }
  }
  iput(param_2,uVar2,param_3,param_4);
  return;
}
