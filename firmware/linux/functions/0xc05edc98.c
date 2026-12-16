// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：i2c_mux_functionality
// 地址：0xc05edc98
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_mux_functionality(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05edca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(**(int **)(*(int *)(param_1 + 0xc) + 0x1dc) + 8) + 8))();
  return;
}
