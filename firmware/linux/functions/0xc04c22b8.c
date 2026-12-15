// 功能：chmod 后更新 inode 的访问 ACL：若 inode 具备 POSIX ACL 支持标志（inode+0x1c→+0x34 的 0x10000 位）且 i_op->set_acl(+0x50) 存在，调用 get_acl(inode, ACL_TYPE_ACCESS=0x8000) 取 ACL；返回 -EOPNOTSUPP(0xffffffa1) 时返回 0；调用 __posix_acl_chmod 生成新 ACL，失败返回错误，成功则调用 i_op->set_acl(inode, 新ACL, 0x8000) 写回并释放旧 ACL 引用；返回 set_acl 结果或错误码；不支持 ACL 时在无 i_op 分支返回 -EOPNOTSUPP
// 名称：posix_acl_chmod
// 地址：0xc04c22b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * posix_acl_chmod(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piStack_14;

  piVar2 = (int *)0x0;
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x34) & 0x10000) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x18) + 0x50) != 0) {
      piStack_14 = (int *)get_acl(param_1,0x8000);
      if (piStack_14 != (int *)0x0) {
        if (piStack_14 < (int *)0xfffff001) {
          piVar2 = (int *)__posix_acl_chmod(&piStack_14,0x24000c0,param_2);
          if (piVar2 != (int *)0x0) {
            return piVar2;
          }
          piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x18) + 0x50))(param_1,piStack_14,0x8000);
          if (piStack_14 == (int *)0x0) {
            return piVar2;
          }
          HintPreloadData(piStack_14);
          do {
            ExclusiveAccess(piStack_14);
            iVar3 = *piStack_14;
            bVar1 = (bool)hasExclusiveAccess(piStack_14);
          } while (!bVar1);
          *piStack_14 = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            call_rcu_sched(piStack_14 + 1,4);
            return piVar2;
          }
          return piVar2;
        }
        if (piStack_14 == (int *)0xffffffa1) {
          return (int *)0x0;
        }
      }
      return piStack_14;
    }
    piVar2 = (int *)0xffffffa1;
  }
  return piVar2;
}
