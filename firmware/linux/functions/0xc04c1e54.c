// 功能：创建 inode 时为访问 ACL 生成副本并调整权限：posix_acl_clone 克隆 *acl，失败返回 -ENOMEM；posix_acl_create_masq 调整克隆 ACL 权限并写回 mode，失败则释放克隆置空，成功保留克隆到 *param_1；无论结果都原子释放原 ACL（计数归零 call_rcu_sched），并把 *param_1 替换为克隆；返回 masq 结果（0/1/负错误）
// 名称：__posix_acl_create
// 地址：0xc04c1e54
// 组件：Linux
// 反编译器：Ghidra 12.2

int __posix_acl_create(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar2 = (int *)posix_acl_clone(*param_1);
  if (piVar2 == (int *)0x0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = posix_acl_create_masq(piVar2,param_3);
    if (iVar3 < 0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        call_rcu_sched(piVar2 + 1,4);
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)0x0;
      }
    }
  }
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      call_rcu_sched(piVar4 + 1,4);
      *param_1 = (int)piVar2;
      return iVar3;
    }
  }
  *param_1 = (int)piVar2;
  return iVar3;
}
