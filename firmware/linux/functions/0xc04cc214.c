// 功能：kernfs security 命名空间 xattr 设置入口：先确保节点 iattrs 已分配，失败返回 -ENOMEM；否则固定返回 -EOPNOTSUPP(-95)，表示 kernfs 不支持 security.* xattr 写入。
// 名称：kernfs_security_xattr_set
// 地址：0xc04cc214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_security_xattr_set(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kernfs_iattrs(*(undefined4 *)(param_3 + 0x120));
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0xffffffa1;
  }
  return uVar2;
}
