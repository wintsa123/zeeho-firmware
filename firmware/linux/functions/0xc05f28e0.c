// 功能：切换 boost 开关：状态变化时更新 boost_enabled 并调用驱动的 boost_enable 回调，失败时回滚并打印错误。
// 名称：cpufreq_boost_trigger_state
// 地址：0xc05f28e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cpufreq_boost_trigger_state(uint param_1)

{
  int iVar1;
  char *pcVar2;

  if (*(byte *)(_DAT_c084af30 + 0x5c) != param_1) {
    disableIRQinterrupts();
    *(bool *)(_DAT_c084af30 + 0x5c) = param_1 != 0;
    iVar1 = (**(code **)(_DAT_c084af30 + 0x60))();
    if (iVar1 != 0) {
      disableIRQinterrupts();
      *(bool *)(_DAT_c084af30 + 0x5c) = param_1 == 0;
      pcVar2 = "enable";
      if (param_1 == 0) {
        pcVar2 = "disable";
      }
      printk(&DAT_c077c984,"cpufreq_boost_trigger_state",pcVar2);
      return iVar1;
    }
  }
  return 0;
}
