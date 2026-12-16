// 功能：销毁 fsnotify mark：在 group->mark_mutex 下调用 fsnotify_detach_mark 摘除 mark，解锁后调用 __fsnotify_free_mark，若返回非 0 则走 fsnotify_free_mark.part.0 的延迟释放流程
// 名称：fsnotify_destroy_mark
// 地址：0xc04b9114
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_destroy_mark(undefined4 param_1,int param_2)

{
  int iVar1;

  mutex_lock(param_2 + 0x28);
  fsnotify_detach_mark(param_1);
  mutex_unlock(param_2 + 0x28);
  iVar1 = __fsnotify_free_mark(param_1);
  if (iVar1 == 0) {
    return;
  }
  fsnotify_free_mark_part_0();
  return;
}
