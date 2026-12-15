// 功能：销毁 AIO 上下文：原子地把 ctx->dead（+0x1c）由 0 置 1，已置位则返回 -EINVAL；从 mm->ioctx_table（mm+0x180，索引 ctx+200 的槽位）清除该 ctx（不一致时 warn_slowpath_null("fs/aio.c",0x347)）；唤醒 ctx+0x94 等待队列、aio_nr_sub 扣减全局请求数、若 ctx+0x54 非 0 则 vm_munmap 解除环映射、记录退出码到 ctx+0x78，percpu_ref_kill_and_confirm 触发清理，返回 0
// 名称：kill_ioctx
// 地址：0xc04bcdf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kill_ioctx(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(param_2 + 0x1c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = 1;
  if (iVar2 != 0) {
    return 0xffffffea;
  }
  iVar4 = *(int *)(param_1 + 0x180);
  iVar2 = *(int *)(param_2 + 200) + 3;
  if (param_2 != *(int *)(iVar4 + iVar2 * 4)) {
    warn_slowpath_null("fs/aio.c",0x347);
    iVar2 = *(int *)(param_2 + 200) + 3;
  }
  *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
  __wake_up(param_2 + 0x94,3,0);
  aio_nr_sub(*(undefined4 *)(param_2 + 0x48));
  if (*(int *)(param_2 + 0x54) != 0) {
    vm_munmap(*(undefined4 *)(param_2 + 0x50));
  }
  *(undefined4 *)(param_2 + 0x78) = param_3;
  percpu_ref_kill_and_confirm(param_2,0);
  return 0;
}
