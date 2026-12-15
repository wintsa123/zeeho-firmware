// 功能：强制恢复设备（系统唤醒路径）：若设备处于 suspended，则先将 runtime 状态设为 active 并调用 runtime_resume 回调，失败恢复 suspended，最后使能 runtime PM。
// 名称：pm_runtime_force_resume
// 地址：0xc058b090
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_runtime_force_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  pcVar1 = (code *)__rpm_get_callback(param_1,0x54,param_3,param_4,param_4);
  if (pcVar1 == (code *)0x0) {
    iVar2 = -0x26;
  }
  else if (*(int *)(param_1 + 0xa0) == 2) {
    iVar2 = __pm_runtime_set_status(param_1,0);
    if (iVar2 == 0) {
      iVar2 = (*pcVar1)(param_1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xac) = 0xffff8ad0;
        pm_runtime_enable(param_1);
        return 0;
      }
      __pm_runtime_set_status(param_1,2);
    }
  }
  else {
    iVar2 = 0;
  }
  pm_runtime_enable(param_1);
  return iVar2;
}
