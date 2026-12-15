// 功能：移除 waiter。
// 名称：remove_waiter
// 地址：0xc043b384
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_waiter(int *param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar4 = param_1[1];
  if (param_1 != *(int **)(iVar4 + 0x1c)) {
LAB_c043b42a:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc043b42a);
    (*pcVar1)();
  }
  uVar5 = param_1[2] & 0xfffffffe;
  rt_mutex_dequeue();
  *(undefined4 *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x390) = 0;
  if (uVar5 == 0 || param_2 != iVar4) {
    return;
  }
  rt_mutex_dequeue_pi(uVar5,param_2);
  if (*param_1 != 0) {
    if (param_1 != *(int **)(param_1[1] + 0x1c)) goto LAB_c043b42a;
    rt_mutex_enqueue_pi(uVar5);
  }
  __rt_mutex_adjust_prio(uVar5);
  if (*(int *)(uVar5 + 0x390) != 0) {
    if (*(int *)(*(int *)(uVar5 + 0x390) + 0x1c) == 0) {
      return;
    }
    piVar3 = (int *)(uVar5 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
    enableIRQinterrupts();
    uStack_1c = *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
    uStack_20 = 0;
    rt_mutex_adjust_prio_chain(uVar5,0,param_1);
    disableIRQinterrupts();
  }
  return;
}
