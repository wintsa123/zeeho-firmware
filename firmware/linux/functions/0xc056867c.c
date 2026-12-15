// 功能：将调用转交给 fasync_helper，不传入参数。
// 名称：random_fasync
// 地址：0xc056867c
// 组件：Linux
// 反编译器：Ghidra 12.2

void random_fasync(void)

{
  fasync_helper();
  return;
}
