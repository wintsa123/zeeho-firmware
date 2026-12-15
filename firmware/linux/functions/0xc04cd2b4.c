// 功能：从 dentry 反查 kernfs_node：仅当 dentry->d_sb->s_op 等于 kernfs_sops(DAT_c06d6800) 时返回 dentry->d_fsdata(inode 私有数据，即 kernfs 节点)，否则返回 NULL。
// 名称：kernfs_node_from_dentry
// 地址：0xc04cd2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_node_from_dentry(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(*(int *)(param_1 + 0x5c) + 0x24) == &DAT_c06d6800) {
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
