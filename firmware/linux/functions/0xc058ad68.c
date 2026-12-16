// 功能：runtime resume 入口：若带 RPM_ASYNC 标志则递增 usage_count，随后关中断调用 rpm_resume 执行恢复。
// 名称：__pm_runtime_resume
// 地址：0xc058ad68
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pm_runtime_resume(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if (param_2 << 0x1d < 0) {
    piVar2 = (int *)(param_1 + 0x90);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  disableIRQinterrupts();
  rpm_resume();
  return;
}
