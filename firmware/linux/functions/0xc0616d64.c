// 功能：socket 文件 sendpage 回调：根据 file 标志补充 MSG_DONTWAIT/MSG_NOSIGNAL 等标志后调用 kernel_sendpage。
// 名称：sock_sendpage
// 地址：0xc0616d64
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_sendpage(int param_1)

{
  uint uStack00000000;
  uint in_stack_00000004;

  uStack00000000 = *(uint *)(param_1 + 0x1c) >> 5 & 0x40 | in_stack_00000004;
  kernel_sendpage(*(undefined4 *)(param_1 + 0x78));
  return;
}
