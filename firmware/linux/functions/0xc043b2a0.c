// 功能：把当前任务作为 waiter 阻塞到 rt_mutex：将 waiter 入队并设置 owner，若已有 waiter 则沿 PI 链调整优先级，最后触发 rt_mutex_adjust_prio_chain。
// 名称：task_blocks_on_rt_mutex
// 地址：0xc043b2a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_blocks_on_rt_mutex(int *param_1,int param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  uVar7 = param_1[2] & 0xfffffffe;
  if (param_3 == uVar7) {
    return 0xffffffdd;
  }
  __rt_mutex_adjust_prio(param_3);
  *(uint *)(param_2 + 0x18) = param_3;
  *(int **)(param_2 + 0x1c) = param_1;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_3 + 0x18);
  uVar5 = *(undefined4 *)(param_3 + 0xfc);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_3 + 0xf8);
  *(undefined4 *)(param_2 + 0x2c) = uVar5;
  if (*param_1 == 0) {
    iVar6 = param_2;
  }
  else {
    iVar6 = param_1[1];
    if (param_1 != *(int **)(param_1[1] + 0x1c)) goto LAB_c043b37a;
  }
  rt_mutex_enqueue(param_1,param_2);
  *(int *)(param_3 + 0x390) = param_2;
  if (uVar7 == 0) {
    return 0;
  }
  if (param_1 == *(int **)(param_1[1] + 0x1c)) {
    if (param_2 == param_1[1]) {
      rt_mutex_dequeue_pi(uVar7,iVar6);
      rt_mutex_enqueue_pi(uVar7,param_2);
      __rt_mutex_adjust_prio(uVar7);
      iVar6 = *(int *)(uVar7 + 0x390);
      if (iVar6 == 0) {
        return 0;
      }
      uVar3 = 1;
    }
    else {
      iVar6 = *(int *)(uVar7 + 0x390);
      uVar3 = param_4;
      if (iVar6 == 0) {
        return 0;
      }
    }
    iVar6 = *(int *)(iVar6 + 0x1c);
    uVar3 = (uVar3 ^ 1) & 1;
    if (iVar6 == 0) {
      uVar3 = 1;
    }
    if (uVar3 != 0) {
      return 0;
    }
    piVar4 = (int *)(uVar7 + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    enableIRQinterrupts();
    uVar5 = rt_mutex_adjust_prio_chain(uVar7,param_4,param_1,iVar6,param_2,param_3);
    disableIRQinterrupts();
    return uVar5;
  }
LAB_c043b37a:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc043b37a);
  (*pcVar1)();
}
