// 功能：取父目录 inode：从目录 inode 读取父 inode 编号，经 squashfs_export_iget 获取并返回父 dentry。
// 名称：squashfs_get_parent
// 地址：0xc04d2f20
// 组件：Linux
// 反编译器：Ghidra 12.2

void squashfs_get_parent(int param_1)

{
  squashfs_export_iget
            (*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x1c),
             *(undefined4 *)(*(int *)(param_1 + 0x28) + -8));
  return;
}
