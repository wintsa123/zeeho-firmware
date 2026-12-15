// 功能：对文件加/解锁的 VFS 调用入口：若 file->f_op->lock(+0x44) 为空或 inode 未置 0x08000000 强制锁标志位，则调用本地 posix_lock_inode(inode, fl, wait) 处理 POSIX 锁；否则调用 f_op->lock(file, cmd, fl, pid) 交由文件系统实现
// 名称：vfs_lock_file
// 地址：0xc04bfd3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_lock_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x44);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
    posix_lock_inode(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),param_3,param_4);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04bfd54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
