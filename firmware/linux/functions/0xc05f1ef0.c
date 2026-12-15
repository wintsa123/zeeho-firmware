// 功能：cpufreq 通用挂起回调：若 policy 配置了 suspend_freq，则调用 __cpufreq_driver_target 切换到该频率。
// 名称：cpufreq_generic_suspend
// 地址：0xc05f1ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_generic_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = 0;
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar1 = __cpufreq_driver_target(param_1,*(int *)(param_1 + 0x34),1,param_4,param_4),
     iVar1 != 0)) {
    printk(&DAT_c077c704,"cpufreq_generic_suspend",*(undefined4 *)(param_1 + 0x34),iVar1);
  }
  return iVar1;
}
