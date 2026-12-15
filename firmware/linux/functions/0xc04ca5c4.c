// 功能：在 ctl_dir 的红黑树中查找第一个可用的 sysctl 表项节点：从给定节点开始，检查节点关联的 ctl_table 是否处于未注销/可用状态（+0x10 字段为 0），可用则原子递增表项使用计数 +4 并返回节点，否则 rb_next 跳到中序后继；遍历完返回 0。
// 名称：first_usable_entry
// 地址：0xc04ca5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int first_usable_entry(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar1 + 0x10) == 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return param_1;
    }
    param_1 = rb_next();
  } while (param_1 != 0);
  return 0;
}
