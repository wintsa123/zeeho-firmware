// 功能：将调用转交给 cancel_work_sync。
// 名称：tty_buffer_cancel_work
// 地址：0xc0558540
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_cancel_work(int param_1)

{
  cancel_work_sync(param_1 + 4);
  return;
}
