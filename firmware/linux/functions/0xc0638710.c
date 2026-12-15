// 功能：从 socket 扣除 BPF 过滤器占用的内存并递减过滤器引用计数，引用归零后延迟释放过滤器对象。
// 名称：sk_filter_uncharge
// 地址：0xc0638710
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_filter_uncharge(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  piVar2 = (int *)(param_1 + 0xcc);
  HintPreloadData(piVar2);
  uVar3 = (*(int *)(param_2[3] + 4) + 3) * 8;
  if (uVar3 < 0x18) {
    uVar3 = 0x18;
  }
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 - uVar3;
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    iVar4 = *param_2;
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    call_rcu_sched(param_2 + 1,0xc0637db5);
    return;
  }
  return;
}
