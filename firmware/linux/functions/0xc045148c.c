// 功能：任务退出时遍历其 pi_state 链表，逐个摘链并释放对应 rt_mutex，操作期间关闭中断以保持链表一致。
// 名称：exit_pi_state_list
// 地址：0xc045148c
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_pi_state_list(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (DAT_c08008c8 == 0) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x428);
  while (param_1 + 0x428 != iVar1) {
    while( true ) {
      piVar3 = *(int **)(param_1 + 0x428);
      enableIRQinterrupts();
      disableIRQinterrupts();
      if (*(int **)(param_1 + 0x428) != piVar3) break;
      if (piVar3[5] != param_1) {
        warn_slowpath_null("kernel/futex.c",0x390);
      }
      if (piVar3 == (int *)*piVar3) {
        warn_slowpath_null("kernel/futex.c",0x391);
      }
      iVar1 = *piVar3;
      piVar2 = (int *)piVar3[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
      piVar3[5] = 0;
      enableIRQinterrupts();
      rt_mutex_unlock(piVar3 + 2);
      disableIRQinterrupts();
      if (param_1 + 0x428 == *(int *)(param_1 + 0x428)) goto LAB_c0451500;
    }
    iVar1 = *(int *)(param_1 + 0x428);
  }
LAB_c0451500:
  enableIRQinterrupts();
  return;
}
