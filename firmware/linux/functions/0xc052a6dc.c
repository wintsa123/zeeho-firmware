// 功能：分配 blkcg 结构并初始化：kmem_cache_alloc 分配后为各已注册策略分配 policy data，失败时回滚释放。
// 名称：blkcg_css_alloc
// 地址：0xc052a6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blkcg_css_alloc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  mutex_lock(&DAT_c081cb24);
  if (param_1 == 0) {
    iVar1 = -0x3f7b7fe8;
  }
  else {
    iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (iVar1 == 0) {
LAB_c052a796:
      kfree(iVar1);
      mutex_unlock(&DAT_c081cb24);
      return -0xc;
    }
  }
  iVar4 = 0;
  piVar5 = (int *)&DAT_c08480a0;
  do {
    iVar3 = *piVar5;
    if ((iVar3 != 0) && (*(code **)(iVar3 + 0xc) != (code *)0x0)) {
      piVar2 = (int *)(**(code **)(iVar3 + 0xc))(0x24000c0);
      if (piVar2 == (int *)0x0) {
        if ((iVar4 != 0) && (*(int *)(iVar1 + 0x78) != 0)) {
          (**(code **)(_DAT_c08480a0 + 0x14))();
        }
        goto LAB_c052a796;
      }
      *(int **)(iVar1 + 0x78 + iVar4 * 4) = piVar2;
      *piVar2 = iVar1;
      piVar2[1] = iVar4;
      if (*(code **)(iVar3 + 0x10) != (code *)0x0) {
        (**(code **)(iVar3 + 0x10))();
      }
    }
    piVar2 = DAT_c081cb34;
    if (iVar4 != 0) {
      *(undefined4 **)(iVar1 + 0x80) = &DAT_c081cb30;
      iVar4 = iVar1 + 0x80;
      *(int **)(iVar1 + 0x84) = DAT_c081cb34;
      DAT_c081cb34 = (int *)iVar4;
      *(undefined4 *)(iVar1 + 0x68) = 0x2000200;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *piVar2 = iVar1 + 0x80;
      mutex_unlock();
      return iVar1;
    }
    iVar4 = 1;
    piVar5 = piVar5 + 1;
  } while( true );
}
