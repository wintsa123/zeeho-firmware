// 功能：overlayfs POSIX ACL xattr 设置：校验是否为目录/权限及属主能力，必要时先用 ovl_setattr 调整属性，再调用 ovl_xattr_set 把 ACL 写入底层文件系统，成功后更新 inode 模式并处理 ACL 缓存。
// 名称：ovl_posix_acl_xattr_set
// 地址：0xc04e8b80
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ovl_posix_acl_xattr_set
                (undefined4 *param_1,int param_2,ushort *param_3,undefined4 param_4,int param_5,
                undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_58;
  undefined1 auStack_54 [52];

  uVar4 = *(uint *)(param_3 + 0x90);
  iVar7 = *(int *)(*(int *)(*(int *)(param_2 + 0x5c) + 600) + 0xc);
  if (param_5 == 0) {
    if ((-1 < *(int *)(*(int *)(*(int *)(iVar7 + 0x28) + 0x1c) + 0x34) << 0xf) ||
       (*(int *)(*(int *)((uVar4 & 0xfffffffe) + 0x18) + 0x50) == 0)) {
      return (int *)0xffffffa1;
    }
    if ((param_1[2] == 0x4000) && ((*param_3 & 0xf000) != 0x4000)) {
      return (int *)0x0;
    }
    iVar7 = inode_owner_or_capable(param_3);
    if (iVar7 == 0) {
      return (int *)0xffffffff;
    }
LAB_c04e8c34:
    if (((((int)((uint)*param_3 << 0x15) < 0) && (param_1[2] == 0x8000)) &&
        (iVar7 = in_group_p(*(undefined4 *)(param_3 + 4)), iVar7 == 0)) &&
       (iVar7 = capable_wrt_inode_uidgid(param_3,4), iVar7 == 0)) {
      mmioset(auStack_54,0,0x34);
      uStack_58 = 0x1000;
      piVar2 = (int *)ovl_setattr(param_2,&uStack_58);
      if (piVar2 != (int *)0x0) {
        return piVar2;
      }
    }
    piVar2 = (int *)ovl_xattr_set(param_2,*param_1,param_5,param_6,param_7);
    if (piVar2 == (int *)0x0) {
      puVar5 = (ushort *)(*(uint *)(param_3 + 0x90) & 0xfffffffe);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(puVar5 + 2);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(puVar5 + 4);
      *param_3 = *puVar5;
      uVar3 = *(undefined4 *)(puVar5 + 0x1e);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(puVar5 + 0x1c);
      *(undefined4 *)(param_3 + 0x1e) = uVar3;
      uVar3 = *(undefined4 *)(puVar5 + 0x22);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(puVar5 + 0x20);
      *(undefined4 *)(param_3 + 0x22) = uVar3;
      uVar3 = *(undefined4 *)(puVar5 + 0x26);
      *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(puVar5 + 0x24);
      *(undefined4 *)(param_3 + 0x26) = uVar3;
      return (int *)0x0;
    }
    return piVar2;
  }
  piVar2 = (int *)posix_acl_from_xattr(&DAT_c0808774,param_5,param_6);
  if ((int *)0xfffff000 < piVar2) {
    return piVar2;
  }
  if ((*(int *)(*(int *)(*(int *)(iVar7 + 0x28) + 0x1c) + 0x34) << 0xf < 0) &&
     (*(int *)(*(int *)((uVar4 & 0xfffffffe) + 0x18) + 0x50) != 0)) {
    if ((param_1[2] == 0x4000) && ((*param_3 & 0xf000) != 0x4000)) {
      piVar6 = (int *)0xfffffff3;
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      goto LAB_c04e8c96;
    }
    iVar7 = inode_owner_or_capable(param_3);
    if (iVar7 != 0) {
      if (piVar2 != (int *)0x0) {
        HintPreloadData(piVar2);
        do {
          ExclusiveAccess(piVar2);
          iVar7 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar7 + -1;
        if (iVar7 + -1 == 0) {
          call_rcu_sched(piVar2 + 1,4);
        }
      }
      goto LAB_c04e8c34;
    }
    piVar6 = (int *)0xffffffff;
  }
  else {
    piVar6 = (int *)0xffffffa1;
  }
  if (piVar2 == (int *)0x0) {
    return piVar6;
  }
LAB_c04e8c96:
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar7 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    call_rcu_sched(piVar2 + 1,4);
    return piVar6;
  }
  return piVar6;
}
