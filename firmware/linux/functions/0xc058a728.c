// 功能：安排延迟 runtime 挂起：解析延迟毫秒，检查挂起许可，设置 autosuspend 定时器。
// 名称：pm_schedule_suspend
// 地址：0xc058a728
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_schedule_suspend(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  disableIRQinterrupts();
  if (param_2 == 0) {
    iVar1 = rpm_suspend(param_1,1,param_3,param_4,param_4);
    return iVar1;
  }
  iVar1 = rpm_check_suspend_allowed();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      del_timer(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
    iVar2 = __msecs_to_jiffies(param_2);
    *(byte *)(param_1 + 0x99) = *(byte *)(param_1 + 0x99) & 0xef;
    *(uint *)(param_1 + 0x70) = (uint)(iVar2 + -30000 == 0) + iVar2 + -30000;
    mod_timer(param_1 + 0x58);
  }
  return iVar1;
}
