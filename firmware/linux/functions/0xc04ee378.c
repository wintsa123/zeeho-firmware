// 功能：释放 YAFFS 全局互斥锁：解锁 dev 的 gross_lock(+0x18)，调试日志开启时打印解锁信息。
// 名称：yaffs_gross_unlock
// 地址：0xc04ee378
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_gross_unlock(int param_1)

{
  undefined1 auStack_88 [128];

  if (DAT_c081a3c0 << 9 < 0) {
    printk(&DAT_c075a5e8,*(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc));
  }
  mutex_unlock(*(int *)(param_1 + 0xac) + 0x18);
  return;
}
