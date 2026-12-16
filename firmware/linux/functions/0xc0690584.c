// 功能：销毁 secpath：逐个释放其中 xfrm_state 引用，再用 kmem_cache_free 归还 secpath。
// 名称：__secpath_destroy
// 地址：0xc0690584
// 组件：Linux
// 反编译器：Ghidra 12.2

void __secpath_destroy(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (0 < *(int *)(param_1 + 4)) {
    iVar4 = 0;
    piVar5 = (int *)(param_1 + 8);
    do {
      while( true ) {
        piVar3 = (int *)(*piVar5 + 0x18);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        iVar4 = iVar4 + 1;
        if (iVar2 + -1 != 0) break;
        __xfrm_state_destroy();
        piVar5 = piVar5 + 1;
        if (*(int *)(param_1 + 4) <= iVar4) goto LAB_c06905ca;
      }
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
LAB_c06905ca:
  kmem_cache_free(DAT_c0802fc4,param_1);
  return;
}
