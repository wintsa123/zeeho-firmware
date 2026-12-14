// 功能：处理 nohlt 启动参数：将强制空闲轮询标志 cpu_idle_force_poll 清零。
// 名称：cpu_idle_nopoll_setup
// 地址：0xc07e3348
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpu_idle_nopoll_setup(void)

{
  DAT_c0800870 = 0;
  return 1;
}
