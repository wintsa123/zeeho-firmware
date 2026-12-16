// 功能：释放 collect_mounts/__detach_mounts 收拢的挂载树：持 namespace_sem 写锁对副本调用 umount_tree(mnt,0) 全部卸载，再更新序号并解锁
// 名称：drop_collected_mounts
// 地址：0xc04a6958
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void drop_collected_mounts(int param_1)

{
  down_write(&DAT_c08199b4);
  _DAT_c08448ac = _DAT_c08448ac + 1;
  umount_tree(param_1 + -0x10,0);
  _DAT_c08448ac = _DAT_c08448ac + 1;
  namespace_unlock();
  return;
}
