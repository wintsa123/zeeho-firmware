// 功能：将调用转交给 up_read。
// 名称：c_stop
// 地址：0xc05069b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void c_stop(void)

{
  up_read(&DAT_c081ad88);
  return;
}
