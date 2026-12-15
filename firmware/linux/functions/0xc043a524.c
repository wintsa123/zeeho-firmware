// 功能：控制 idle poll 计数：参数非 0 时递增；为 0 时递减，计数值下溢且已告警标志未置位时打印 kernel/sched/idle.c:39 告警。
// 名称：cpu_idle_poll_ctrl
// 地址：0xc043a524
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_idle_poll_ctrl(int param_1)

{
  if (param_1 != 0) {
    DAT_c0800870 = DAT_c0800870 + 1;
    return;
  }
  DAT_c0800870 = DAT_c0800870 + -1;
  if ((DAT_c0800870 < 0) && (DAT_c0834718 == '\0')) {
    DAT_c0834718 = 1;
    warn_slowpath_null("kernel/sched/idle.c",0x27);
    return;
  }
  return;
}
