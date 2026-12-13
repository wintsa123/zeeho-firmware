// 功能：功能未能确认；可见对 mutex_lock、strlcpy 的调用。
// 名称：boot_override_clocksource
// 地址：0xc07e3e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 boot_override_clocksource(int param_1)

{
  mutex_lock(&DAT_c08167b0);
  if (param_1 != 0) {
    strlcpy(&DAT_c0840c98,param_1,0x20);
  }
  mutex_unlock(&DAT_c08167b0);
  return 1;
}
