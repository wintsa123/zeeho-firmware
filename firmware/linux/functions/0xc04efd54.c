// 功能：将调用转交给 yaffs_iget。
// 名称：yaffs2_nfs_get_inode
// 地址：0xc04efd54
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_nfs_get_inode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  yaffs_iget(param_1,param_3);
  return;
}
