// 功能：对单个超级块重试解冻：取 sb->s_bdev(0x6c)，存在则循环调用 thaw_bdev(bdev,sb)；只要返回 0 就打印提示并继续获取 s_bdev 再 thaw，直到 bdev 为空或 thaw_bdev 返回非 0 为止。
// 名称：do_thaw_one
// 地址：0xc04af348
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_thaw_one(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    while (iVar1 = thaw_bdev(iVar1,param_1), iVar1 == 0) {
      printk(&DAT_c0755f70,*(undefined4 *)(param_1 + 0x6c));
      iVar1 = *(int *)(param_1 + 0x6c);
      if (iVar1 == 0) {
        return;
      }
    }
  }
  return;
}
