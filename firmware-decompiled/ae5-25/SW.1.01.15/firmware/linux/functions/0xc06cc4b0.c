// 功能：功能未能确认；可见对 inetpeer_invalidate_tree、kfree 的调用。
// 名称：ipv4_inetpeer_exit
// 地址：0xc06cc4b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_inetpeer_exit(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x160) = 0;
  inetpeer_invalidate_tree(uVar1);
  kfree(uVar1);
  return;
}
