// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：pm_qos_read_value
// 地址：0xc043ba1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_qos_read_value(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
