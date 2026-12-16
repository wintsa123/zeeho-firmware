// 功能：may_umount：判断 mount 是否可卸载：持 namespace_sem 读锁调用 propagate_mount_busy(real_mount(mnt), 2)，busy 则返回 0，否则返回 1。
// 名称：may_umount
// 地址：0xc04a572c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool may_umount(int param_1)

{
  int iVar1;

  down_read(&DAT_c08199b4);
  _DAT_c08448ac = _DAT_c08448ac + 1;
  iVar1 = propagate_mount_busy(param_1 + -0x10,2);
  _DAT_c08448ac = _DAT_c08448ac + 1;
  up_read(&DAT_c08199b4);
  return iVar1 == 0;
}
