// 功能：将调用转交给 rt_mutex_trylock。
// 名称：i2c_adapter_trylock_bus
// 地址：0xc05ebb10
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_adapter_trylock_bus(int param_1)

{
  rt_mutex_trylock(param_1 + 0x14);
  return;
}
