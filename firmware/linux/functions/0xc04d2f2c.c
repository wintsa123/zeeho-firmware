// 功能：处理 NFS 文件句柄的父节点请求：从 fh 取父 inode 信息，调用 squashfs_export_iget 返回父 dentry。
// 名称：squashfs_fh_to_parent
// 地址：0xc04d2f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 squashfs_fh_to_parent(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 2 && 3 < param_3) {
    uVar1 = squashfs_export_iget(param_1,*(undefined4 *)(param_2 + 8));
    return uVar1;
  }
  return 0;
}
