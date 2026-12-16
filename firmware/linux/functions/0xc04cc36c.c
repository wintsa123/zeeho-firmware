// 功能：kernfs inode 的 permission 检查：若 requested_mask 含 MAY_NOT_BLOCK 标志则返回 -EAGAIN(-10) 让 VFS 重试；否则刷新节点属性后调用 generic_permission 判定权限。
// 名称：kernfs_iop_permission
// 地址：0xc04cc36c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_iop_permission(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 << 0x18 < 0) {
    return 0xfffffff6;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x120);
  mutex_lock(&DAT_c0819e38);
  kernfs_refresh_inode(uVar1,param_1);
  mutex_unlock(&DAT_c0819e38);
  uVar1 = generic_permission(param_1,param_2);
  return uVar1;
}
