// 功能：设置进程 CPU 亲和性：按 pid 查找任务并做权限（ns_capable、cap_task_setscheduler）检查，取用户 cpumask、经 cpuset_cpus_allowed 限制后更新任务 cpus_allowed 并在需要时迁移任务，最后释放引用。
// 名称：sched_setaffinity
// 地址：0xc0434d0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_setaffinity(__pid_t __pid,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_20 [4];
  uint uStack_1c;

  if (__pid == 0) {
    iVar2 = find_process_by_pid_part_0();
  }
  else {
    iVar2 = find_task_by_vpid();
  }
  if (iVar2 == 0) {
    return -3;
  }
  piVar6 = (int *)(iVar2 + 8);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  if (-1 < *(int *)(iVar2 + 0xc) << 5) {
    iVar3 = *(int *)(*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x308) + 0x14);
    if (((iVar3 != *(int *)(*(int *)(iVar2 + 0x304) + 0x14)) &&
        (iVar3 != *(int *)(*(int *)(iVar2 + 0x304) + 4))) &&
       (iVar3 = ns_capable(*(undefined4 *)(*(int *)(iVar2 + 0x304) + 0x68),0x17), iVar3 == 0)) {
      iVar3 = -1;
      goto LAB_c0434db2;
    }
    iVar3 = cap_task_setscheduler(iVar2);
    if (iVar3 != 0) goto LAB_c0434db2;
    cpuset_cpus_allowed(iVar2,&uStack_1c);
    uVar5 = *(uint *)__cpusetsize & uStack_1c & 1;
    if (uVar5 != 0) {
      do {
        cpuset_cpus_allowed(iVar2,&uStack_1c);
        if ((int)((uStack_1c | ~uVar5) << 0x1f) < 0) goto LAB_c0434db2;
        uVar5 = uStack_1c;
      } while ((int)(uStack_1c << 0x1f) < 0);
    }
  }
  iVar3 = -0x16;
LAB_c0434db2:
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar4 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __put_task_struct(iVar2);
    return iVar3;
  }
  return iVar3;
}
