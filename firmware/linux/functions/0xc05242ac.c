// 功能：返回块设备的只读标志（bdev->bd_read_only）。
// 名称：bdev_read_only
// 地址：0xc05242ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bdev_read_only(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x164);
  }
  return uVar1;
}
