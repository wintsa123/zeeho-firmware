// 功能：从fib_info哈希中释放引用：自旋锁保护下递减fib_clntref，归零则从hash链表摘除并free_fib_info。
// 名称：fib_release_info
// 地址：0xc067e068
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_release_info(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_8;

  iVar2 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) = iVar2;
  uStack_8 = param_4;
  if ((param_1 != (int *)0x0) && (iVar4 = param_1[5], param_1[5] = iVar4 + -1, iVar4 + -1 == 0)) {
    iVar2 = *param_1;
    piVar3 = (int *)param_1[1];
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    *param_1 = 0x100;
    param_1[1] = 0x200;
    if (param_1[9] != 0) {
      iVar2 = param_1[2];
      piVar3 = (int *)param_1[3];
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar3;
      }
      param_1[2] = 0x100;
      param_1[3] = 0x200;
    }
    if (param_1[0x11] != 0) {
      iVar2 = param_1[0x12];
      piVar3 = (int *)param_1[0x13];
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar3;
      }
      param_1[0x12] = 0x100;
      param_1[0x13] = 0x200;
    }
    *(undefined1 *)(param_1 + 8) = 1;
    param_1 = param_1 + 6;
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1 + -1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      free_fib_info();
      __local_bh_enable_ip(0xc067e0dc,0x200);
      return;
    }
  }
  __local_bh_enable_ip(0xc067e0dc,0x200,iVar2,param_4);
  return;
}
