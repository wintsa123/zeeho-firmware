// 功能：将调用转交给 remove_proc_entry。
// 名称：ac6_proc_exit
// 地址：0xc0698c68
// 组件：Linux
// 反编译器：Ghidra 12.2

void ac6_proc_exit(int param_1)

{
  remove_proc_entry("anycast6",*(undefined4 *)(param_1 + 0x5c));
  return;
}
