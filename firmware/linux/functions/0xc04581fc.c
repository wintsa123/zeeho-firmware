// 功能：把源 css_set 加入迁移集合：根据 cgroup 根定位目标 root 的 cgroup，做多项链表/计数一致性 WARN 检查后原子递增 css_set 引用并挂入迁移源链表。
// 名称：cgroup_migrate_add_src.part.0
// 地址：0xc04581fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_migrate_add_src_part_0(int *param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = cset_cgroup_from_root(param_1,*(undefined4 *)(param_2 + 0xa8));
  piVar3 = param_1 + 0x11;
  if (piVar3 != (int *)param_1[0x11]) {
    return;
  }
  if (param_1[0x15] != 0) {
    warn_slowpath_null("kernel/cgroup.c",0xa7f);
  }
  if (param_1[0x16] != 0) {
    warn_slowpath_null("kernel/cgroup.c",0xa80);
  }
  if (param_1 + 5 != (int *)param_1[5]) {
    warn_slowpath_null("kernel/cgroup.c",0xa81);
  }
  if (param_1 + 0x13 != (int *)param_1[0x13]) {
    warn_slowpath_null("kernel/cgroup.c",0xa82);
  }
  HintPreloadData(param_1);
  param_1[0x15] = iVar2;
  param_1[0x16] = param_2;
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  iVar2 = *param_3;
  *(int **)(iVar2 + 4) = piVar3;
  param_1[0x11] = iVar2;
  param_1[0x12] = (int)param_3;
  *param_3 = (int)piVar3;
  return;
}
