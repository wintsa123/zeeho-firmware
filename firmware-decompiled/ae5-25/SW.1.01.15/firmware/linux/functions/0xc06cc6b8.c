// 功能：删除 FIB 相关 proc 条目：依次 remove_proc_entry("fib_trie")、remove_proc_entry("fib_triestat")、remove_proc_entry("route")，父目录为 net+0x5c。
// 名称：fib_proc_exit
// 地址：0xc06cc6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_proc_exit(int param_1)

{
  remove_proc_entry("fib_trie",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry("fib_triestat",*(undefined4 *)(param_1 + 0x5c));
  remove_proc_entry("route",*(undefined4 *)(param_1 + 0x5c));
  return;
}
