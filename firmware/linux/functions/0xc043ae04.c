// 功能：把 waiter 按优先级插入 owner 任务的 pi_waiters 红黑树，用于优先级继承计算。
// 名称：rt_mutex_enqueue_pi
// 地址：0xc043ae04
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_enqueue_pi(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x388);
  piVar2 = (int *)(param_1 + 0x388);
  if (iVar3 != 0) {
    bVar1 = true;
    while( true ) {
      piVar2 = (int *)(iVar3 + 4);
      if ((*(int *)(param_2 + 0x20) < *(int *)(iVar3 + 0x14)) ||
         ((*(int *)(param_2 + 0x20) < 0 &&
          ((int)((*(int *)(param_2 + 0x2c) - *(int *)(iVar3 + 0x20)) -
                (uint)(*(uint *)(param_2 + 0x28) < *(uint *)(iVar3 + 0x1c))) < 0)))) {
        piVar2 = (int *)(iVar3 + 8);
        iVar4 = *piVar2;
      }
      else {
        iVar4 = *piVar2;
        bVar1 = false;
      }
      if (iVar4 == 0) break;
      iVar3 = iVar4;
    }
    if (!bVar1) goto LAB_c043ae42;
  }
  *(int *)(param_1 + 0x38c) = param_2 + 0xc;
LAB_c043ae42:
  *(int *)(param_2 + 0xc) = iVar3;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *piVar2 = param_2 + 0xc;
  rb_insert_color();
  return;
}
