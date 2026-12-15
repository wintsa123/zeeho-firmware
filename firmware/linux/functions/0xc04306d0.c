// 功能：注销原子通知链回调：关中断摘除匹配块，再用 synchronize_sched 等待正在执行的回调结束，返回注销结果。
// 名称：atomic_notifier_chain_unregister
// 地址：0xc04306d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 atomic_notifier_chain_unregister(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  disableIRQinterrupts();
  iVar1 = *param_1;
  if (iVar1 == 0) {
LAB_c04306ee:
    synchronize_sched();
    return 0xfffffffe;
  }
  if (param_2 != iVar1) {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 == 0) goto LAB_c04306ee;
    } while (param_2 != iVar1);
    param_1 = (int *)(iVar2 + 4);
  }
  *param_1 = *(int *)(param_2 + 4);
  synchronize_sched();
  return 0;
}
