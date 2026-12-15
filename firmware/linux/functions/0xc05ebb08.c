// 功能：将调用转交给 rt_mutex_unlock。
// 名称：i2c_adapter_unlock_bus
// 地址：0xc05ebb08
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_adapter_unlock_bus(int param_1)

{
  rt_mutex_unlock(param_1 + 0x14);
  return;
}
