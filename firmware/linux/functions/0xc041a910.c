// 功能：返回表达式 *(int *)(*(int *)(&DAT_c0836410 + param_1 * 4) + 0xc) != 0 的值。
// 名称：IS_PSU_DETECT_EXIST
// 地址：0xc041a910
// 组件：Linux
// 反编译器：Ghidra 12.2

bool IS_PSU_DETECT_EXIST(int param_1)

{
  return *(int *)(*(int *)(&DAT_c0836410 + param_1 * 4) + 0xc) != 0;
}
