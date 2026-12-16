// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：fsnotify_peek_first_event
// 地址：0xc04b8d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fsnotify_peek_first_event(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
