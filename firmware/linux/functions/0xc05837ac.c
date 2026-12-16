// 功能：返回设备的驱动程序/总线/类名称字符串，用于日志前缀：优先 dev->driver->name，其次 bus->name、class->name。
// 名称：dev_driver_string
// 地址：0xc05837ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * dev_driver_string(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x44);
  if (((puVar1 == (undefined4 *)0x0) &&
      (puVar1 = *(undefined4 **)(param_1 + 0x40), puVar1 == (undefined4 *)0x0)) &&
     (puVar1 = *(undefined4 **)(param_1 + 0x120), puVar1 == (undefined4 *)0x0)) {
    return &DAT_c07556d8;
  }
  return (undefined1 *)*puVar1;
}
