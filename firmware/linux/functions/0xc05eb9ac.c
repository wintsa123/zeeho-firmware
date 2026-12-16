// 功能：驱动移除回调：若设备是 I2C client，则调用 i2c_do_del_adapter 清理该适配器上由该驱动管理的客户端。
// 名称：__process_removed_driver
// 地址：0xc05eb9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __process_removed_driver(int param_1,undefined4 param_2)

{
  if (*(undefined **)(param_1 + 0x30) == &DAT_c082bd0c) {
    i2c_do_del_adapter(param_2,param_1 + -0x38);
    return 0;
  }
  return 0;
}
