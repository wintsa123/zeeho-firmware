// 功能：初始化 cgroup 任务迭代器：清零 css_task_iter，记录起始 css_set 和当前 css_set 的链表游标，然后推进到第一个有效位置。
// 名称：css_task_iter_start
// 地址：0xc045a7ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_task_iter_start(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((DAT_c08008d6 == '\0') && (DAT_c0834746 == '\0')) {
    DAT_c0834746 = '\x01';
    warn_slowpath_null("kernel/cgroup.c",0x10b7,1,&DAT_c083473d,param_4);
  }
  __memzero(param_2,0x28);
  disableIRQinterrupts();
  iVar1 = param_1[1];
  *param_2 = iVar1;
  if (iVar1 == 0) {
    iVar1 = *param_1 + 0xac;
  }
  else {
    iVar1 = *param_1 + *(int *)(iVar1 + 0x44) * 8 + 0xb4;
  }
  param_2[1] = iVar1;
  param_2[2] = iVar1;
  css_task_iter_advance_css_set(param_2);
  enableIRQinterrupts();
  return;
}
