// 功能：把已完成的子请求加入监听套接字的 accept 队列，若套接字已关闭则通过 inet_child_forget 丢弃。
// 名称：inet_csk_reqsk_queue_add
// 地址：0xc065b324
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_csk_reqsk_queue_add(int param_1,int param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 0x12) != '\n') {
    inet_child_forget();
    return 0;
  }
  *(undefined4 *)(param_2 + 0x98) = param_3;
  *(undefined4 *)(param_2 + 0x70) = 0;
  if (*(int *)(param_1 + 0x270) == 0) {
    *(int *)(param_1 + 0x270) = param_2;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x274) + 0x70) = param_2;
  }
  *(int *)(param_1 + 0x274) = param_2;
  *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
  return param_3;
}
