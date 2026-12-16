// 功能：将 0xffffff80 写入 *param_1。
// 名称：lockref_mark_dead
// 地址：0xc053636c
// 组件：Linux
// 反编译器：Ghidra 12.2

void lockref_mark_dead(undefined4 *param_1)

{
  *param_1 = 0xffffff80;
  return;
}
