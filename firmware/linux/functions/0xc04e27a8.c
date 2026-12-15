// 功能：更新 inode ctime：若 inode 带 I_DIRTY 标志则直接返回，否则刷新 ctime 为当前时间并调用 fuse_update_ctime_part_0 标记 inode 脏。
// 名称：fuse_update_ctime
// 地址：0xc04e27a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_update_ctime(int param_1)

{
  if (*(int *)(param_1 + 0xc) << 0x18 < 0) {
    return;
  }
  fuse_update_ctime_part_0();
  return;
}
