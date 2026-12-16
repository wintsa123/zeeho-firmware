// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：_regmap_bus_reg_write
// 地址：0xc058c524
// 组件：Linux
// 反编译器：Ghidra 12.2

void _regmap_bus_reg_write(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc058c52a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x48) + 0x10))(*(undefined4 *)(param_1 + 0x4c));
  return;
}
