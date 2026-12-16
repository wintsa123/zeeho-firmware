// 功能：删除 configfs 文件或符号链接：查找 dirent、取 item 引用，configfs_drop_dentry、dput 并释放 dirent，最后 config_item_put。
// 名称：configfs_unlink
// 地址：0xc04d1670
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 configfs_unlink(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  piVar7 = *(int **)(param_2 + 100);
  if (piVar7[9] << 0x1a < 0) {
    piVar8 = (int *)piVar7[8];
    iVar5 = 0;
    if (*(int *)(*(int *)(param_2 + 0x10) + 0xc) != 0) {
      iVar5 = *(int *)(*(int *)(param_2 + 0x10) + 100);
      if (*(int *)(iVar5 + 0x24) << 0x1a < 0) {
        uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 8);
      }
      else {
        uVar2 = *(undefined4 *)(iVar5 + 0x20);
      }
      iVar5 = config_item_get(uVar2);
    }
    iVar9 = *(int *)(iVar5 + 0x2c);
    piVar4 = (int *)piVar7[3];
    iVar3 = piVar7[2];
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    piVar7[2] = (int)(piVar7 + 2);
    piVar7[3] = (int)(piVar7 + 2);
    configfs_drop_dentry(piVar7,*(undefined4 *)(param_2 + 0x10));
    dput(param_2);
    if (*piVar7 == 0) {
      warn_slowpath_null("fs/configfs/configfs_internal.h",0xb4);
    }
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (-1 < piVar7[9] << 0x1f)) {
      kfree(piVar7[0xc]);
      put_fragment(piVar7[0xd]);
      kmem_cache_free(_DAT_c0845c00,piVar7);
    }
    if (((iVar9 != 0) && (iVar3 = *(int *)(iVar9 + 4), iVar3 != 0)) &&
       (pcVar6 = *(code **)(iVar3 + 8), pcVar6 != (code *)0x0)) {
      (*pcVar6)(iVar5,piVar8[2]);
    }
    iVar3 = *piVar8;
    piVar7 = (int *)piVar8[1];
    *(int **)(iVar3 + 4) = piVar7;
    *piVar7 = iVar3;
    *piVar8 = (int)piVar8;
    piVar8[1] = (int)piVar8;
    config_item_put(piVar8[2]);
    kfree(piVar8);
    config_item_put(iVar5);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
