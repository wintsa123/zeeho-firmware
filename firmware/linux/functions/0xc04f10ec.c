// 功能：归还临时缓冲：在 6 个池槽中匹配则清除占用标志，未匹配的视为动态分配并 kfree，同时更新统计计数。
// 名称：yaffs_release_temp_buffer
// 地址：0xc04f10ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_release_temp_buffer(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  *(int *)(param_1 + 0xe08) = *(int *)(param_1 + 0xe08) + -1;
  do {
    if (*(int *)(param_1 + 0xdd4 + iVar1 * 8) == param_2) {
      *(undefined4 *)(param_1 + (iVar1 + 0x1ba) * 8 + 8) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 6);
  if (param_2 != 0) {
    if (DAT_c081a3c0 << 0x15 < 0) {
      printk(&DAT_c075b848);
    }
    kfree(param_2);
    *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + 1;
  }
  return;
}
