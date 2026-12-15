// 功能：kernfs 通用 xattr 设置：用 xattr_full_name 拼出带前缀的完整属性名，确保节点 iattrs 存在，再调用 simple_xattr_set 把 value/size/flags 写入 iattrs 的 xattr 链表；分配失败返回 -ENOMEM。
// 名称：kernfs_xattr_set
// 地址：0xc04cc3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
kernfs_xattr_set(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = xattr_full_name(param_1,param_4);
  iVar2 = kernfs_iattrs(*(undefined4 *)(param_3 + 0x120));
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  uVar1 = simple_xattr_set(iVar2 + 0x40,uVar1,param_5,param_6);
  return uVar1;
}
