// 功能：文件写结束后的空间释放辅助：由 inode 取 yaffs_dev，获取并立即释放全局锁，当前无反链/空间处理逻辑。
// 名称：yaffs_release_space
// 地址：0xc04eec38
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_release_space(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120) + 8);
  yaffs_gross_lock(uVar1);
  yaffs_gross_unlock(uVar1);
  return;
}
