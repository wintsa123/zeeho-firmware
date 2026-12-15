// 功能：刷写整个 YAFFS 超级块：遍历 superblock 的脏 inode 链表逐个 yaffs_flush_file，随后 yaffs_update_dirty_dirs、yaffs_flush_whole_cache，按参数决定是否保存 checkpoint。
// 名称：yaffs_flush_super
// 地址：0xc04ee418
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_flush_super(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 600);
  if (iVar3 != 0) {
    for (piVar2 = *(int **)(param_1 + 0x2e8); (int *)(param_1 + 0x2e8) != piVar2;
        piVar2 = (int *)*piVar2) {
      iVar1 = piVar2[0x24];
      if (iVar1 != 0) {
        if (DAT_c081a3c0 << 0x1e < 0) {
          printk(&DAT_c075a62c,*(undefined4 *)(iVar1 + 0x30));
        }
        yaffs_flush_file(iVar1,1,0);
      }
    }
    yaffs_update_dirty_dirs(iVar3);
    yaffs_flush_whole_cache(iVar3,1);
    if (param_2 != 0) {
      yaffs_checkpoint_save(iVar3);
      return;
    }
  }
  return;
}
