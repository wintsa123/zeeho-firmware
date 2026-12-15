// 功能：kernfs inode 的 listxattr 实现：取节点 iattrs，失败返回 -ENOMEM；调用 simple_xattr_list 把 iattrs 中内嵌 xattr 链表的名字列表拷贝到用户缓冲。
// 名称：kernfs_iop_listxattr
// 地址：0xc04cc280
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_listxattr(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kernfs_iattrs(*(undefined4 *)(param_1 + 100));
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar2 = simple_xattr_list(*(undefined4 *)(param_1 + 0x28),iVar1 + 0x40,param_2,param_3);
  return uVar2;
}
