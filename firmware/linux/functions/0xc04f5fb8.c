// 功能：使 checkpoint 数据流失效：调试打印当前已发现 checkpoint 块数后调用 yaffs_checkpt_erase 擦除所有 checkpoint 块。
// 名称：yaffs2_checkpt_invalidate_stream
// 地址：0xc04f5fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_checkpt_invalidate_stream(int param_1)

{
  if (DAT_c081a3c0 << 0x10 < 0) {
    printk(&DAT_c075c714,*(undefined4 *)(param_1 + 0x118));
  }
  yaffs_checkpt_erase(param_1);
  return;
}
