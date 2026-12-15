// 功能：通用 DAC 权限检查：先按 inode mode 与 current_fsuid/组做 owner/group/other 判定；失败后查询 ACL（get_cached_acl_rcu/get_acl 并 posix_acl_permission）；仍失败再尝试 CAP_DAC_OVERRIDE 等能力。
// 名称：generic_permission
// 地址：0xc0499808
// 组件：Linux
// 反编译器：Ghidra 12.2

int * generic_permission(ushort *param_1,uint param_2)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_98 [128];

  uVar1 = *param_1;
  uVar6 = (uint)uVar1;
  if (*(int *)(*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x1c) ==
      *(int *)(param_1 + 2)) {
    uVar6 = (uint)(uVar1 >> 6);
  }
  else {
    if ((*(int *)(*(int *)(param_1 + 0xe) + 0x34) << 0xf < 0) && ((uVar1 & 0x38) != 0)) {
      if ((int)(param_2 << 0x18) < 0) {
        iVar4 = get_cached_acl_rcu();
        if (iVar4 == 0) goto LAB_c04998c6;
        if (iVar4 << 0x1f < 0) {
          return (int *)&DAT_fffffff6;
        }
        piVar3 = (int *)posix_acl_permission(param_1,iVar4,param_2 & 0xffffff7f);
      }
      else {
        piVar5 = (int *)get_acl(param_1,0x8000);
        if (piVar5 < (int *)0xfffff001) {
          if (piVar5 == (int *)0x0) goto LAB_c04998c6;
          piVar3 = (int *)posix_acl_permission(param_1,piVar5,param_2);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            call_rcu_sched(piVar5 + 1,4);
          }
        }
        else {
          piVar3 = piVar5;
        }
      }
      if (piVar3 != (int *)0xfffffff5) {
        if (piVar3 != (int *)0xfffffff3) {
          return piVar3;
        }
        goto LAB_c0499876;
      }
    }
LAB_c04998c6:
    iVar4 = in_group_p(*(undefined4 *)(param_1 + 4));
    if (iVar4 != 0) {
      uVar6 = (uint)(uVar1 >> 3);
    }
  }
  if ((param_2 & ~uVar6 & 7) == 0) {
    return (int *)0x0;
  }
LAB_c0499876:
  if ((*param_1 & 0xf000) == 0x4000) {
    iVar4 = capable_wrt_inode_uidgid(param_1,1);
    if (iVar4 != 0) {
      return (int *)0x0;
    }
    if ((int)(param_2 << 0x1e) < 0) {
      return (int *)0xfffffff3;
    }
  }
  else {
    if (((-1 < (int)(param_2 << 0x1f)) || ((*param_1 & 0x49) != 0)) &&
       (iVar4 = capable_wrt_inode_uidgid(param_1,1), iVar4 != 0)) {
      return (int *)0x0;
    }
    if ((param_2 & 7) != 4) {
      return (int *)0xfffffff3;
    }
  }
  iVar4 = capable_wrt_inode_uidgid(param_1,2);
  if (iVar4 == 0) {
    return (int *)0xfffffff3;
  }
  return (int *)0x0;
}
