// 功能：将调用转交给 mutex_unlock。
// 名称：nfnl_unlock
// 地址：0xc064aae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnl_unlock(int param_1)

{
  mutex_unlock(param_1 * 0x10 + -0x3f7b2ff4);
  return;
}
