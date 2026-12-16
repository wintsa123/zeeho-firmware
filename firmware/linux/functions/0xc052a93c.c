// 功能：注销 blkcg 策略：检查无 blkg 使用该策略后移除 cgroup 控制文件、清空策略槽并释放 per-cpu 资源。
// 名称：blkcg_policy_unregister
// 地址：0xc052a93c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkcg_policy_unregister(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  mutex_lock(&DAT_c081cb38);
  if (*(int **)(&DAT_c08480a0 + *param_1 * 4) != param_1) {
    warn_slowpath_null("block/blk-cgroup.c",0x571);
    mutex_unlock(&DAT_c081cb38);
    return;
  }
  if (param_1[1] != 0) {
    cgroup_rm_cftypes();
  }
  if (param_1[2] != 0) {
    cgroup_rm_cftypes();
  }
  mutex_lock(&DAT_c081cb24);
  iVar1 = *param_1;
  if ((param_1[3] != 0) && (puVar2 = DAT_c081cb30, (undefined4 **)DAT_c081cb30 != &DAT_c081cb30)) {
    do {
      if (puVar2[iVar1 + -2] != 0) {
        (*(code *)param_1[5])();
        puVar2[*param_1 + -2] = 0;
        iVar1 = *param_1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c081cb30);
  }
  *(undefined4 *)(&DAT_c08480a0 + iVar1 * 4) = 0;
  mutex_unlock(&DAT_c081cb24);
  mutex_unlock(&DAT_c081cb38);
  return;
}
