// 功能：kthread 工作入队一致性检查：校验 work 链表节点状态和 worker 归属，异常时用 warn_slowpath_null 发出调试告警。
// 名称：kthread_insert_work_sanity_check
// 地址：0xc042fb1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_insert_work_sanity_check
               (int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != (int *)*param_2) && (DAT_c0834708 == '\0')) {
    DAT_c0834708 = '\x01';
    warn_slowpath_null("kernel/kthread.c",0x2f4);
  }
  if ((param_2[3] == param_1 || param_2[3] == 0) || (DAT_c0834709 != '\0')) {
    return;
  }
  DAT_c0834709 = 1;
  warn_slowpath_null("kernel/kthread.c",0x2f6,1,param_4);
  return;
}
