// 功能：将调用转交给 percpu_up_write。
// 名称：locks_stop
// 地址：0xc04bedd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_stop(void)

{
  percpu_up_write(&DAT_c0819ca0);
  return;
}
