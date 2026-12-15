// 功能：在 console_lock 下设置 pm_vt_switch_required 标志（param_1==0 时置位），控制系统挂起时对 VT 切换的限制。
// 名称：pm_set_vt_switch
// 地址：0xc055a18c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pm_set_vt_switch(int param_1)

{
  console_lock();
  _DAT_c0848318 = (uint)(param_1 == 0);
  console_unlock();
  return;
}
