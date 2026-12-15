// 功能：将调用转交给 kfree。
// 名称：kset_release
// 地址：0xc052f9ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void kset_release(int param_1)

{
  kfree(param_1 + -8);
  return;
}
