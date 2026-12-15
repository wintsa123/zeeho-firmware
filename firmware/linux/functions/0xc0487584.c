// 功能：将调用转交给 mutex_unlock。
// 名称：swap_stop
// 地址：0xc0487584
// 组件：Linux
// 反编译器：Ghidra 12.2

void swap_stop(void)

{
  mutex_unlock(&DAT_c08196a4);
  return;
}
