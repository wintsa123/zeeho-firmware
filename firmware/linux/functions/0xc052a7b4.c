// 功能：检查任务能否迁入 blkcg：遍历 cgroup_taskset 中的任务，若任务共享 io_context（引用计数大于 1）则返回 -EINVAL 阻止迁移。
// 名称：blkcg_can_attach
// 地址：0xc052a7b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkcg_can_attach(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_c [4];

  iVar1 = cgroup_taskset_first(param_1,auStack_c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(iVar1 + 0x3a8) != 0) && (1 < *(int *)(*(int *)(iVar1 + 0x3a8) + 8))) break;
    iVar1 = cgroup_taskset_next(param_1,auStack_c);
  }
  return 0xffffffea;
}
