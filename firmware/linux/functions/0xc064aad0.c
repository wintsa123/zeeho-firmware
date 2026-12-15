// 功能：将调用转交给 mutex_lock。
// 名称：nfnl_lock
// 地址：0xc064aad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnl_lock(int param_1)

{
  mutex_lock(param_1 * 0x10 + -0x3f7b2ff4);
  return;
}
