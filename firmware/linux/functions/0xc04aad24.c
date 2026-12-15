// 功能：根据 inode 定位其 bdi_writeback/list_lock：inode 为空时返回全局默认结构 DAT_c0818a30；块设备 inode（i_sb==blockdev_superblock DAT_c08009fc）经 I_BDEV 与 blk_get_backing_dev_info 取 bdi；普通 inode 取 inode->i_sb->s_bdi(0x70)；返回 bdi/wb 偏移 0x30 的链表锁地址。
// 名称：inode_to_wb_and_lock_list
// 地址：0xc04aad24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * inode_to_wb_and_lock_list(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return &DAT_c0818a30;
  }
  if (*(int *)(param_1 + 0x1c) == DAT_c08009fc) {
    I_BDEV();
    iVar1 = blk_get_backing_dev_info();
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x70);
  }
  return (undefined4 *)(iVar1 + 0x30);
}
