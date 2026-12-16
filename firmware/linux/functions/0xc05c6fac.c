// 功能：将调用转交给 kfree。
// 名称：ep_device_release
// 地址：0xc05c6fac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_device_release(int param_1)

{
  kfree(param_1 + -8);
  return;
}
