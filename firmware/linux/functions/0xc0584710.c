// 功能：返回表达式 *(int *)(param_1 + 0x48) + 0x4c 的值。
// 名称：bus_get_device_klist
// 地址：0xc0584710
// 组件：Linux
// 反编译器：Ghidra 12.2

int bus_get_device_klist(int param_1)

{
  return *(int *)(param_1 + 0x48) + 0x4c;
}
