// 功能：处理 /proc/sys/kernel/shm_rmid_forced：用 proc_dointvec_minmax 校验写入，值发生切换时调用 shm_destroy_orphaned 回收已删除且无人使用的段。
// 名称：proc_ipc_dointvec_minmax_orphans
// 地址：0xc04ff0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_ipc_dointvec_minmax_orphans(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 auStack_20 [3];

  iVar2 = *(int *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x334) + 8);
  auStack_20[0] = in_stack_00000000;
  iVar1 = proc_ipc_dointvec_minmax();
  if ((iVar1 < 0) || (*(int *)(iVar2 + 0xcc) == 0)) {
    return iVar1;
  }
  shm_destroy_orphaned(iVar2);
  return iVar1;
}
