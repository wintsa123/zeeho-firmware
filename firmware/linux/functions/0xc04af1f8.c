// 功能：将调用转交给 mark_page_accessed。
// 名称：touch_buffer
// 地址：0xc04af1f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void touch_buffer(int param_1)

{
  mark_page_accessed(*(undefined4 *)(param_1 + 8));
  return;
}
