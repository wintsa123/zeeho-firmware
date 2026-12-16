// 功能：在持锁状态下设置 mark 掩码：更新 mark->mask，若 mark 为 inode 类型（mark+0x24 位 1 判断）则同时处理 inode mark 的 inode 锁定
// 名称：fsnotify_set_mark_mask_locked
// 地址：0xc04b9190
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_set_mark_mask_locked(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  if ((int)(param_1[9] << 0x1f) < 0) {
    fsnotify_set_inode_mark_mask_locked();
    return;
  }
  return;
}
