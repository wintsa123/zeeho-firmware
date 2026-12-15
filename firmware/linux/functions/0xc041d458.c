// 功能：释放任务结构：若 usage 已归零则归还内核栈页并修正统计，调用 arch 钩子后释放 task_struct 缓存。
// 名称：free_task
// 地址：0xc041d458
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_task(int *param_1)

{
  if (*param_1 == 0x40) {
    account_kernel_stack(param_1,0xffffffff);
    arch_release_thread_stack(param_1[1]);
    __free_pages(_DAT_c08424f8 + (param_1[1] + 0x40000000U >> 0xc) * 0x20,1);
    param_1[1] = 0;
  }
  else {
    warn_slowpath_null("kernel/fork.c",0x143);
  }
  arch_release_task_struct(param_1);
  kmem_cache_free(_DAT_c0837b84,param_1);
  return;
}
