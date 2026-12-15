// 功能：dentry_needs_remove_privs：对 dentry 的 inode 判断是否需要清除 suid/sgid 或 file capabilities，返回 ATTR_KILL_* 掩码（实现转发到从 rename_lock 上下文拆出的 part 函数）。
// 名称：dentry_needs_remove_privs
// 地址：0xc04a3950
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dentry_needs_remove_privs(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x28) + 0xc) << 0x13 < 0) {
    return 0;
  }
  uVar1 = dentry_needs_remove_privs_part_0();
  return uVar1;
}
