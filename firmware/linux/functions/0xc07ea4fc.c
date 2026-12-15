// 功能：注册 Sunplus CPU 调频驱动和事件通知器。
// 名称：sp_cpufreq_init
// 地址：0xc07ea4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_cpufreq_init(void)

{
  int iVar1;

  iVar1 = cpufreq_register_driver("sp_cpufreq");
  if (iVar1 == 0) {
    cpufreq_register_notifier(&DAT_c081d6d0,0);
  }
  return iVar1;
}
