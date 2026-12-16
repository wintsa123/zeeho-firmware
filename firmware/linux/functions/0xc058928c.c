// 功能：设置设备自动挂起延迟：kstrtol 解析毫秒值，在设备锁内调用 pm_runtime_set_autosuspend_delay 并更新定时器。
// 名称：autosuspend_delay_ms_store
// 地址：0xc058928c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
autosuspend_delay_ms_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x99) << 0x1c)) {
    return 0xfffffffb;
  }
  iVar1 = _kstrtol(param_3,10,&uStack_14);
  if (iVar1 == 0) {
    mutex_lock(param_1 + 0x34);
    pm_runtime_set_autosuspend_delay(param_1,uStack_14);
    mutex_unlock(param_1 + 0x34);
  }
  else {
    param_4 = 0xffffffea;
  }
  return param_4;
}
