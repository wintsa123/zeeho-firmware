// 功能：将 param_2 写入 param_1 偏移 0x20 处的字段。
// 名称：fsnotify_set_mark_ignored_mask_locked
// 地址：0xc04b91a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_set_mark_ignored_mask_locked(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}
