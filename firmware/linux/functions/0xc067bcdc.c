// 功能：释放ip_mc_list对象：原子递减引用计数，计数归零后call_rcu_sched延迟释放并在设备销毁时释放inet_device。
// 名称：ip_ma_put
// 地址：0xc067bcdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_ma_put(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1 + 0x10;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  piVar3 = (int *)(*param_1 + 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    in_dev_finish_destroy();
    call_rcu_sched(param_1 + 0x13,0x4c);
    return;
  }
  call_rcu_sched(param_1 + 0x13,0x4c);
  return;
}
