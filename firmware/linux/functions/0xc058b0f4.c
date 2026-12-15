// 功能：允许设备 runtime PM 自动挂起：设置 runtime_auto 标志并递减 usage_count，计数归零时调用 rpm_idle 触发自动挂起。
// 名称：pm_runtime_allow
// 地址：0xc058b0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_allow(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  disableIRQinterrupts();
  if (*(char *)(param_1 + 0x98) < '\0') {
    enableIRQinterrupts();
    return;
  }
  *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) | 0x80;
  piVar3 = (int *)(param_1 + 0x90);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    rpm_idle(param_1,9);
    enableIRQinterrupts();
    return;
  }
  enableIRQinterrupts();
  return;
}
