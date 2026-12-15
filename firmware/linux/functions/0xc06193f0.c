// 功能：向 socket 所属进程发送 SIGURG 并在需要时触发异步通知。
// 名称：sk_send_sigurg
// 地址：0xc06193f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_send_sigurg(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x184) == 0) {
    return;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x184) + 0x10);
  if (((iVar1 != 0) && (iVar1 = send_sigurg(iVar1 + 0x38), iVar1 != 0)) &&
     (*(int *)(param_1 + 0x50) << 0xe < 0)) {
    sock_wake_async(*(undefined4 *)(param_1 + 0xb4),3,0x20005);
  }
  return;
}
