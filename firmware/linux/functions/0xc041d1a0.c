// 功能：将调用转交给 __mmdrop。
// 名称：mmdrop_async_fn
// 地址：0xc041d1a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mmdrop_async_fn(int param_1)

{
  __mmdrop(param_1 + -400);
  return;
}
