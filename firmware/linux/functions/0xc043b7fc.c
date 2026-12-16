// 功能：返回表达式 *(int *)(param_1 + 0x14) != 0 的值。
// 名称：pm_qos_request_active
// 地址：0xc043b7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool pm_qos_request_active(int param_1)

{
  return *(int *)(param_1 + 0x14) != 0;
}
