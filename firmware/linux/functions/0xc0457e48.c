// 功能：释放 cgroup 命名空间：释放其 css_set 引用、扣减用户计数、归还 proc inode 号，最后 kfree 整个 cgroup_namespace 结构。
// 名称：free_cgroup_ns
// 地址：0xc0457e48
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_cgroup_ns(int param_1)

{
  put_css_set(*(undefined4 *)(param_1 + 0x18));
  dec_ucount(*(undefined4 *)(param_1 + 0x14),6);
  proc_free_inum(*(undefined4 *)(param_1 + 0xc));
  kfree(param_1);
  return;
}
