// 功能：释放 fsnotify 事件：事件为空或为 FS_EVENT_ON_CHILD 合并标记（+0xc==0x4000）时直接返回；校验事件未被仍链接后调用所属 group 的 free_event 回调释放
// 名称：fsnotify_destroy_event
// 地址：0xc04b8c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_destroy_event(int param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_2[3] == 0x4000) {
    return;
  }
  if ((param_2 != (int *)*param_2) && (param_2 != (int *)*param_2)) {
    warn_slowpath_null("fs/notify/notification.c",0x54);
  }
                    /* WARNING: Could not recover jumptable at 0xc04b8c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_2);
  return;
}
