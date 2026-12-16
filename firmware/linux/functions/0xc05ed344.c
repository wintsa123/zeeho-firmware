// 功能：新适配器登记时回调：对适配器运行 i2c_detect 探测设备，若驱动含 attach_adapter 则调用旧式回调。
// 名称：__process_new_adapter
// 地址：0xc05ed344
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __process_new_adapter(int param_1,undefined4 param_2)

{
  i2c_detect(param_2,param_1 + -0x1c);
  if (*(int *)(param_1 + -0x18) != 0) {
    i2c_do_add_adapter_part_0(param_1 + -0x1c,param_2);
  }
  return 0;
}
