// 功能：创建 inode 时依据默认 ACL 生成访问 ACL 并调整 mode：清零两个输出参数（*param_4=0,*param_3=0）；若 inode 为符号链接（mode&0xf000==0xa000）或文件系统未启用 POSIX ACL（0x10000 位未置位）直接返回 0；get_acl(inode, ACL_TYPE_DEFAULT=0x4000) 取默认 ACL：为空或 -EOPNOTSUPP 时调用 current_umask() 清除 mode 中 umask 位返回 0；否则 posix_acl_clone 克隆默认 ACL，posix_acl_create_masq 调整 mode 与克隆权限；masq 非 0 时把克隆存入 *param_4；目录（0x4000）把原默认 ACL 存入 *param_3 返回 0，非目录释放原默认 ACL；失败分支释放克隆并返回错误码或 0
// 名称：posix_acl_create
// 地址：0xc04c2350
// 组件：Linux
// 反编译器：Ghidra 12.2

int * posix_acl_create(int param_1,ushort *param_2,uint *param_3,int *param_4)

{
  bool bVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  *param_4 = 0;
  *param_3 = 0;
  if ((*param_2 & 0xf000) == 0xa000) {
    return (int *)0x0;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 0xf;
  if (-1 < iVar6) {
    return (int *)0x0;
  }
  piVar3 = (int *)get_acl(param_1,0x4000,param_3,iVar6,param_4);
  if (piVar3 == (int *)0xffffffa1 || piVar3 == (int *)0x0) {
    uVar2 = current_umask();
    *param_2 = *param_2 & ~uVar2;
    return (int *)0x0;
  }
  if ((int *)0xfffff000 < piVar3) {
    return piVar3;
  }
  piVar4 = (int *)posix_acl_clone(piVar3,0x2400040);
  if (piVar4 == (int *)0x0) {
    piVar5 = (int *)&DAT_fffffff4;
  }
  else {
    piVar5 = (int *)posix_acl_create_masq(piVar4,param_2);
    if (-1 < (int)piVar5) {
      if (piVar5 == (int *)0x0) {
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          call_rcu_sched(piVar4 + 1,4);
        }
      }
      else {
        *param_4 = (int)piVar4;
      }
      if ((*param_2 & 0xf000) == 0x4000) {
        *param_3 = (uint)piVar3;
        return (int *)0x0;
      }
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar6 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar6 + -1;
      piVar5 = (int *)0x0;
      if (iVar6 + -1 != 0) {
        return (int *)0x0;
      }
      goto LAB_c04c23f8;
    }
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      call_rcu_sched(piVar4 + 1,4);
    }
  }
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar6 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar6 + -1;
  if (iVar6 + -1 != 0) {
    return piVar5;
  }
LAB_c04c23f8:
  call_rcu_sched(piVar3 + 1,4);
  return piVar5;
}
