// 功能：将调用转交给 remove_proc_entry。
// 名称：ip6_flowlabel_proc_fini
// 地址：0xc06cc9e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_flowlabel_proc_fini(int param_1)

{
  remove_proc_entry("ip6_flowlabel",*(undefined4 *)(param_1 + 0x5c));
  return;
}
