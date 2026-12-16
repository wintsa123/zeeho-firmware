// 功能：unix socket release：调用 unix_release_sock 完成释放并返回。
// 名称：unix_release
// 地址：0xc0696154
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_release(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    unix_release_sock(*(int *)(param_1 + 0x14),0);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}
