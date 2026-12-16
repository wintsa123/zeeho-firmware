// 功能：设置 bdev_super。
// 名称：set_bdev_super
// 地址：0xc0493c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_bdev_super(int param_1,undefined4 *param_2)

{
  *(undefined4 **)(param_1 + 0x6c) = param_2;
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(int *)(param_1 + 0x70) = *(int *)(param_2[0x12] + 0x20c) + 200;
  return 0;
}
