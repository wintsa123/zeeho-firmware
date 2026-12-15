// 功能：将 *param_1 + 1 写入 *param_1。
// 名称：lockref_get
// 地址：0xc0536320
// 组件：Linux
// 反编译器：Ghidra 12.2

void lockref_get(int *param_1)

{
  *param_1 = *param_1 + 1;
  return;
}
