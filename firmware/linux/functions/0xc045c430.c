// 功能：cpuset 任务迁移回调：遍历 taskset 更新任务 mems_allowed 与 spread 标志，调整 cpuset attach 计数；若 mm 节点变化则调用 cpuset_migrate_mm 并在完成后唤醒等待。
// 名称：cpuset_attach
// 地址：0xc045c430
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045c486) */
/* WARNING: Removing unreachable block (ram,0xc045c458) */
/* WARNING: Removing unreachable block (ram,0xc045c4a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpuset_attach(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *apuStack_2c [2];

  iVar4 = _DAT_c08422ac;
  cgroup_taskset_first(param_1,apuStack_2c);
  mutex_lock(&DAT_c0817c30);
  if (apuStack_2c[0] == &DAT_c0817c40) {
    _DAT_c08422c8 = DAT_c0800828;
  }
  else {
    puVar3 = apuStack_2c[0];
    do {
      _DAT_c08422c8 = *(uint *)(puVar3 + 0x74) & DAT_c080082c & 1;
      if ((int)((*(uint *)(puVar3 + 0x74) & DAT_c080082c) << 0x1f) < 0) goto LAB_c045c48e;
      puVar3 = *(undefined **)(puVar3 + 0x24);
    } while (puVar3 != (undefined *)0x0);
    _DAT_c08422c8 = DAT_c080082c;
  }
LAB_c045c48e:
  if (-1 < *(int *)(apuStack_2c[0] + 0x78) << 0x1f) {
    puVar3 = apuStack_2c[0];
    do {
      puVar3 = *(undefined **)(puVar3 + 0x24);
    } while (-1 < *(int *)(puVar3 + 0x78) << 0x1f);
  }
  _DAT_c08422cc = 1;
  iVar2 = cgroup_taskset_first(param_1,apuStack_2c);
  while (iVar2 != 0) {
    if ((-1 < (int)(_DAT_c08422c8 << 0x1f)) && (DAT_c0834748 == '\0')) {
      DAT_c0834748 = '\x01';
      warn_slowpath_null("kernel/cpuset.c",0x60c);
    }
    cpuset_change_task_nodemask(iVar2,&DAT_c08422cc);
    cpuset_update_task_spread_flag(apuStack_2c[0],iVar2);
    iVar2 = cgroup_taskset_next(param_1,apuStack_2c);
  }
  _DAT_c08422cc = *(undefined4 *)(apuStack_2c[0] + 0x78);
  iVar2 = cgroup_taskset_first(param_1,apuStack_2c);
  if (iVar2 != 0) {
LAB_c045c51a:
    do {
      if ((*(int *)(iVar2 + 0x208) == iVar2) && (iVar2 = get_task_mm(), iVar2 != 0)) {
        if (*(int *)(apuStack_2c[0] + 0x68) << 0x1b < 0) {
          cpuset_migrate_mm();
          iVar2 = cgroup_taskset_next(param_1,apuStack_2c);
          if (iVar2 == 0) break;
          goto LAB_c045c51a;
        }
        mmput(iVar2,iVar4 + 0x7c,&DAT_c08422cc);
      }
      iVar2 = cgroup_taskset_next(param_1,apuStack_2c);
    } while (iVar2 != 0);
  }
  uVar1 = _DAT_c08422cc;
  iVar4 = *(int *)(apuStack_2c[0] + 0x90);
  *(int *)(apuStack_2c[0] + 0x90) = iVar4 + -1;
  *(undefined4 *)(apuStack_2c[0] + 0x7c) = uVar1;
  if (iVar4 + -1 == 0) {
    __wake_up(&DAT_c0817ce0,3,1);
  }
  mutex_unlock(&DAT_c0817c30);
  return;
}
