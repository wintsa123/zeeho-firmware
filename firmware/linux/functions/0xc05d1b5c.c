// 功能：configfs 复合设备 setup 回调：composite_dev 存在且未标记特殊状态时调用 composite_setup 处理 ep0 控制请求并返回其结果。
// 名称：configfs_composite_setup
// 地址：0xc05d1b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_composite_setup(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x84) == 0) {
    return 0;
  }
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x84) == 0) || (*(char *)(*(int *)(param_1 + 0x84) + 0x70) != '\0')) {
    return 0;
  }
  uVar1 = composite_setup();
  return uVar1;
}
