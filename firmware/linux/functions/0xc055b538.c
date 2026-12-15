// 功能：在 console_lock 下对指定虚拟控制台执行 Secure Attention Key：若关联 tty 存在则 __do_SAK 终止会话进程并 reset_vc 重置终端。
// 名称：vc_SAK
// 地址：0xc055b538
// 组件：Linux
// 反编译器：Ghidra 12.2

void vc_SAK(int param_1)

{
  int iVar1;

  console_lock();
  iVar1 = *(int *)(param_1 + -4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x4c) != 0) {
      __do_SAK();
    }
    reset_vc(iVar1);
  }
  console_unlock();
  return;
}
