// 功能：fib_info的RCU释放回调：遍历每个fib_nh释放dst/neigh等引用，释放per-cpu统计与rfib，最后kfree整个fib_info。
// 名称：free_fib_info_rcu
// 地址：0xc067de8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_fib_info_rcu(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar3;
  int iVar4;
  int iVar5;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (*(int *)(param_1 + 8) != 0) {
    param_2 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x29c);
    *piVar3 = *piVar3 + -1;
  }
  iVar5 = *(int *)(param_1 + 0x38);
  if (iVar5 != 0) {
    piVar3 = (int *)(iVar5 + -4);
    do {
      piVar3 = piVar3 + 1;
      piVar2 = (int *)*piVar3;
      while (piVar2 != (int *)0x0) {
        iVar4 = *piVar2;
        rt_fibinfo_free(piVar2 + 7,param_2);
        rt_fibinfo_free(piVar2 + 8);
        kfree(piVar2);
        piVar2 = (int *)iVar4;
        param_2 = extraout_r1;
      }
    } while ((int *)(iVar5 + 0x1ffc) != piVar3);
    kfree(iVar5);
    param_2 = extraout_r1_00;
  }
  piVar3 = *(int **)(param_1 + 0x30);
  if (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    if (((iVar5 != 0) && (*(short *)(iVar5 + 0x36) < 1)) &&
       ((*(int *)(iVar5 + 0x40) != 0 || (iVar5 = dst_destroy(), iVar5 != 0)))) {
      __dst_free();
    }
    free_percpu(piVar3);
    param_2 = extraout_r1_01;
  }
  rt_fibinfo_free(param_1 + 0x34,param_2);
  if (*(undefined **)(param_1 + -0xc) != &DAT_c06f86a4) {
    piVar3 = (int *)(*(undefined **)(param_1 + -0xc) + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      kfree();
      kfree(param_1 + -0x3c);
      return;
    }
  }
  kfree(param_1 + -0x3c);
  return;
}
