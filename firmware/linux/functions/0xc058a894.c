// 功能：runtime idle 入口：若带 RPM_ASYNC 标志则递减 usage_count，计数归零时关中断调用 rpm_idle。
// 名称：__pm_runtime_idle
// 地址：0xc058a894
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __pm_runtime_idle(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (param_2 << 0x1d < 0) {
    piVar4 = (int *)(param_1 + 0x90);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 != 0) {
      return 0;
    }
  }
  disableIRQinterrupts();
  uVar2 = rpm_idle();
  return uVar2;
}
