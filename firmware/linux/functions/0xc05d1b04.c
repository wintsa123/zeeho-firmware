// 功能：configfs 复合设备 suspend 回调：composite_dev 有效且当前未挂起时调用 composite_suspend 通知各 function 挂起。
// 名称：configfs_composite_suspend
// 地址：0xc05d1b04
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_composite_suspend(int param_1)

{
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x84) == 0) || (*(char *)(*(int *)(param_1 + 0x84) + 0x70) != '\0')) {
    return;
  }
  composite_suspend();
  return;
}
