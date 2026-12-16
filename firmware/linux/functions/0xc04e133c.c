// 功能：刷新 inode 的 ctime 为当前时间并标记 inode 脏（I_DIRTY_SYNC），用于目录项变更后的时间同步。
// 名称：fuse_update_ctime.part.0
// 地址：0xc04e133c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_update_ctime_part_0(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  current_time(&uStack_18,param_1);
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined4 *)(param_1 + 0x4c) = uStack_14;
  __mark_inode_dirty(param_1,1);
  return;
}
