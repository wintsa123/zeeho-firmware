// 功能：替换平台设备的资源数组：用 kmemdup 复制 param_3 个 0x20 字节资源，释放旧数组并更新数量。
// 名称：platform_device_add_resources
// 地址：0xc05865f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 platform_device_add_resources(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = kmemdup(param_2,param_3 << 5,0x24000c0), iVar1 != 0)) {
    kfree(*(undefined4 *)(param_1 + 0x14c));
    *(int *)(param_1 + 0x148) = param_3;
    *(int *)(param_1 + 0x14c) = iVar1;
    return 0;
  }
  return 0xfffffff4;
}
