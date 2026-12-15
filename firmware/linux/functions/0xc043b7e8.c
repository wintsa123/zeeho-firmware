// 功能：返回表达式 *(undefined4 *)(**(int **)(&DAT_c06d0578 + param_1 * 4) + 8) 的值。
// 名称：pm_qos_request
// 地址：0xc043b7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_qos_request(int param_1)

{
  return *(undefined4 *)(**(int **)(&DAT_c06d0578 + param_1 * 4) + 8);
}
