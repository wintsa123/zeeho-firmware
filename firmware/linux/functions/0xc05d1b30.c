// 功能：configfs 复合设备 disconnect 回调：composite_dev 有效时调用 composite_disconnect 执行断开流程。
// 名称：configfs_composite_disconnect
// 地址：0xc05d1b30
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_composite_disconnect(int param_1)

{
  if (*(int *)(param_1 + 0x84) == 0) {
    return;
  }
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x84) == 0) || (*(char *)(*(int *)(param_1 + 0x84) + 0x70) != '\0')) {
    return;
  }
  composite_disconnect();
  return;
}
