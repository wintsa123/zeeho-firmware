// 功能：为指定 CPU 启用上下文跟踪：递增静态键计数，在关中断状态下设置该 CPU 的跟踪状态，状态异常时发出内核告警。
// 名称：context_tracking_cpu_set
// 地址：0xc07e4c50
// 组件：Linux
// 反编译器：Ghidra 12.2

int context_tracking_cpu_set(int param_1)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (DAT_c081874c == '\0') {
    in_ZR = '\0';
    in_NG = '\0';
    DAT_c081874c = '\x01';
    param_1 = static_key_slow_inc(&DAT_c08422f4);
  }
  if (DAT_c07fb18c == '\0') {
    param_1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    DAT_c07fe000 = DAT_c07fe000 | 0x1000;
    if (((undefined4 **)DAT_c0803ee0 != &DAT_c0803ee0) && (DAT_c083474f == '\0')) {
      DAT_c083474f = '\x01';
      param_1 = warn_slowpath_null("kernel/context_tracking.c",0xcd);
    }
    DAT_c07fb18c = '\x01';
  }
  return param_1;
}
