// 功能：注销 I2C 客户端：跳过名称为 "dummy" 的占位设备，其余调用 device_unregister 移除。
// 名称：__unregister_client
// 地址：0xc05ebea0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __unregister_client(int param_1)

{
  int iVar1;

  if (*(undefined4 **)(param_1 + 0x30) != &DAT_c082bcf4) {
    return 0;
  }
  if ((param_1 == 0x20) || (iVar1 = strcmp((char *)(param_1 + -0x1c),"dummy"), iVar1 == 0)) {
    return 0;
  }
  device_unregister(param_1);
  return 0;
}
