// 功能：将调用转交给 put_pid。
// 名称：delayed_put_pid
// 地址：0xc042e278
// 组件：Linux
// 反编译器：Ghidra 12.2

void delayed_put_pid(int param_1)

{
  put_pid(param_1 + -0x14);
  return;
}
