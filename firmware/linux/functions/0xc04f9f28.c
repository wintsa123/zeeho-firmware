// 功能：释放 summary 资源：kfree dev+0xe30 的 summary 缓冲与 dev+0xda0 的辅助缓冲，清零指针与每块条目数 dev+0xe2c。
// 名称：yaffs_summary_deinit
// 地址：0xc04f9f28
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_summary_deinit(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0xe30));
  *(undefined4 *)(param_1 + 0xe30) = 0;
  kfree(*(undefined4 *)(param_1 + 0xda0));
  *(undefined4 *)(param_1 + 0xda0) = 0;
  *(undefined4 *)(param_1 + 0xe2c) = 0;
  return;
}
