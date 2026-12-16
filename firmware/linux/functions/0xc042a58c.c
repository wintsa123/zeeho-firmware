// 功能：增加 pwq 引用计数：校验引用计数未超过上限后原子递增，非法状态经 warn_slowpath_null 报出。
// 名称：get_pwq
// 地址：0xc042a58c
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_pwq(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 < 1) && (DAT_c08346dc == '\0')) {
    DAT_c08346dc = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x428);
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x10) = iVar1 + 1;
  return;
}
