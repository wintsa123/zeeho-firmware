// 功能：创建 bio 对象集：共享或新建按前端填充量命名的 bio slab 缓存，创建主/备用及 bvec mempool，初始化 bioset 的救援工作队列，任何步骤失败则清理已分配资源。
// 名称：__bioset_create
// 地址：0xc0517670
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __bioset_create(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[1] = param_2;
  piVar1[5] = 0;
  piVar1[4] = 0;
  piVar1[6] = -0x20;
  piVar1[9] = -0x3fae89b7;
  piVar1[7] = (int)(piVar1 + 7);
  piVar1[8] = (int)(piVar1 + 7);
  mutex_lock(&DAT_c081c4b8);
  piVar3 = _DAT_c0847ad4;
  iVar2 = _DAT_c0847ad0;
  param_2 = param_2 + 0x90;
  if (_DAT_c0847ad0 == 0) {
    if (_DAT_c0847ad8 == 0) {
      iVar5 = 0;
      iVar6 = _DAT_c0847ad8;
LAB_c0517808:
      piVar3 = (int *)krealloc(piVar3,iVar5,0x24000c0);
      if (piVar3 == (int *)0x0) {
        mutex_unlock(&DAT_c081c4b8);
        *piVar1 = 0;
        goto LAB_c0517768;
      }
      iVar2 = _DAT_c0847ad0;
      _DAT_c0847ad4 = piVar3;
      _DAT_c0847ad8 = iVar6;
    }
LAB_c0517820:
    _DAT_c0847ad0 = iVar2 + 1;
    iVar5 = iVar2;
  }
  else {
    piVar4 = _DAT_c0847ad4;
    iVar5 = -1;
    iVar6 = 0;
    do {
      while (iVar7 = *piVar4, iVar5 != -1 || iVar7 != 0) {
        if (param_2 == piVar4[2]) {
          piVar4[1] = piVar4[1] + 1;
          if (iVar7 != 0) goto LAB_c0517782;
          goto LAB_c051770a;
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 5;
        if (iVar6 == _DAT_c0847ad0) goto LAB_c051770a;
      }
      iVar7 = iVar6 + 1;
      piVar4 = piVar4 + 5;
      iVar5 = iVar6;
      iVar6 = iVar7;
    } while (iVar7 != _DAT_c0847ad0);
LAB_c051770a:
    if (_DAT_c0847ad8 == iVar2) {
      if (iVar5 == -1) {
        iVar5 = iVar2 * 0x28;
        iVar6 = iVar2 * 2;
        goto LAB_c0517808;
      }
    }
    else if (iVar5 == -1) goto LAB_c0517820;
  }
  snprintf((char *)(piVar3 + iVar5 * 5 + 3),8,"bio-%d",iVar5);
  iVar7 = kmem_cache_create(piVar3 + iVar5 * 5 + 3,param_2,0x40,0x2000,0);
  if (iVar7 == 0) {
    mutex_unlock(&DAT_c081c4b8);
    *piVar1 = 0;
LAB_c0517768:
    kfree(piVar1);
    return (int *)0x0;
  }
  piVar3[iVar5 * 5] = iVar7;
  piVar3[iVar5 * 5 + 1] = 1;
  piVar3[iVar5 * 5 + 2] = param_2;
LAB_c0517782:
  mutex_unlock(&DAT_c081c4b8);
  *piVar1 = iVar7;
  iVar2 = mempool_create(param_1,0xc0464021,0xc0464039,iVar7);
  piVar1[2] = iVar2;
  if (iVar2 != 0) {
    if (param_3 != 0) {
      iVar2 = mempool_create(param_1,0xc0464021,0xc0464039,0);
      piVar1[3] = iVar2;
      if (iVar2 == 0) goto LAB_c05177f0;
    }
    iVar2 = __alloc_workqueue_key("bioset",8,0,0,0);
    piVar1[10] = iVar2;
    if (iVar2 != 0) {
      return piVar1;
    }
  }
LAB_c05177f0:
  bioset_free(piVar1);
  return (int *)0x0;
}
