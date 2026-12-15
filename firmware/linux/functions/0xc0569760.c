// 功能：将调用转交给 mutex_unlock。
// 名称：misc_seq_stop
// 地址：0xc0569760
// 组件：Linux
// 反编译器：Ghidra 12.2

void misc_seq_stop(void)

{
  mutex_unlock(&DAT_c0821154);
  return;
}
