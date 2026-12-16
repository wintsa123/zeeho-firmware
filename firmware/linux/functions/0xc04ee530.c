// 功能：获取 YAFFS 全局互斥锁：对 dev 的 gross_lock(+0x18) 加 mutex_lock，按调试级别打印加锁日志。
// 名称：yaffs_gross_lock
// 地址：0xc04ee530
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_gross_lock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (DAT_c081a3c0 << 9 < 0) {
    printk(&DAT_c075a790,*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc));
  }
  mutex_lock(*(int *)(param_1 + 0xac) + 0x18);
  if (DAT_c081a3c0 << 9 < 0) {
    printk(&DAT_c075a7ac,*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc));
    return;
  }
  return;
}
