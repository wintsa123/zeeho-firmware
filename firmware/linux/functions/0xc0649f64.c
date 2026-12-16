// 功能：将调用转交给 mutex_unlock。
// 名称：seq_stop
// 地址：0xc0649f64
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_stop(void)

{
  mutex_unlock(&DAT_c082fadc);
  return;
}
