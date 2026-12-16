// 功能：nsfs dentry 剪枝回调：若 dentry 私有字段(dentry+0x28)非空，则通过其 ns_ops？指向的 inode 私有区 (偏移 +0x120) 把其中的 nstype 字段清零，用于释放无效命名空间 dentry 时清理缓存。
// 名称：ns_prune_dentry
// 地址：0xc04aeed0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ns_prune_dentry(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    **(undefined4 **)(*(int *)(param_1 + 0x28) + 0x120) = 0;
  }
  return;
}
