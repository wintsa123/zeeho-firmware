// 功能：将调用转交给 input_handler_for_each_handle。
// 名称：kd_nosound
// 地址：0xc055c6c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kd_nosound(void)

{
  input_handler_for_each_handle(&DAT_c081dbe4,0xc084847c,0xc055cd11);
  return;
}
